const int ldrpin=A0;
const int ledpin=9;

void setup(){
  pinMode(ledpin,OUTPUT);
  Serial.begin(9600);
  }
  void loop(){
    int ldr value=analogRead(ldr pin);
    Serial.println(ldr value);
    if(idr value<40){
      digital write(ledpin,HIGH);
    }else{
      digital write(ledpin,LOW);}
      delay(500);
}
