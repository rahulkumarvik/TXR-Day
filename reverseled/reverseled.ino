//REVERSE LED

int ledpin[5]={2,4,16,17,5};

void setup() {
 for(int i=0;i<5;i++){
  pinMode(ledpin[i],OUTPUT);
 }

}

void loop() {
  for(int i=5;i>=0;i--){
digitalWrite(ledpin[i],HIGH);
delay(1000);
digitalWrite(ledpin[i],LOW);}
}
