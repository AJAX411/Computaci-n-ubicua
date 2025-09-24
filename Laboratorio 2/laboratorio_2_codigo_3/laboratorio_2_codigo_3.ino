//Laboratorio 2, codigo 3
//Aqui se prende y dura 5 segundos encendido el led
//Link dek simulador: https://www.tinkercad.com/things/d3H0UaE1Jdp-laboratorio-2-codigo-3?sharecode=B4p95SKl5I_gqnS43M7P3BW0qPaKKdwZAaZZu667jRo

int PULSADOR = 2;
int LED = 3; 

void setup() {
  pinMode(PULSADOR, INPUT);          //Pin 2 como entrada
  pinMode(LED, OUTPUT);              //Pin 3 como salida
}

void loop() {
  while(digitalRead(PULSADOR) == LOW){   //Se espera a que el pulsador se presione

  }
  digitalWrite(LED, HIGH);                 //Se enciende el LED
  delay(5000);                             //Se espera 5 segundos
  digitalWrite(LED, LOW);                  //Se apaga el LED
  while(digitalRead(PULSADOR) == HIGH){    //Antirebote

  }
}
//Juan Buitrago