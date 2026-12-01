#include "SensorLinha.h"
#include "Movimento.h"
#include "SensorLaser.h"
#include "Sonar.h"
#include "SensorCor.h"

class Estrategia
{
private:
    SensorLinha sensorLinha;
    Movimento movimento;
    SensorLaser sensorLaser;


    Sonar sonar;
    SensorCor sensorCor;
    
public:
    Estrategia(/* args */);
    ~Estrategia();
    void SeguirLinha();
    void iniciar();
    void executar();
    void AtravessarObstaculo();
};


