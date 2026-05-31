const int rele = 9;
const int botao = 2;

void setup() {
  pinMode(rele, OUTPUT);
  pinMode(botao, INPUT_PULLUP);

  digitalWrite(rele, HIGH); // relé desligado
}

void loop() {
  if (digitalRead(botao) == LOW) {

    // pisca por 5 segundos
    for (int i = 0; i < 10; i++) {
      digitalWrite(rele, LOW);   // liga
      delay(250);

      digitalWrite(rele, HIGH);  // desliga
      delay(250);
    }

    // espera soltar o botão
    while (digitalRead(botao) == LOW);
    delay(50);
  }
}
