 int RedLED=13;
void setup()
{
  pinMode(RedLED, OUTPUT);
}

void loop()
{
  digitalWrite(RedLED, HIGH);
  delay(1000); // Wait for 1000 millisecond(s)
  digitalWrite(RedLED, LOW);
  delay(1000); // Wait for 1000 millisecond(s)
}