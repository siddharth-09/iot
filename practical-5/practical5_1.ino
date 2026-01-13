int REDPIN = 13;


void setup(){
  pinMode(REDPIN,OUTPUT);
}


void loop(){
  digitalWrite(REDPIN,HIGH);
  delay(2000);
  digitalWrite(REDPIN,LOW);
  delay(2000);

}