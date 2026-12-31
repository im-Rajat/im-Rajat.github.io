// Implementing a Serial communication program on arduino that will do mathematical operations

#include <stdio.h>
#include <stdlib.h>

int num1 = 0, num2 = 0, result = 0;
String s1, s2;
char op;

void setup()
{
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(LED_BUILTIN, OUTPUT);
}

int f1 = 0, f2 = 0;

void loop()
{
  // put your main code here, to run repeatedly:

  if (f1 == 0)
  {
    Serial.println("Enter Number 1 and Press Enter");
    f1 = 1;
    while (1)
    {
      if (Serial.available())
      {
        s1 = Serial.readStringUntil('\n');
        num1 = atoi(s1.c_str());
        Serial.print("Number 1 : ");
        Serial.println(num1);
        break;
      }
    }
  }

  if (f2 == 0)
  {
    Serial.println("Enter Number 2 and Press Enter");
    f2 = 1;
    while (1)
    {
      if (Serial.available())
      {
        s2 = Serial.readStringUntil('\n');
        num2 = atoi(s2.c_str());
        Serial.print("Number 2 : ");
        Serial.println(num2);

        break;
      }
    }
  }

  if ( f1 == 1 && f2 == 1)
  {
    Serial.println("Enter Operator and Press Enter");
    while (1)
    {
      if (Serial.available())
      {
        op = Serial.read();
        Serial.print("Operator : ");
        Serial.println(op);
        if (op == '+')
        {
          result = num1 + num2;
        }
        else if (op == '-')
        {
          result = num1 - num2;
        }
        else if (op == '*')
        {
          result = num1 * num2;
        }
        else if (op == '/')
        {
          result = num1 / num2;
        }
        Serial.print("Result : ");
        Serial.println(result);
        if (result % 2 == 0)
        {
          led_on();
          led_on();
        }
        f1 = 0;
        f2 = 0;
        break;
      }
    }
  }
  Serial.end();
  Serial.begin(9600);
}

void led_on()
{
  digitalWrite(LED_BUILTIN, HIGH);
  delay(200);
  digitalWrite(LED_BUILTIN, LOW);
  delay(200);
}
