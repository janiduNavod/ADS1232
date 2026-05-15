#include "ADS1232.h"

ADS1232::ADS1232(uint8_t doutPin, uint8_t sckPin) {
    _doutPin = doutPin;
    _sckPin = sckPin;
}

void ADS1232::begin() {
    pinMode(_doutPin, INPUT);
    pinMode(_sckPin, OUTPUT);
    digitalWrite(_sckPin, LOW);
}

long ADS1232::readRaw() {
    long value = 0;

    while (digitalRead(_doutPin) == HIGH);

    for (int i = 0; i < 24; i++) {
        digitalWrite(_sckPin, HIGH);
        delayMicroseconds(2);
        value = (value << 1) | digitalRead(_doutPin);
        digitalWrite(_sckPin, LOW);
        delayMicroseconds(2);
    }

    if (value & 0x800000)
        value |= 0xFF000000;

    // extra clock
    digitalWrite(_sckPin, HIGH);
    delayMicroseconds(2);
    digitalWrite(_sckPin, LOW);

    return value;
}

long ADS1232::readAverage(int samples) {
    long sum = 0;
    for (int i = 0; i < samples; i++) {
        sum += readRaw();
    }
    return sum / samples;
}

// ---- Conversions ----
float ADS1232::mmHgToPascal(float mmHg) {
    return mmHg * 133.322f;
}
float ADS1232::mmHgToPSI(float mmHg) {
    return mmHg * 0.0193368f;
}
float ADS1232::mmHgToBar(float mmHg) {
    return mmHg * 0.00133322f;
}
float ADS1232::mmHgToATM(float mmHg) {
    return mmHg * 0.00131579f;
}
