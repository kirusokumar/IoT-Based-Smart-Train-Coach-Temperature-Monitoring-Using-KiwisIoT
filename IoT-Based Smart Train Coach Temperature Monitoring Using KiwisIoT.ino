
#include <ESP8266WiFi.h>
#include <KiwisIoT.h>
#include <OneWire.h>
#include <DallasTemperature.h>
#include <DHT.h>

#define DS18B20_PIN D2
#define DHT_PIN D4
#define DHT_TYPE DHT11

OneWire oneWire(DS18B20_PIN);
DallasTemperature ds18b20(&oneWire);

DHT dht(DHT_PIN, DHT_TYPE);

// WiFi credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

// KiwisIoT Topic ID
const char* topic = "YOUR_TOPIC_ID";

KiwisIoT kiwisiot(ssid, pass, topic);

// Demonstration temperature threshold
const float TEMP_LIMIT = 30.0;

void setup() {
  Serial.begin(115200);

  ds18b20.begin();
  dht.begin();

  kiwisiot.begin();

  Serial.println("Train Coach Temperature Monitoring Started");
}

void loop() {
  kiwisiot.run();

  ds18b20.requestTemperatures();

  float coachTemp = ds18b20.getTempCByIndex(0);

  float ambientTemp = dht.readTemperature();
  float humidity = dht.readHumidity();

  if (coachTemp == DEVICE_DISCONNECTED_C ||
      isnan(ambientTemp) ||
      isnan(humidity)) {

    Serial.println("Sensor reading failed!");
    delay(2000);
    return;
  }

  String status = "COACH TEMPERATURE NORMAL";

  if (coachTemp > TEMP_LIMIT) {
    status = "COACH TEMPERATURE ALERT";
  }

  // Send data to KiwisIoT
  kiwisiot.send("0", String(coachTemp));
  kiwisiot.send("1", String(ambientTemp));
  kiwisiot.send("2", String(humidity));
  kiwisiot.send("3", status);

  // Serial Monitor
  Serial.println("----------------------------");

  Serial.print("Coach Temperature: ");
  Serial.print(coachTemp);
  Serial.println(" °C");

  Serial.print("Ambient Temperature: ");
  Serial.print(ambientTemp);
  Serial.println(" °C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  Serial.print("Coach Status: ");
  Serial.println(status);

  Serial.println("----------------------------");

  delay(5000);
}