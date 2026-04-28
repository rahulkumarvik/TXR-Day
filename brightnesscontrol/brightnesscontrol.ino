#define ledpin 2

void setup() {
  pinMode(ledpin, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  for(int i =0;i<=255;i++){
    analogWrite(ledpin, i);
    delay(15);
  

  }
  for(int i=255;i>=0;i--){
    analogWrite(ledpin,i);
    delay(15);
  }

}
