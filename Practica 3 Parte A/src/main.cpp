#include <Arduino.h>
#include <WiFi.h>
#include <WebServer.h>

const char* ssid = "POCO X7 Pro";
const char* password = "Ian12345";

WebServer server(80);

const char HTML[] PROGMEM = R"rawliteral(
<!DOCTYPE html>
<html lang="es">
<head>
<meta charset="UTF-8">
<meta name="viewport" content="width=device-width, initial-scale=1.0">
<title>ESP32 Luxury Interface</title>

<style>

body{
font-family:-apple-system,BlinkMacSystemFont,"Segoe UI",sans-serif;
background:linear-gradient(180deg,#f5f5f7,#e9edf3);
height:100vh;
display:flex;
justify-content:center;
align-items:center;
margin:0;
}

.card{
background:white;
padding:40px;
border-radius:25px;
box-shadow:0 20px 50px rgba(0,0,0,0.15);
text-align:center;
max-width:450px;
width:90%;
}

h1{
font-size:32px;
margin-bottom:10px;
letter-spacing:-1px;
}

p{
color:#6e6e73;
margin-bottom:30px;
}

.bulb{
width:110px;
height:110px;
border-radius:50%;
background:linear-gradient(#e0e0e0,#cfcfcf);
margin:auto;
box-shadow:inset 0 10px 15px rgba(255,255,255,0.9),
0 5px 15px rgba(0,0,0,0.2);
transition:all .4s;
}

body.on .bulb{
background:linear-gradient(#fff8d0,#ffd54f);
box-shadow:0 0 40px rgba(255,200,0,0.6);
}

.controls{
margin-top:30px;
}

button{
border:none;
border-radius:50px;
padding:14px 30px;
font-size:16px;
margin:10px;
cursor:pointer;
font-weight:600;
}

.onbtn{
background:#0071e3;
color:white;
box-shadow:0 10px 20px rgba(0,113,227,0.4);
}

.offbtn{
background:#f5f5f7;
}

.status{
margin-top:20px;
font-weight:600;
}

</style>
</head>

<body>

<div class="card">

<h1>ESP32 Light Control</h1>

<p>Interfaz web elegante inspirada en Apple</p>

<div class="bulb" id="bulb"></div>

<div class="controls">
<button class="onbtn" onclick="turnOn()">Encender</button>
<button class="offbtn" onclick="turnOff()">Apagar</button>
</div>

<div class="status" id="status">Luz apagada</div>

</div>

<script>

function turnOn(){
document.body.classList.add("on");
document.getElementById("status").innerHTML="Luz encendida";
}

function turnOff(){
document.body.classList.remove("on");
document.getElementById("status").innerHTML="Luz apagada";
}

</script>

</body>
</html>
)rawliteral";

void handleRoot(){
server.send(200,"text/html",HTML);
}

void setup(){

Serial.begin(115200);
delay(1000);

Serial.println("Conectando al WiFi...");
WiFi.begin(ssid,password);

while(WiFi.status()!=WL_CONNECTED){
delay(1000);
Serial.print(".");
}

Serial.println();
Serial.println("WiFi conectado");
Serial.print("IP: ");
Serial.println(WiFi.localIP());

server.on("/",handleRoot);
server.begin();

Serial.println("Servidor HTTP iniciado");

}

void loop(){
server.handleClient();
}