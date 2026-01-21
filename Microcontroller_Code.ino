int passedLED = 2;
int rejectedLED = 4;
int onholdLED = 8;

int inPin = 12;
int valPin;

void setup() {
  // put your setup code here, to run once:
  pinMode(passedLED, OUTPUT);
  pinMode(rejectedLED, OUTPUT);
  pinMode(onholdLED, OUTPUT);

  pinMode(inPin, INPUT);

  Serial.begin(115200);
}

void loop() {
  // put your main code here, to run repeatedly:
  if (Serial.available() > 0){
    if (Serial.peek() == '1'){
      Serial.read();
      digitalWrite(passedLED, HIGH);
      digitalWrite(rejectedLED, LOW);
      digitalWrite(onholdLED, LOW);
    }
    else if (Serial.peek() == '2'){
      Serial.read();
      digitalWrite(passedLED, LOW);
      digitalWrite(rejectedLED, HIGH);
      digitalWrite(onholdLED, LOW);
    }
    valPin = digitalRead(inPin);
    
    while ((Serial.available() > 0) && (valPin == 1)){
      Serial.read();
      valPin = digitalRead(inPin);
    }
  }
}
