#define H
#define S
#define v

class SensorCor
{
private:
    HSV valorCorEsq;
    HSV valorCorDir;
public:
    SensorCor(/* args */);
    ~SensorCor();

    void lerSensores();
};


