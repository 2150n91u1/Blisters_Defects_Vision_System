int valPin;
int inputPin = 2;

void setup() {
  pinMode(inputPin, INPUT);
  Serial.begin(100);
}

void loop() {
  valPin = digitalRead(inputPin);
  Serial.println(valPin);
  if(valPin == 1){
    Serial.println(valPin);
    Serial.flush();
  }
  else if(valPin == 0){
    Serial.println(valPin);
    Serial.flush();
  }
  else{
    exit(0);
  }
}
