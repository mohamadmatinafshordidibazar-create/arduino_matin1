// led pwm with potentiometer 
int ledPin=3;
int pot=A0;
void setup() {
  // put your setup code here, to run once:
pinMode(ledPin, OUTPUT);
Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int potsensor=analogRead(pot);
  int ValueOutput=map(potsensor,0,1023,0,255);
  // for 
  Serial.println(ValueOutput);
  delay(100);
  analogWrite(ledPin,ValueOutput);
}
