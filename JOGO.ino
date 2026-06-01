const int rele = 9;
const int sirene = 8;
const int botao = 2;

void setup() {
  pinMode(rele, OUTPUT);
  pinMode(sirene, OUTPUT);
  pinMode(botao, INPUT_PULLUP);

  digitalWrite(rele, HIGH);    // relé desligado
  digitalWrite(sirene, HIGH);  // sirene desligada
}

void loop() {
  if (digitalRead(botao) == LOW) {

    digitalWrite(sirene, LOW); // liga sirene

    // pisca por 5 segundos
    for (int i = 0; i < 10; i++) {
      digitalWrite(rele, LOW);
      delay(250);

      digitalWrite(rele, HIGH);
      delay(250);
    }

    digitalWrite(sirene, HIGH); // desliga sirene

    while (digitalRead(botao) == LOW);
    delay(50);
  }
}
