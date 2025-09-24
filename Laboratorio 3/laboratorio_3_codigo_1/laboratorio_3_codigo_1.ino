//Laboratorio 3, codigo 1 
//Aqui el brillo varia de ascendente a descendente y al contrario
//Link del simulador: https://www.tinkercad.com/things/1h8J3p9XFXV-laboratorio-3-codigo-1?sharecode=y8qBreyyenO0Zsqz5ZUjzpe0IGaXigrCKPcGO55RXPA

int LED = 3;      // Se declara una variable para el pin donde está conectado el LED
int BRILLO;       // Se declara una variable para guardar el valor del brillo (de 0 a 255)

void setup() {
  pinMode(LED, OUTPUT);     // Se configura el pin del LED como salida
 }

void loop() {
  // Primer ciclo: aumentar el brillo desde 0 hasta 255
  for(BRILLO = 0; BRILLO < 256; BRILLO++){      // El bucle comienza en 0 y aumenta de 1 en 1 hasta llegar a 255
    analogWrite(LED, BRILLO);       // Se escribe el valor de brillo actual en el pin del LED (PWM)
    delay(15);        // Se espera 15 milisegundos antes de cambiar al siguiente valor, para que el cambio sea gradual y visible
  }

    for(BRILLO = 255; BRILLO >= 0; BRILLO--){     // El bucle comienza en 255 y disminuye de 1 en 1 hasta llegar a 0
    analogWrite(LED, BRILLO);         // Se escribe el valor de brillo actual en el pin del LED
    delay(15);          // Se espera 15 milisegundos antes de cambiar al siguiente valor, creando el efecto de desvanecimiento
  }
}
//Juan Buitrago
