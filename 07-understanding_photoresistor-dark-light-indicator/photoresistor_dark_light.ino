int voltage;
int red_pin = 6;
int green_pin = 5;
void setup()
{
  pinMode(A1, INPUT);
  pinMode(red_pin, OUTPUT);
  pinMode(green_pin, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  voltage = analogRead(A1);
  Serial.println(voltage);
  if(voltage>850){
  	digitalWrite(red_pin,HIGH);
    digitalWrite(green_pin,LOW);
  }
  else if(voltage<850){
  	digitalWrite(red_pin,LOW); 
    digitalWrite(green_pin,HIGH);
    }
}
