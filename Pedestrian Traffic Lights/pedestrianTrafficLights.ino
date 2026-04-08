const int carGreen = 2;
const int carYellow = 3;
const int carRed = 4;

const int pedGreen = 5; 
const int pedRed = 6;

const int buttonPin = 11;

void setup() {
  pinMode(carGreen, OUTPUT);
  pinMode(carYellow, OUTPUT);
  pinMode(carRed, OUTPUT);
  pinMode(pedGreen, OUTPUT);
  pinMode(pedRed, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(buttonPin) == LOW) {
    delay(500);
    changeLights();
  } else {
    digitalWrite(carGreen, HIGH);
    digitalWrite(pedRed, HIGH);
    digitalWrite(carYellow, LOW);
    digitalWrite(carRed, LOW);
    digitalWrite(pedGreen, LOW);
  }
}

void changeLights() {
  digitalWrite(carGreen, LOW);
  digitalWrite(carYellow, HIGH);
  delay(2000);
  
  for (int i = 0; i < 3; i++) {
    digitalWrite(carYellow, HIGH);
    delay(333);
    digitalWrite(carYellow, LOW);
    delay(333);
  }
  
  digitalWrite(carRed, HIGH);
  delay(1000);

  digitalWrite(pedRed, LOW);
  digitalWrite(pedGreen, HIGH);
  delay(5000);

  digitalWrite(pedGreen, LOW);
  digitalWrite(pedRed, HIGH);
  delay(1000);
  
  digitalWrite(carRed, LOW);
  digitalWrite(carYellow, HIGH);
  delay(3000);
  
  digitalWrite(carYellow, LOW);
  digitalWrite(carGreen, HIGH);
}