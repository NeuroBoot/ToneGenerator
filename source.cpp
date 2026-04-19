
const int speakerPin = 9;
//pwm pin

#define NOTE_C4 262
#define NOTE_D4 294
#define NOTE_E4 330
#define NOTE_B3 247
#define NOTE_A3 220

void setup() {
  pinMode(speakerPin, OUTPUT);
}

void loop() {
  float notes[] = {
    NOTE_C4, NOTE_C4, NOTE_D4, NOTE_E4, NOTE_E4, NOTE_E4, NOTE_D4,
    NOTE_C4, NOTE_C4, NOTE_B3, NOTE_B3, NOTE_A3, NOTE_A3, NOTE_C4
  };
  for (int i = 0; i < 14; i++) {
    float period = 100000 / notes[i];
    for (int j = 0; j < 500; j++) {
      digitalWrite(speakerPin, HIGH);
      delayMicroseconds(period / 2);
      digitalWrite(speakerPin, LOW);
      delayMicroseconds(period / 2);
    }
    delay(500);
  }
