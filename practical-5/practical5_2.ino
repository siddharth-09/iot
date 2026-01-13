int REDPIN = 13;
int YELLO = 12;
int GREEN = 11;

void setup(){
  pinMode(REDPIN,OUTPUT);
  pinMode(YELLO,OUTPUT);
  pinMode(GREEN,OUTPUT);
}


void loop(){
  digitalWrite(REDPIN,HIGH);
  digitalWrite(YELLO,LOW);
  digitalWrite(GREEN,LOW);
  delay(2000);

  digitalWrite(REDPIN,LOW);
  digitalWrite(YELLO,HIGH);
  digitalWrite(GREEN,LOW);
  delay(2000);

  digitalWrite(REDPIN,LOW);
  digitalWrite(YELLO,LOW);
  digitalWrite(GREEN,HIGH);
  delay(2000);

}