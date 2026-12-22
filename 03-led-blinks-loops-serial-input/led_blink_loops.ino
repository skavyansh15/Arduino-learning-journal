int yellowPin = 6;
int redPin = 9;
int i;
int j;
int yblink;
int rblink;
String msg1 = "How many time do you want to blink the yellow LED?";
String msg2 = "How many time do you want to blink the red LED?";
void setup()
{
  Serial.begin(9600);
  pinMode(yellowPin, OUTPUT);
  pinMode(redPin,OUTPUT);
}

void loop(){
  Serial.println(msg1);
    while (Serial.available() == 0){
   		
  }
  yblink = Serial.parseInt();
  Serial.println(msg2);
    while (Serial.available() == 0){
   		
  }
  rblink = Serial.parseInt();
  for (i=1; i<= yblink; i = i+1){
  	digitalWrite(yellowPin,HIGH);
    delay(500);
    digitalWrite(yellowPin,LOW);
    delay(500);
  }
  for (j=1; j<= rblink; j = j+1){
  	digitalWrite(redPin,HIGH);
    delay(500);
    digitalWrite(redPin,LOW);
    delay(500);
  }
}
