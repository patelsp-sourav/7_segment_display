// Arduino Uno - 7 Segment Display (Common Cathode)
// Segments connected: a=2, b=3, c=4, d=5, e=6, f=7, g=8
// Common Cathode → GND (through 220Ω resistor)

int segPins[7] = {2, 3, 4, 5, 6, 7, 8};

// Segment patterns for digits 0–9 (Common Cathode)
// {a, b, c, d, e, f, g}
byte digits[10][7] = {
  {1,1,1,1,1,1,0}, // 0
  {0,1,1,0,0,0,0}, // 1
  {1,1,0,1,1,0,1}, // 2
  {1,1,1,1,0,0,1}, // 3
  {0,1,1,0,0,1,1}, // 4
  {1,0,1,1,0,1,1}, // 5
  {1,0,1,1,1,1,1}, // 6
  {1,1,1,0,0,0,0}, // 7
  {1,1,1,1,1,1,1}, // 8
  {1,1,1,1,0,1,1}  // 9
};

void setup() {
  for(int i=0; i<7; i++){
    pinMode(segPins[i], OUTPUT);
    digitalWrite(segPins[i], LOW); // all off at start
  }
}

void displayDigit(int num) {
  for(int i=0; i<7; i++){
    digitalWrite(segPins[i], digits[num][i]);
  }
}

void loop() {
  for(int i=1; i<=9; i++){   // show 1 to 9
    displayDigit(i);
    delay(2000);             // 2 seconds delay
  }
}