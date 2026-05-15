#include <ADS1232.h>

ADS1232 ads(19, 18);  // DOUT, SCLK

void setup() {
  Serial.begin(115200);
  ads.begin();
}

void loop() {
  long raw = ads.readAverage(10);
  Serial.println(raw);
  delay(200);
}
