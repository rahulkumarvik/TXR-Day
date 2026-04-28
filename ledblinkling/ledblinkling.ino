#define LED_PIN1 2
#define LED_PIN2 4
#define LED_PIN3 16
#define LED_PIN4 17
#define LED_PIN5 5

void setup() {
  pinMode(LED_PIN1, OUTPUT);
  pinMode(LED_PIN2, OUTPUT);
  pinMode(LED_PIN3, OUTPUT);
  pinMode(LED_PIN4, OUTPUT);
  pinMode(LED_PIN5, OUTPUT)
}

void loop() {
  digitalWrite(LED_PIN1, HIGH);
  delay(500);
  digitalWrite(LED_PIN1, LOW);
  digitalWrite(LED_PIN2, HIGH);
  delay(500);
  digitalWrite(LED_PIN2, LOW);
  digitalWrite(LED_PIN3, HIGH);
  delay(500);
  digitalWrite(LED_PIN3, LOW);
  digitalWrite(LED_PIN4, HIGH);
  delay(500);
  digitalWrite(LED_PIN4, LOW);
  digitalWrite(LED_PIN5, HIGH);
  delay(500);
  digitalWrite(LED_PIN4, LOW);
    digitalWrite(LED_PIN5, HIGH);
  delay(500);
  digitalWrite(LED_PIN4, LOW);

}