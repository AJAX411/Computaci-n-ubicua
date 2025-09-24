//Laboratorio 2, codigo 2
//Aqui se prende y apaga cada vez que se pulsa
//Link del simulador: https://www.tinkercad.com/things/4re2CDuhPnO-laboratorio-2-codigo-2?sharecode=n5DRDJR79oGZtS49gjLPaBjgXQyK6Lfixhbbq7r-nss

int PULSADOR = 2;
int LED = 3; 
int ESTADO = LOW; 

void setup() {
  pinMode(PULSADOR, INPUT);               //Pin 2 como entrada
  pinMode(LED, OUTPUT);                   //Pin 3 como salida
}

void loop() {
  while(digitalRead(PULSADOR) == LOW){    //Se espera a que el pulsador se presione

  }
  ESTADO = digitalRead(LED);              //Se lee el estado del pulsador
  digitalWrite(LED, !ESTADO);             //Se escribe el valor contrario
  while(digitalRead(PULSADOR) == HIGH){   //Antirebote

  }
}
//Juan Buitrago