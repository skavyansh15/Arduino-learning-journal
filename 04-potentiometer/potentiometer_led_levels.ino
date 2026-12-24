float V2;
int read_val;
void setup()
{
  Serial.begin(9600);
  pinMode(A0, INPUT);
  pinMode(3,OUTPUT);
  pinMode(4,OUTPUT);
  pinMode(5,OUTPUT);
  
}

void loop(){
  read_val = analogRead(A0);
  V2 = (5./1023.)*read_val;
  Serial.println(V2);
  
  if(V2 < 3.){
  	digitalWrite(3,HIGH);
    digitalWrite(4,LOW);
    digitalWrite(5,LOW);
  }
  else if(V2>3. && V2<4.){
  	digitalWrite(3,LOW);
  	digitalWrite(4,HIGH);
    digitalWrite(5,LOW);
  }
  else if(V2>4. && V2<5.){
    digitalWrite(3,LOW);
  	digitalWrite(4,LOW);
  	digitalWrite(5,HIGH);
  }
}
