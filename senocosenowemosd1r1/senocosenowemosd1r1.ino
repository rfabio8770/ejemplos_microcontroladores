#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>

const char* ssid = "Galaxy A33 5G B1AD";
const char* password = "pyna4938";

// Crea una instancia del servidor en el puerto 80 (HTTP estándar)
ESP8266WebServer server(80);

// Declaración del manejador (función que se llama al acceder a "/")
void handleRoot() {
    // Más tarde pondremos el código HTML aquí
    server.send(200, "text/plain", "Servidor Wemos OK");
}

void setup() {
    Serial.begin(115200);

    // 1. Conexión Wi-Fi
    WiFi.begin(ssid, password);
    Serial.print("Conectando a WiFi...");
    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }
    Serial.println();
    Serial.print("Conectado. Dirección IP: ");
    Serial.println(WiFi.localIP());

    // 2. Inicialización del servidor
    server.on("/", handleRoot); // Le dice al servidor que si alguien pide "/" (la raíz), llame a la función handleRoot()
    server.begin();            // Inicia el servidor, haciéndolo escuchar peticiones
    Serial.println("Servidor HTTP iniciado.");
}

void loop() {
    // Esta línea es CRÍTICA: se debe llamar continuamente para que el servidor atienda a los clientes
    server.handleClient();
}
/* int i;


void setup() {
  Serial.begin(9600);
  Serial.println("Seno,Cos");
  delay(200);
}

void loop() {
  float ysen = 220 * sin((PI / 180.0) * i);
  float ycos = 220 * cos((PI / 180.0) * i);
  Serial.print(ysen);
  Serial.print(",");
  Serial.println(ycos);
  delay(1);
  i++;

} */
