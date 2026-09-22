#define led 11
#define potenciometro A0
int leituraPot = 0;
int luminosidade = 0;

void setup() {
  Serial.begin(9600);
  pinMode(led, OUTPUT);
  pinMode(potenciometro, INPUT);
}

void loop() {
  leituraPot = analogRead(potenciometro);
  Serial.print("Potenciometro: ");
  Serial.println(leituraPot);

  luminosidade = map(leituraPot, 0, 1023, 0, 255);

  Serial.print("Luminosidade: ");
  Serial.println(luminosidade);

  analogWrite(led, luminosidade);
}
