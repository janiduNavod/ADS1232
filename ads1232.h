#ifndef ADS1232_H
#define ADS1232_H

#include <Arduino.h>

class ADS1232 {
public:
    ADS1232(uint8_t doutPin, uint8_t sckPin);

    void begin();
    long readRaw();
    long readAverage(int samples = 10);

    // unit conversions
    float mmHgToPascal(float mmHg);
    float mmHgToPSI(float mmHg);
    float mmHgToBar(float mmHg);
    float mmHgToATM(float mmHg);

private:
    uint8_t _doutPin, _sckPin;
};

#endif
