int buzz_pin=3;
int pot_pin=A1;
float dt;
int read_val;
float j;
void setup()
{
  pinMode(buzz_pin, OUTPUT);
  pinMode(pot_pin,INPUT);
  Serial.begin(9600);
 
}

void loop()
{
  read_val= analogRead(pot_pin);
  Serial.println(read_val);
  j = (9940./1023.)*read_val;
  dt = j+60;
  digitalWrite(buzz_pin,HIGH);
  delayMicroseconds(dt);
  digitalWrite(buzz_pin,LOW);
  delayMicroseconds(dt);
}
