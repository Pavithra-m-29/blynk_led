#define BLYNK_TEMPLATE_ID "TMPL3damzzlKu"

#define BLYNK_TEMPLATE_NAME "led"
#define BLYNK_AUTH_TOKEN "dPVA2ifpxums0DDOFDCF_PKD9dDLCjjJ"
#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

char ssid[] = "pavi";
char pass[] = "veeralak";

#define LED_PIN D1

BLYNK_WRITE(V0)
{
  int value = param.asInt();

  if(value == 1)
  {
    digitalWrite(LED_PIN, HIGH);
  }
  else
  {
    digitalWrite(LED_PIN, LOW);
  }
}

void setup()
{
  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop()
{
  Blynk.run();
}
