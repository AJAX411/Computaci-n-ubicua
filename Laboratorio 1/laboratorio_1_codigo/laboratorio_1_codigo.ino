//Codigo laboratorio 1, Juan Buitrago
//Link del simulador: https://www.tinkercad.com/things/aSV18oz7Mis-laboratorio-1?sharecode=pXpsApXfTKtAXa8tXzLEW24sGO8gsB5FxD9IuIstdN0

void setup()		//Linea de codigo que se ejecuta una sola vez
{
  pinMode(13, OUTPUT); 		  //Pin a usar y que va como salida
}

void loop()	 		            //Codigo que se ejecuta en bucle
{
  digitalWrite(13, HIGH); 	//Pin 13 se enciende (nivel alto 1)
  delay(1000);				      //El led dura 1 segundo encendido
  
  digitalWrite(13, LOW);	  //Pin 13 se apaga (nivel bajo 0)
  delay(1000);				      //El led dura 1 segundo apagado
}