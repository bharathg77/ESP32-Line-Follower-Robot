//motor driver
int in1 = 4;
int in2 = 13;
int in3 = 17;
int in4 = 19;
int ena1 = 22;
int ena2 = 23;

//ir sensor
int ir1 = 28;
int ir2 = 25;

int ir1Reading = 0;
int ir2Reading = 0;

void setup() {
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
  ledcAttach(ena1, 500, 8);
  ledcAttach(ena2, 500, 8);

  pinMode(ir1, INPUT);
  pinMode(ir2, INPUT);

  Serial.begin(9600);
}

void right() {
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
  ledcWrite(ena1, 225);
  ledcWrite(ena2, 225);
}

void left() {
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
  ledcWrite(ena1, 225);
  ledcWrite(ena2, 225);
}

void forward() {
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
  ledcWrite(ena1, 255);
  ledcWrite(ena2, 255);
}

void stop() {
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
  ledcWrite(ena1, 0);
  ledcWrite(ena2, 0);
}

void loop() {
  
  ir1Reading = digitalRead(ir1);
  ir2Reading = digitalRead(ir2);

  if (ir1Reading == LOW && ir2Reading == LOW){
    forward();
  }
  else if (ir1Reading == HIGH && ir2Reading == LOW){
    delay(100);
    left();
  }
  else if (ir1Reading == LOW && ir2Reading == HIGH){
    delay(100);
    right();
  }
  else{
    stop();
  }
}
