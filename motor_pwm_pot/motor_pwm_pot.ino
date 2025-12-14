// motor pwm
int motor =3;
int pot= A0;
void setup() {
  // put your setup code here, to run once:
  pinMode(motor, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int potsens=analogRead(pot);
  int value_pwm=map(potsens,0,1023,0,255);
  //print value_pwm fe checking
  Serial.println(value_pwm);
  delay(100);
  analogWrite(motor,value_pwm);
}
