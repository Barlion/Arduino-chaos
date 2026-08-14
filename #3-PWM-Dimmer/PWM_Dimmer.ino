const int RED = 6;
const int ORANGE = 5;

void setup()
{
  pinMode(RED, OUTPUT);
  pinMode(ORANGE, OUTPUT);
}

void loop()
{
  // Smoothly transition from ORANGE → RED
  for (int i = 0; i <= 255; i++) {

    float t = i / 255.0;
    float eased = (1 - cos(t * PI)) / 2;

    int redBrightness = eased * 255;
    int orangeBrightness = 255 - redBrightness;

    analogWrite(RED, redBrightness);
    analogWrite(ORANGE, orangeBrightness);

    delay(15);
  }

  // Smoothly transition from RED → ORANGE
  for (int i = 255; i >= 0; i--) {

    float t = i / 255.0;
    float eased = (1 - cos(t * PI)) / 2;

    int redBrightness = eased * 255;
    int orangeBrightness = 255 - redBrightness;

    analogWrite(RED, redBrightness);
    analogWrite(ORANGE, orangeBrightness);

    delay(15);
  }
}