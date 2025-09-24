//Laboratorio 3, codigo 2
//Aqui el brillo del led varia segun el potenciometro
//Link del simulador: https://www.tinkercad.com/things/7Ra6HDtmTqH-laboratorio-3-codigo-2?sharecode=c4uVCSC761BZNKlMFMh5OWBvO3v9VjrtjXYjk7cvEVI

int LED = 3;      //Se declara una variable para el pin donde está conectado el LED
int BRILLO;       //Se declara una variable para guardar el valor de brillo que tendrá el LED
int POT = 0;      //Se declara una variable para el pin analógico donde está conectado el potenciómetro (A0 corresponde al valor 0)

void setup() {
  pinMode(LED, OUTPUT);
  // las entradas analogicas no requieren inicializacion
 }

void loop() {
  // Se lee el valor del potenciómetro en el pin analógico A0 (rango 0 a 1023)
  // y se divide entre 4 para llevarlo a un rango de 0 a 255 (usado por analogWrite solo el cual entiende valores de 0 a 255)
  BRILLO = analogRead(POT) / 4; 
  // Se envía el valor calculado de brillo al pin del LED
  // Esto hace que el LED varíe su intensidad según la posición del potenciómetro
  analogWrite(LED, BRILLO);
}
//Juan Buitrago