// This sketch blinks an LED connected to digital pin 13 (often the built-in LED)

void setup() {
  // initialize digital pin LED_BUILTIN as an output.
  // LED_BUILTIN is a constant that refers to the built-in LED on most Arduino boards.
  pinMode(LED_BUILTIN, OUTPUT);
}

// the loop function runs over and over again forever
void loop() {
  digitalWrite(LED_BUILTIN, HIGH);   // turn the LED on (HIGH is the voltage level)
  delay(1000);                       // wait for a second (1000 milliseconds)
  digitalWrite(LED_BUILTIN, LOW);    // turn the LED off by making the voltage LOW
  delay(1000);                       // wait for a second
}
