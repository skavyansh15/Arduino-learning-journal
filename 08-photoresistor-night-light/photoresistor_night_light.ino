int ledpin = 3;
int respin = A0;
int resval;
int brightness;
void setup()
{
  pinMode(ledpin, OUTPUT);
  pinMode(respin, INPUT);
  Serial.begin(9600);
}

void loop()
{
  resval = analogRead(respin);
  brightness = (255./969.)*resval;
  Serial.println(brightness);
  if(brightness<=12){
    analogWrite(ledpin, 0);
  }
  else{
  	analogWrite(ledpin, brightness);
  }
}
