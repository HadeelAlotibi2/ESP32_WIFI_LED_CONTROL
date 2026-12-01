 #include <WiFi.h>
#include <WebServer.h>

const char* ssid = "hadeel";
const char* password = "Hh123456h";

WebServer server(80);

const int LED_PIN = 2;

void handleRoot() {
  String page = R"rawliteral(
  <!DOCTYPE html>
  <html>
  <head>
    <meta name="viewport" content="width=device-width, initial-scale=1">
    <title>ESP32 LED Control</title>
  </head>
  <body style="text-align:center;font-family:Arial;">
    <h1>ESP32 LED Control</h1>
    <h2>Control the Light</h2>
    <a href="/on">
      <button style="font-size:30px;">ON</button>
    </a>
    <a href="/off">
      <button style="font-size:30px;">OFF</button>
    </a>
  </body>
  </html>
  )rawliteral";

  server.send(200, "text/html", page);
}

void setup() {
  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);

  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, password);

  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println();
  Serial.println("Connected");

  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());

  server.on("/", handleRoot);

  server.on("/on", []() {
    digitalWrite(LED_PIN, HIGH);
    server.sendHeader("Location", "/");
    server.send(303);
  });

  server.on("/off", []() {
    digitalWrite(LED_PIN, LOW);
    server.sendHeader("Location", "/");
    server.send(303);
  });

  server.begin();
  Serial.println("Web Server Started");
}

void loop() {
  server.handleClient();
}