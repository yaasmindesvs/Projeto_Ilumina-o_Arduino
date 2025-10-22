const int Led1 = 11;
const int Led2 = 12;
const int Led3 = 13;
const int LDR = A0;

int valorLido = 0;
int limiteLuz = 100;

void setup(){
  pinMode(Led1, OUTPUT);
  pinMode(Led2, OUTPUT);
  pinMode(Led3, OUTPUT);
  Serial.begin(9600);
}

void loop(){
  valorLido = analogRead(LDR);
  Serial.println(valorLido);
  
  if(valorLido < limiteLuz){
    digitalWrite(Led1, HIGH);
    digitalWrite(Led2, HIGH);
    digitalWrite(Led3, HIGH);
  }
  else{ 
    digitalWrite(Led1, LOW);
    digitalWrite(Led2, LOW);
    digitalWrite(Led3, LOW);
  }
  
  delay(500);
}
    
  
  
  