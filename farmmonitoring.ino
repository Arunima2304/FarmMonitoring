#define BLYNK_TEMPLATE_ID "TMPL3MmeMkS63"
#define BLYNK_TEMPLATE_NAME "DHT"
#define BLYNK_AUTH_TOKEN "bdHNJs_RO7GaE3v9U4vvebWFcuj_kGJP"

#define BLYNK_PRINT Serial


#include <WiFi.h>
#include <WiFiClient.h>
#include <BlynkSimpleEsp32.h>
#include <DHT.h>


char ssid[] = "Megsh";
char pass[] = "mumma23042825";

#define DHTPIN 15          //  digital pin we are connected to
#define soil_sensor 32
#define smoke 23
#define animal 13

#define DHTTYPE DHT11     // DHT 11
DHT dht(DHTPIN, DHTTYPE);
BlynkTimer timer;


void sendSensor()
{
  float h = dht.readHumidity();
  float t = dht.readTemperature(); 
  float m = analogRead(soil_sensor);
  float s = analogRead(smoke);
  float a = digitalRead(animal);


  if (isnan(h) || isnan(t) || isnan(s)) {
    Serial.println("Failed to read from DHT sensor!");
    return;
  }

  if (s>400){
    Blynk.logEvent("smoke");
  }
  if (a==1){
    Blynk.logEvent("animal");
  }

  Blynk.virtualWrite(V2, h);
  Blynk.virtualWrite(V1, t);
  Blynk.virtualWrite(V3, m);
}

void setup()
{
  // Debug console
  Serial.begin(115200);
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
  dht.begin();
  timer.setInterval(1000L, sendSensor);
}

void loop()
{
  Blynk.run();
  timer.run();
}