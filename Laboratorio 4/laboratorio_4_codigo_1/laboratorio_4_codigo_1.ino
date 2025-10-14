//Laboratorio 4 codigo 1  Juan buitrago
//Aqui el sensor de temperatura analogico arroja valores de temperatura cada segundo
//Link del simulador en ThinkerCad: https://www.tinkercad.com/things/daspUhIdwh2-laboratorio-4-codigo-1?sharecode=bYpZ5LQhN14ngH1Hs67mCF5w4NJotPsxPE59k6ONhZg

int SENSOR;			    //variable que almacena valor leido de entrada analogica A0
float TEMPERATURA;	//valor temperatura en grados centigrados

void setup(){
  Serial.begin(9600);	//Inicializacion de comunicacion serie a 9600 bps
  						        //las entradas analógicas no requieren inicialización
}

void loop(){
  SENSOR = analogRead(A0);							          //lectura de entrada analogica A0
  TEMPERATURA = ((SENSOR * 5000.0) / 1023) / 10;	//formula para convertir valor leido en grados centigrados
	
  Serial.println(TEMPERATURA, 1);			//imprime en monitor serial valor de temperatura con un decimal

  delay(1000);						//demora de 1 seg. en cada lectura
}