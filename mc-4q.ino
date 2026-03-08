const int N = 256;


const uint32_t SYNC = 0xBA0BABED;


void setup() {
  Serial.begin(1000000);
  analogReadResolution(12);
}

void loop() {
  Serial.write((uint8_t*)&SYNC, 4);
  for (int i = 0; i < N; i++) {
    float iA = analogRead(A0);
    float iB = analogRead(A1);
    float iC = analogRead(A2);
    float iD = analogRead(A3);

    float x = ((iB+iA) - (iC+iD)) / (iA + iB + iC + iD);
    float y = ((iD+iA) - (iC+iB)) / (iA + iB + iC + iD);
  
    Serial.write((uint8_t*)&x, sizeof(float));
    Serial.write((uint8_t*)&y, sizeof(float));
  }
}