
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <DHT.h>

// OLED
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
#define OLED_ADDRESS 0x3C

Adafruit_SSD1306 display(
  SCREEN_WIDTH,
  SCREEN_HEIGHT,
  &Wire,
  OLED_RESET
);

// DHT11
#define DHT_PIN 2
#define DHT_TYPE DHT11

DHT dht(DHT_PIN, DHT_TYPE);

void setup() {
  Serial.begin(9600);

  // Iniciar comunicacion I2C
  Wire.begin();

  // Iniciar sensor
  dht.begin();

  // Iniciar pantalla
  if (!display.begin(
    SSD1306_SWITCHCAPVCC,
    OLED_ADDRESS
  )) {
    Serial.println("Error: OLED no detectada");
    while (true) {
      delay(100);
    }
  }

  // Pantalla de inicio
  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(2);
  display.setCursor(25, 20);
  display.println("PECKO");
  display.display();

  Serial.println("PECKO V1 iniciado");
  delay(1500);
}

void loop() {
  // Leer sensores
  float temperatura = dht.readTemperature();
  float humedad = dht.readHumidity();

  // Limpiar pantalla
  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);

  if (isnan(temperatura) || isnan(humedad)) {

    display.setTextSize(1);
    display.setCursor(0, 20);
    display.println("Error DHT11");

    Serial.println("Error leyendo DHT11");

  } else {

    // Titulo
    display.setTextSize(1);
    display.setCursor(0, 0);
    display.println("PECKO - TELEMETRY");

    // Temperatura
    display.setTextSize(2);
    display.setCursor(0, 18);
    display.print("T:");
    display.print(temperatura, 1);
    display.println(" C");

    // Humedad
    display.setCursor(0, 42);
    display.print("H:");
    display.print(humedad, 0);
    display.println(" %");

    // Monitor serie
    Serial.print("Temperatura: ");
    Serial.print(temperatura);
    Serial.print(" C | Humedad: ");
    Serial.print(humedad);
    Serial.println(" %");
  }

  // Enviar imagen a la OLED
  display.display();

  delay(2000);
}


