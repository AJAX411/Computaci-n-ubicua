//Reto: Mostrar temperatura LM35 + DHT11 en LCD 1602A cada 15s
//Librerías necesarias para el funcionamiento de la pantalla y sensores (LM35 y DHT11)
#include <LiquidCrystal.h>          //Control de LCD en modo 4 bits
#include <DHT.h>                    //Requerida por DHT (ya la tienes instalada)
#include <Adafruit_Sensor.h>        //Otra Librería DHT pero by Adafruit

//----------CONFIGURACION DE PINES----------
const int LCD_RS = 7;      //Pin RS del LCD
const int LCD_EN = 8;      //Pin EN del LCD
const int LCD_D4 = 9;      //Pin D4 del LCD
const int LCD_D5 = 10;     //Pin D5 del LCD
const int LCD_D6 = 11;     //Pin D6 del LCD
const int LCD_D7 = 12;     //Pin D7 del LCD

const int LM35_PIN = A0;    //Entrada analógica para LM35 (Vout)
const int DHT_PIN = 2;      //Pin digital para DHT11 (DATA)

#define DHTTYPE DHT11       //Definimos tipo DHT

//Aqui ponemos objetos de librerías
LiquidCrystal lcd(LCD_RS, LCD_EN, LCD_D4, LCD_D5, LCD_D6, LCD_D7);
DHT dht(DHT_PIN, DHTTYPE);

//Aqui puse una temporización para que los valores se actualizen cada 5s
const unsigned long INTERVALO_MS = 5000UL;  //5000 ms = 5s
unsigned long ultimaActualizacion = 0;

void setup() {
  Serial.begin(9600);             //Serial para depuración
  lcd.begin(16, 2);               //Inicializar LCD 16x2
  lcd.clear();                    //Limpiar pantalla
  lcd.print("Iniciando");
  lcd.setCursor(0,1);             //indicar donde escribir
  lcd.print("Pantalla...");      //Mensaje inicial
  dht.begin();                    //Inicializar DHT
  //Configurar pines de LCD como salida (sin embargo, la librería los maneja)
  pinMode(LCD_RS, OUTPUT);
  pinMode(LCD_EN, OUTPUT);
  pinMode(LCD_D4, OUTPUT);
  pinMode(LCD_D5, OUTPUT);
  pinMode(LCD_D6, OUTPUT);
  pinMode(LCD_D7, OUTPUT);
  delay(1000);                  //Pequeña espera para estabilizar sensores
}

void loop() {
  unsigned long ahora = millis();                  //tiempo actual no bloqueante

  if (ahora - ultimaActualizacion >= INTERVALO_MS) {
    ultimaActualizacion = ahora;                   //actualizar timestamp

    // ---------- LEER LM35 ----------
    int rawLM35 = analogRead(LM35_PIN);            //lectura ADC 0..1023
    float voltajeLM35 = rawLM35 * (5.0 / 1023.0);  //convertir a voltaje (V)
    float tempLM35 = voltajeLM35 * 100.0;          //LM35: 10 mV/°C => V * 100 = °C

    //---------- LEER DHT11 ----------
    float humedad = dht.readHumidity();             //leer humedad (%)
    float tempDHT = dht.readTemperature();          //leer temperatura (°C)
    bool dhtOK = true;
    if (isnan(humedad) || isnan(tempDHT)) {         //comprobar error de lectura
      dhtOK = false;
    }

    //---------- MOSTRAR EN LCD ----------
    lcd.clear();                                      //limpiar pantalla antes de mostrar nuevo valor
    // Línea 1: Temperatura desde LM35
    lcd.setCursor(0, 0);                           
    lcd.print("LM35: ");
    lcd.print(tempLM35, 1);                           //mostrar 1 decimal
    lcd.write(223);                                   //símbolo grado (si no funciona usar char(223) o " C")
    lcd.print("C");

    //Línea 2: DHT11 o mensaje de error
    lcd.setCursor(0, 1);
    if (dhtOK) {
      lcd.print("DHT: ");
      lcd.print(tempDHT, 1);
      lcd.write(223);
      lcd.print("C ");
      lcd.print("H");
      lcd.print((int)humedad);
      lcd.print("%");
    } else {
      lcd.print("DHT error - reint.");
    }

    //-----------SERIAL (DEBUG)-----------
    Serial.print("LM35 raw: "); Serial.print(rawLM35);
    Serial.print(" -> "); Serial.print(tempLM35, 2); Serial.print(" C");
    if (dhtOK) {
      Serial.print(" | DHT: "); Serial.print(tempDHT, 2); Serial.print(" C");
      Serial.print(" H: "); Serial.print(humedad, 1); Serial.println(" %");
    } else {
      Serial.println(" | DHT read error");
    }
  }

  //Aquí se pueden añadir otras tareas; no usamos delay() para no bloquear loop
}
