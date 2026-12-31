// Implementing a Serial communication program on arduino that will do mathematical operations (Input as a String)

int num1 = 0, num2 = 0, result = 0;
char ch;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.println("Enter Number1 (Space) Number2 (Space) Operator");
}

int f1 = 0;

void loop() {
  // put your main code here, to run repeatedly:
  if (Serial.available())
  {
    ch = Serial.read();
    if (ch >= '0' && ch <= '9')
    {
      if (f1 == 0)
      {
        num1 = (num1 * 10) + (ch - '0');
      }
      else if (f1 == 1)
      {
        num2 = (num2 * 10) + (ch - '0');
      }
    }
    else if (ch == ' ')
    {
      f1 = 1;
    }
    else if (ch == '+')
    {
      result = num1 + num2;
      print_result();
      num1 = num2 = result = f1 = 0;
    }
    else if (ch == '-')
    {
      result = num1 - num2;
      print_result();
      num1 = num2 = result = f1 = 0;
    }
    else if (ch == '*')
    {
      result = num1 * num2;
      print_result();
      num1 = num2 = result = f1 = 0;
    }
    else if (ch == '/')
    {
      result = num1 / num2;
      print_result();
      num1 = num2 = result = f1 = 0;
    }
  }
}

void print_result()
{
  Serial.print(num1);
  Serial.print(ch);
  Serial.print(num2);
  Serial.print(" = ");
  Serial.println(result);
  if (result % 2 == 0)
  {
    led_on();
    led_on();
  }
}

void led_on()
{
  digitalWrite(LED_BUILTIN, HIGH);
  delay(200);
  digitalWrite(LED_BUILTIN, LOW);
  delay(200);
}
