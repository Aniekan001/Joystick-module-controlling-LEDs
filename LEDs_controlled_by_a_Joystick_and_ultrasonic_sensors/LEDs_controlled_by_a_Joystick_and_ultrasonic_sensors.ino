int x = A2;
int y = A3;
int red = 4;
int yellow = 7;
int green = 2;
int trig = 13;
int echo = 12;
int button = 8;



void setup() {
  pinMode(button, INPUT_PULLUP);
  pinMode(red, OUTPUT);
  pinMode(green, OUTPUT);
  pinMode(yellow, OUTPUT);
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  Serial.begin(9600);

}

void loop() {
  int  xVal = analogRead(x);
  int yVal = analogRead(y);
  int button = digitalRead(button);
  long duration;
  float distance;

  //Clear trig pin
  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  //Send 10 microseconds pulse
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);
  //Read ECHO pin
  duration = pulseIn(echo, HIGH);
  //Calculate distance in cm
  distance = duration * 0.034 / 2;

  Serial.print(" X: ");
  Serial.print(xVal);
  Serial.print(" |Y: ");
  Serial.println(yVal);
  Serial.print(" |Distance(cm):");
  Serial.print(distance);

  if(distance < 12){
    if(xVal > 600){
    digitalWrite(red, HIGH);
    digitalWrite(yellow, LOW);
    digitalWrite(green, LOW);
  }else if(xVal < 400){
    digitalWrite(red, LOW);
    digitalWrite(yellow, HIGH);
    digitalWrite(green, LOW);
  }else if(yVal > 600){
    digitalWrite(red, LOW);
    digitalWrite(yellow, LOW);
    digitalWrite(green, HIGH);
  }else if(yVal < 400){
    digitalWrite(red, HIGH);
    digitalWrite(yellow, HIGH);
    digitalWrite(green, HIGH);
  }else if(button == LOW){
    Serial.println("pressed");
    digitalWrite(red, HIGH);
    digitalWrite(yellow, HIGH);
    digitalWrite(green, HIGH);
  }
  }else{
    digitalWrite(red, LOW);
    digitalWrite(yellow, LOW);
    digitalWrite(green, LOW);
  }
  

  delay(200);

}
