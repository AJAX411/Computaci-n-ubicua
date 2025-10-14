//Laboratorio 5, Juan Buitrago
//Objetivo: utilizar el sensor DHT11 para obtener datos de temperatura y humedad en el monitor serial.
// Link del simulador en CirKitDesigner: https://app.cirkitdesigner.com/project/f0946c6d-1da6-4aa1-b29d-5a5ed4af331d

#include <DHT.h>		//importa la Librerias DHT
#include <DHT_U.h>

int SENSOR = 2;			//pin DATA de DHT22 a pin digital 2
int TEMPERATURA;
int HUMEDAD;

DHT dht(SENSOR, DHT11);		//creacion del objeto.

void setup(){
  Serial.begin(9600);		//inicializacion de monitor serial
  dht.begin();			    //inicializacion de sensor
}

void loop(){
  TEMPERATURA = dht.readTemperature();	//obtencion de valor de temperatura
  HUMEDAD = dht.readHumidity();		      //obtencion de valor de humedad
  Serial.print("Temperatura: ");	      //escritura en monitor serial de los valores
  Serial.print(TEMPERATURA);
  Serial.print(" Humedad: ");
  Serial.println(HUMEDAD);
  delay(500);
}