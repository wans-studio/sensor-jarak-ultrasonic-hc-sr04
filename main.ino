#define trig 9
#define echo 10

void setup() {
  Serial.begin(9600);
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
}

void loop() {
  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);

  long durasi = pulseIn(echo, HIGH);
  int jarak = durasi * 0.034 / 2;

  Serial.print("Jarak: ");
  Serial.println(jarak);
  delay(500);
}
