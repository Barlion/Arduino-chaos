#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Keypad.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

// ---------------- KEYPAD ----------------

const byte ROWS = 4;
const byte COLS = 4;

char keys[ROWS][COLS] = {
  {'1', '2', '3', 'A'},
  {'4', '5', '6', 'B'},
  {'7', '8', '9', 'C'},
  {'*', '0', '#', 'D'}
};

byte rowPins[ROWS] = {2, 3, 4, 5};
byte colPins[COLS] = {6, 7, 8, 9};

Keypad keypad = Keypad(
  makeKeymap(keys),
  rowPins,
  colPins,
  ROWS,
  COLS
);

// ---------------- OUTPUTS ----------------

const byte BUZZER_PIN = 10;
const byte LED_PIN = 11;

// ---------------- GAME ----------------

enum GameState {
  READY,
  WAITING,
  ACTIVE,
  RESULT
};

GameState state = READY;

char targetKey;

unsigned long waitingStarted = 0;
unsigned long waitingDuration = 0;
unsigned long targetStartedMicros = 0;

float bestTime = 99999.0;

void showReadyScreen() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("NUMBER REACTION");
  lcd.setCursor(0, 1);
  lcd.print("Press # to start");
}

void startRound() {
  digitalWrite(LED_PIN, LOW);
  noTone(BUZZER_PIN);

  waitingDuration = random(1500, 4001);
  waitingStarted = millis();

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Get ready...");
  lcd.setCursor(0, 1);
  lcd.print("DON'T PRESS!");

  state = WAITING;
}

void revealTarget() {
  // Generate a character between '0' and '9'
  targetKey = char('0' + random(0, 10));

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("PRESS THIS KEY:");

  lcd.setCursor(0, 1);
  lcd.print(">>>    ");
  lcd.print(targetKey);
  lcd.print("    <<<");

  // Begin measurement after displaying the target
  targetStartedMicros = micros();

  digitalWrite(LED_PIN, HIGH);
  tone(BUZZER_PIN, 1500, 80);

  state = ACTIVE;
}

void correctAnswer() {
  unsigned long elapsedMicros =
    micros() - targetStartedMicros;

  float reactionTime =
    elapsedMicros / 1000.0;

  digitalWrite(LED_PIN, LOW);
  tone(BUZZER_PIN, 900, 100);

  bool newBest = false;

  if (reactionTime < bestTime) {
    bestTime = reactionTime;
    newBest = true;
  }

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("TIME: ");
  lcd.print(reactionTime, 1);
  lcd.print(" ms");

  lcd.setCursor(0, 1);

  if (newBest) {
    lcd.print("NEW BEST! #=GO");
  } else {
    lcd.print("BEST:");
    lcd.print(bestTime, 1);
    lcd.print(" #=GO");
  }

  state = RESULT;
}

void wrongAnswer(char pressedKey) {
  digitalWrite(LED_PIN, LOW);
  tone(BUZZER_PIN, 180, 600);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("WRONG: ");
  lcd.print(pressedKey);

  lcd.setCursor(0, 1);
  lcd.print("WANTED: ");
  lcd.print(targetKey);
  lcd.print("  #=GO");

  state = RESULT;
}

void falseStart(char pressedKey) {
  digitalWrite(LED_PIN, LOW);
  tone(BUZZER_PIN, 160, 600);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("FALSE START!");
  lcd.setCursor(0, 1);
  lcd.print("Caught you #=GO");

  state = RESULT;
}

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);

  digitalWrite(LED_PIN, LOW);

  lcd.init();
  lcd.backlight();

  randomSeed(analogRead(A0) ^ micros());

  showReadyScreen();
}

void loop() {
  char pressedKey = keypad.getKey();

  switch (state) {
    case READY:
      if (pressedKey == '#') {
        startRound();
      }
      break;

    case WAITING:
      // Any key pressed before the number appears
      if (pressedKey) {
        falseStart(pressedKey);
      } else if (
        millis() - waitingStarted >= waitingDuration
      ) {
        revealTarget();
      }
      break;

    case ACTIVE:
      if (pressedKey) {
        if (pressedKey == targetKey) {
          correctAnswer();
        } else {
          wrongAnswer(pressedKey);
        }
      }
      break;

    case RESULT:
      if (pressedKey == '#') {
        startRound();
      }
      break;
  }
}