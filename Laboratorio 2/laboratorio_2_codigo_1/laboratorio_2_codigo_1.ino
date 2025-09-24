//Laboratorio 2, codigo 1
//Aqui se mantiene presionado para encender led
//Link del simulador en thinkercad: https://www.tinkercad.com/things/47dLa6jv2dW-laboratorio-2-codigo-1?sharecode=4i-BTKaL6Pf_YeM1qfQO0RE5b4topsjTLbyy_1tx6eY

void setup() {
  pinMode(2, INPUT);     //Pin 2 como entrada, para leer estado pulsador
  pinMode(3, OUTPUT);    //Pin 3 como salida
}

void loop() {
  if (digitalRead(2) == HIGH){   //Evalua si es alto el valor de la entrada
    digitalWrite(3, HIGH);       //Si esta precionado, enciende el led
  }
  else {                        //Sino se cumple lo de arriba
    digitalWrite(3, LOW);       //Se apaga el led
  }
}
//Juan Buitrago