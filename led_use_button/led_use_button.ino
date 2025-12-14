// led using button
int led_button=9;
void setup() {
  // put your setup code here, to run once:
  pinMode(LED_BUILTIN, OUTPUT);
  pinMode(led_button, INPUT_PULLUP);

}

void loop() {
  // put your main code here, to run repeatedly:
  if(digitalRead(led_button)==LOW){
      digitalWrite(LED_BUILTIN, HIGH);
  }
  else{
      digitalWrite(LED_BUILTIN,LOW);
  } 
}
