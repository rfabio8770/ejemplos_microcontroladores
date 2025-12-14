#include <WiFi.h>

// Configura tu red Wi-Fi
const char* ssid = "Claro_RFabio";
const char* password = "TDBYC2765";

WiFiServer server(80);

const int ledPin = 2;  // LED incorporado en la mayoría de los ESP32

void setup() {
  Serial.begin(115200);
  delay(1000);
  
  pinMode(ledPin, OUTPUT);
  digitalWrite(ledPin, LOW);

  // 📶 Conexión Wi-Fi
  Serial.println("Conectando a Wi-Fi...");
  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("");
  Serial.println("Conectado a Wi-Fi");
  Serial.println(WiFi.localIP());

  server.begin();
}

void loop() {
  WiFiClient client = server.available();  // Espera cliente

  if (client) {
    Serial.println("Cliente conectado");
    String request = "";

    while (client.connected()) {
      if (client.available()) {
        char c = client.read();
        request += c;

        if (c == '\n') {
          // Control LED desde URL
          if (request.indexOf("GET /ON") >= 0) {
            digitalWrite(ledPin, HIGH);
          } else if (request.indexOf("GET /OFF") >= 0) {
            digitalWrite(ledPin, LOW);
          }
//ML básico de respuesta
          client.println("HTTP/1.1 200 OK");
          client.println("Content-type:text/html");
          client.println();
          client.println("<html><body>");
          client.println("<h1>ESP32 Web Server</h1>");
          client.println("<p><a href=\"/ON\">Encender LED</a></p>");
          client.println("<p><a href=\"/OFF\">Apagar LED</a></p>");
          client.println("</body></html>");
          client.println();

          break;
        }
      }
    }

    delay(1);
    client.stop();
    Serial.println("Cliente desconectado");
  }
}
