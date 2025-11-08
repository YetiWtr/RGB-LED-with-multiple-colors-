const int Red_Light = 27;//Red color pin in the RGB LED
const int Green_Light = 26;//Green color pin in the RGB LED 
const int Blue_Light = 25;//Blue color pin in the RGB LED


void setup() {
  // put your setup code here, to run once:
 Serial.begin(115200);
 
 
 pinMode(Red_Light,OUTPUT);// Each Color pin is an output in regards to each MCU pin, which is output
 pinMode(Green_Light,OUTPUT);
 pinMode(Blue_Light,OUTPUT);
}


void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(Red_Light,HIGH);
delay(10000);
digitalWrite(Red_Light,LOW);

digitalWrite(Green_Light,HIGH);
Serial.println("Green light is flashing");
delay(10000);
digitalWrite(Green_Light,LOW);

digitalWrite(Blue_Light,HIGH);
Serial.println("Blue light is flashing");
delay(10000);
digitalWrite(Blue_Light,LOW);

digitalWrite(Red_Light,HIGH);
digitalWrite(Blue_Light,HIGH);
delay(10000);
digitalWrite(Red_Light,LOW);
digitalWrite(Blue_Light,LOW);

digitalWrite(Green_Light,HIGH);
digitalWrite(Blue_Light,HIGH);
delay(10000);
digitalWrite(Green_Light,LOW);
digitalWrite(Blue_Light,LOW);

digitalWrite(Red_Light,HIGH);
digitalWrite(Green_Light,HIGH);
delay(10000);
digitalWrite(Red_Light,LOW);
digitalWrite(Green_Light,LOW);

digitalWrite(Red_Light,HIGH);
digitalWrite(Green_Light,HIGH);
digitalWrite(Blue_Light,HIGH);
delay(10000);
digitalWrite(Red_Light,LOW);
digitalWrite(Green_Light,LOW);
digitalWrite(Blue_Light,LOW);
}
