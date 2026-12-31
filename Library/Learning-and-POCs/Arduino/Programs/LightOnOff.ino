char ch;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.println("Enter 1 to On LED and Enter 0 to Off LED");
}

void loop() {
  // put your main code here, to run repeatedly:
  if(Serial.available())
  {
    ch = Serial.read();
    if (ch == '1')
    {
      digitalWrite(LED_BUILTIN, HIGH);
    }
    else if (ch == '0')
    {
      digitalWrite(LED_BUILTIN, LOW);
    }
  }
}
