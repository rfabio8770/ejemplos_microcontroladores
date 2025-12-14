#include <WiFi.h>
#include <WebServer.h>

const char* ssid = "Claro_RFabio";
const char* password = "TDBYC2765";

WebServer server(80);

String votantesPermitidos[] = {"votante1", "votante2"};

void handleAutorizacion() {
  if (server.hasArg("id")) {
    String id = server.arg("id");
    for (String permitido : votantesPermitidos) {
      if (id == permitido) {
        server.send(200, "text/plain", "AUTORIZADO");
        return;
      }
    }
    server.send(403, "text/plain", "NO_AUTORIZADO");
  } else {
    server.send(400, "text/plain", "Falta parámetro");
  }
}


void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, password);

  Serial.print("Conectando a WiFi");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println();
  Serial.print("Conectado. IP del ESP32: ");
  Serial.println(WiFi.localIP());

  server.on("/autorizar", handleAutorizacion);
  server.begin();
}


void loop() {
  server.handleClient();
}
