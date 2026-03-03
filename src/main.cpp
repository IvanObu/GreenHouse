#include "WiFi.h"

const char* ssid = "Pirinka";
const char* pass = "Kor161360";
byte tries = 10;
void setup(){
  Serial.begin(115200);
  WiFi.begin(ssid, pass);

  while (--tries && WiFi.status()!=WL_CONNECTED){
    delay(500);
    Serial.println("Connecting to Wi-Fi");
  }
  if (WiFi.status() != WL_CONNECTED){
    Serial.println('Error');
  }
  else{
    Serial.println(WiFi.localIP());
    Serial.println(WiFi.localIPv6());
  }
  Serial.println("Conn success");
}

void loop(){

}
