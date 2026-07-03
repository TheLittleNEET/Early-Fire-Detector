int MQ2 = A0;
int MQ6 = A1;
int Buzzer = 8;
int smokeThreshold = 400;
int gasThreshold = 500;
int smokeValue = 0;
int gasValue = 0;

void setup() {
  pinMode(MQ2, INPUT);
  pinMode(MQ6, INPUT);
  pinMode(Buzzer, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  smokeValue = analogRead(MQ2);
  gasValue = analogRead(MQ6);
  if (gasValue >= gasThreshold){
    tone(Buzzer, 1000, 500);
    delay(1000);
  }
  if (smokeValue >= smokeThreshold){
    tone(Buzzer, 1200, 500);
    delay(500);
  }
}
