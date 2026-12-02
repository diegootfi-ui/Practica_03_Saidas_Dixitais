/*Programa que permite escoger manualmente el led que se enciende en función del
valor de una variable de tipo String, modificando el codigo de practicas
anteriores para comprimirlo y reducirlo
Autor:Diego Otero Figueira
Data: Diciembre 2026
*/
//definimos fuera de la memoria una serie de variables
#define AMARILLO 12 
#
#define VERDE 11
#
#define NARANJA 10
#
#define AZUL 9
#
#define ROJO 8
#
#define BLANCO 7
#
String color = "";//variable para poder activar manualmente modificando el color del led que se enciende

void setup(){//se comprueba una vez solo
  Serial.begin(9600);
  pinMode(AMARILLO,OUTPUT);
  pinMode(VERDE,OUTPUT);
  pinMode(NARANJA,OUTPUT);//activamos las entradas donde hay LEDS conectados
  pinMode(AZUL,OUTPUT);
  pinMode(ROJO,OUTPUT);
  pinMode(BLANCO,OUTPUT);
}

void loop(){//bucle que se repite infinitamente
  if (Serial.available()){//activar la opcion de enviar informacion desde la pantalla
    color = Serial.readString();//leer el codigo que se escriba en el teclado
  }
  if (color == "amarillo"){
    parpadear(AMARILLO, 500);
  }
  else if (color == "verde"){
    parpadear(VERDE, 500);
  }
  else if (color == "naranja"){
    parpadear(NARANJA, 500);
  }
  else if (color == "azul"){
    parpadear(AZUL, 500);
  }
  else if (color == "rojo"){
    parpadear(ROJO, 500);
  }
  else if (color == "blanco"){
    parpadear(BLANCO, 500);
  }
   else {
      Serial.println("ningun color seleccionado,escribe el color en minuscula");
    }
}
  void parpadear (int color, int tiempo){//Ahorra codigo con las funciones de encender y apagar en los distintos leds
    String encendido = "";
    String apagado = "";
    if (color == AMARILLO) {
      encendido ="LEDAMARILLO ENCENDIDO";
      apagado = "LEDAMARILLO APAGADO" ;
    }
    else if (color == VERDE) {
      encendido ="LEDVERDE ENCENDIDO";
      apagado = "LEDVERDE APAGADO" ;
    }
    else if (color == NARANJA) {
      encendido ="LEDNARANJA ENCENDIDO";
      apagado = "LEDNARANJA APAGADO" ;
    }
    else if (color == AZUL) {
      encendido ="LEDAZUL ENCENDIDO";
      apagado = "LEDAZUL APAGADO" ;
    }
    else if (color == ROJO) {
      encendido ="LEDROJO ENCENDIDO";
      apagado = "LEDROJO APAGADO" ;
    }
    else if (color == BLANCO) {
      encendido ="LEDBLANCO ENCENDIDO";
      apagado = "LEDBLANCO APAGADO" ;
    }
    digitalWrite(color, HIGH);//activa las alarmas en la consola
    Serial.print(encendido);
    delay(tiempo);
    digitalWrite(color,LOW);
    Serial.println(apagado);
    delay(tiempo);
  }
           
                  