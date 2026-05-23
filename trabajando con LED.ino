// =========================================
// SUPER EFECTO RGB INFINITO 🌈✨
// Arduino UNO
// Cambios suaves y largos
// =========================================

// LED 1
int rojo1 = 11;
int verde1 = 10;
int azul1 = 9;

// LED 2
int rojo2 = 6;
int verde2 = 5;
int azul2 = 3;

void setup() {

  pinMode(rojo1, OUTPUT);
  pinMode(verde1, OUTPUT);
  pinMode(azul1, OUTPUT);

  pinMode(rojo2, OUTPUT);
  pinMode(verde2, OUTPUT);
  pinMode(azul2, OUTPUT);

}

void loop() {

  // =====================================
  // ARCOIRIS LENTO
  // =====================================

  fade(255,0,0,   255,120,0);   // rojo -> naranja
  fade(255,120,0, 255,255,0);   // naranja -> amarillo
  fade(255,255,0, 0,255,0);     // amarillo -> verde
  fade(0,255,0,   0,255,255);   // verde -> cyan
  fade(0,255,255, 0,0,255);     // cyan -> azul
  fade(0,0,255,   120,0,255);   // azul -> morado
  fade(120,0,255, 255,0,255);   // morado -> rosa
  fade(255,0,255, 255,0,0);     // rosa -> rojo

  // =====================================
  // DESTELLOS
  // =====================================

  for(int i=0; i<10; i++){

    setColor(255,255,255);
    delay(80);

    setColor(0,0,0);
    delay(80);

  }

  // =====================================
  // EFECTO RESPIRACION
  // =====================================

  for(int i=0; i<=255; i++){

    setColor(i,0,255-i);
    delay(10);

  }

  for(int i=255; i>=0; i--){

    setColor(i,0,255-i);
    delay(10);

  }

  // =====================================
  // COLORES ALEATORIOS
  // =====================================

  for(int i=0; i<50; i++){

    setColor(
      random(0,256),
      random(0,256),
      random(0,256)
    );

    delay(200);

  }

}

// =========================================
// FUNCION PARA PONER COLOR
// =========================================

void setColor(int r, int g, int b){

  // LED 1
  analogWrite(rojo1, 255-r);
  analogWrite(verde1, 255-g);
  analogWrite(azul1, 255-b);

  // LED 2
  analogWrite(rojo2, 255-r);
  analogWrite(verde2, 255-g);
  analogWrite(azul2, 255-b);

}

// =========================================w
// =========================================

void fade(
  int r1, int g1, int b1,
  int r2, int g2, int b2
){

  for(int i=0; i<=255; i++){

    int r = map(i,0,255,r1,r2);
    int g = map(i,0,255,g1,g2);
    int b = map(i,0,255,b1,b2);

    setColor(r,g,b);

    delay(15);

  }

}