int pushBtn=7;
int ledpin=6;
int read_val;
void setup()
{
  pinMode(pushBtn, INPUT);
  pinMode(ledpin, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
	read_val = digitalRead(pushBtn);
	Serial.println(read_val);
    if(read_val == 0){
      digitalWrite(ledpin,HIGH);
  }
    else if(read_val == 1){
      digitalWrite(ledpin,LOW);
    }
}
