const int  LED_1=7;
const int LED_2=6;
const int LED_3=4;
const int LED_4=3;
const int LED_5=8;

void setup() {
Serial.begin(115200);
pinMode(LED_1,OUTPUT);
pinMode(LED_2,OUTPUT);
pinMode(LED_3,OUTPUT);
pinMode(LED_4,OUTPUT);
pinMode(LED_5,OUTPUT);
Serial.write("hurrah! my program is running");

}

void loop() {
digitalWrite(LED_1,HIGH);
delay(143);
digitalWrite(LED_1,LOW);
digitalWrite(LED_2,HIGH);
delay(143);
digitalWrite(LED_2,LOW);
digitalWrite(LED_3,HIGH);
delay(143);
digitalWrite(LED_3,LOW);
digitalWrite(LED_4,HIGH);
delay(143);
digitalWrite(LED_4,LOW);
digitalWrite(LED_5,HIGH);
delay(143);
digitalWrite(LED_5,LOW);
delay(143);
digitalWrite(LED_5,HIGH);
digitalWrite(LED_5,LOW);
digitalWrite(LED_4,HIGH);
delay(143);
digitalWrite(LED_4,LOW);
delay(143);
digitalWrite(LED_3,HIGH);
delay(143);
digitalWrite(LED_3,LOW);
delay(143);
digitalWrite(LED_2,HIGH);
delay(143);
digitalWrite(LED_2,LOW);
delay(143);
digitalWrite(LED_1,HIGH);
delay(143);
digitalWrite(LED_1,LOW);
delay(143);
}
