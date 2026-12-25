int read_val;
float v;
float digi_write;
void setup()
{
  Serial.begin(9600);
  pinMode(A2,INPUT);
  pinMode(11,OUTPUT);
  
}

void loop()
{
  read_val = analogRead(A2);
  v = (5./1023.)*read_val;
  Serial.print("v = ");
  Serial.println(v);
  digi_write = (253./1023.)*read_val;
  Serial.print("digi_write = ");
  Serial.println(digi_write);
  analogWrite(11,digi_write);
}
