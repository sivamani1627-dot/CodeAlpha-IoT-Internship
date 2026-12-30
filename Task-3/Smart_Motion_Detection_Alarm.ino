int pirSensor = 2;
int led = 13;
int buzzer = 8;

void setup()
{
  pinMode(pirSensor, INPUT);
  pinMode(led, OUTPUT);
  pinMode(buzzer, OUTPUT);

  Serial.begin(9600);
}

void loop()
{
  int motion = digitalRead(pirSensor);

  if (motion == HIGH)
  {
    digitalWrite(led, HIGH);
    digitalWrite(buzzer, HIGH);

    Serial.println("Motion Detected!");
  }
  else
  {
    digitalWrite(led, LOW);
    digitalWrite(buzzer, LOW);

    Serial.println("No Motion");
  }

  delay(500);
}
