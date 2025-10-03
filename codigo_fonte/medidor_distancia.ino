const int trigPin = 9;
const int echoPin = 10;
int led_green = 13;
int led_red = 12;
int led_yellow = 11;

void setup () {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(led_green, OUTPUT);
  pinMode(led_red, OUTPUT);
  pinMode(led_yellow, OUTPUT);
}

void loop () {
  long duration;
  int distance;
  
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  
  duration = pulseIn(echoPin, HIGH);
  
  distance = duration * 0.034 / 2;
  
  Serial.print("Distancia: ");
  Serial.print(distance);
  Serial.println(" cm");
  
if (distance >= 50) {
  digitalWrite(led_green, HIGH);
 }
  
else {
 digitalWrite(led_green, LOW);
  }
  
if (distance >= 150) {
  digitalWrite(led_red, HIGH);
 }
  
else {
 digitalWrite(led_red, LOW);
  }
  
if (distance >= 250) {
  digitalWrite(led_yellow, HIGH);
 }
  
else {
 digitalWrite(led_yellow, LOW);
  }
    
  delay(500);
  
  
}
  
   