int contador = 0;
void setup()
{
  Serial.begin(9600); 
  
  pinMode(2,INPUT); 
  pinMode(3,INPUT); 
  pinMode(4,OUTPUT);
  pinMode (5,OUTPUT);
  pinMode (6,OUTPUT);

}

void loop()
{
  int botao1 = digitalRead(2);
  int botao2 = digitalRead(3);

  if(botao1 == 1){
    digitalWrite(4, HIGH);
    while (digitalRead(2) == HIGH) {}
    digitalWrite(4, LOW);
    if (contador < 7){
    contador += 1;
    }
  }
  
  if(botao2 == 0){
    digitalWrite(5, HIGH);
    while (digitalRead(3) == LOW) {}
    digitalWrite(5, LOW); 
    if (contador > 0){
    contador -= 1;
    }
  }
  
    switch (contador){
    case 0:
    digitalWrite(4, LOW);
    digitalWrite(5, LOW);
    digitalWrite(6, LOW); break;
    
    case 1:
    digitalWrite(4, LOW);
    digitalWrite(5, LOW);
    digitalWrite(6, HIGH); break;
    
    case 2:
    digitalWrite(4, LOW);
    digitalWrite(5, HIGH);
    digitalWrite(6, LOW); break;
    
    case 3:
    digitalWrite(4, LOW);
    digitalWrite(5, HIGH);
    digitalWrite(6, HIGH); break;
    
    case 4:
    digitalWrite(4, HIGH);
    digitalWrite(5, LOW);
    digitalWrite(6, LOW); break;
    
    case 5:
    digitalWrite(4, HIGH);
    digitalWrite(5, LOW);
    digitalWrite(6, HIGH); break;
    
    case 6:
    digitalWrite(4, HIGH);
    digitalWrite(5, HIGH);
    digitalWrite(6, LOW); break;
    
    case 7:
    digitalWrite(4, HIGH);
    digitalWrite(5, HIGH);
    digitalWrite(6, HIGH); break;    
  }
  
  Serial.println(contador);
 
}
