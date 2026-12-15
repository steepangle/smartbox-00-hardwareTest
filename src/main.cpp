#include <Arduino.h>

#define D1 5
#define D2 4
#define D3 0
 
int led[3] = {D1,D2,D3};               // 3 LEDs auf D1, D2, D3
bool led_status[3] = {false};

void setup(){
    Serial.begin(115200);

    pinMode(led[0], OUTPUT);
    digitalWrite(led[0], LOW);
    pinMode(led[1], OUTPUT);
    digitalWrite(led[1], LOW);
    pinMode(led[2], OUTPUT);
    digitalWrite(led[2], LOW);
}
 
void loop(){
    digitalWrite(D1, HIGH);
    Serial.println("LED 2 (blue)  -->  PIN D1");
    delay(1000);
    digitalWrite(D1, LOW);

    delay(500);
    digitalWrite(D2, HIGH);
    Serial.println("LED 1 (green) -->  PIN D2");
    delay(1000);
    digitalWrite(D2, LOW);

    delay(500);
    digitalWrite(D3, HIGH);
    Serial.println("LED 0 (red)   -->  PIN D3");
    delay(1000);
    digitalWrite(D3, LOW);
}
