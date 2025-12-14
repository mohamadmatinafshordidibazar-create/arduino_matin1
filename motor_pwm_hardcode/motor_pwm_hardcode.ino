// motor pwm hard code
int pwm=9;
const int max_palse=2000;
const int min_palse=1000;
const int period=20000;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(pwm,OUTPUT);
  delay(2000);
  // MAX CALIBRATION
  for (int i=0;i<256;i++){
    digitalWrite(pwm, HIGH);
    delayMicroseconds(max_palse);
    digitalWrite(pwm,LOW);
    delayMicroseconds(period-max_palse);
  }
  delay(2000);
  //MIN CALIBRATION
  for (int i=0;i<256;i++){
    digitalWrite(pwm, HIGH);
    delayMicroseconds(min_palse);
    digitalWrite(pwm,LOW);
    delayMicroseconds(period-min_palse);
  }
  delay(2000);

}

void loop() {
  // put your main code here, to run repeatedly:
  //run motor at 60 percent of max
  for (int i=0;i<256;i++){
    digitalWrite(pwm, HIGH);
    delayMicroseconds(1600);
    digitalWrite(pwm,LOW);
    delayMicroseconds(20000-1600);
  }
}
