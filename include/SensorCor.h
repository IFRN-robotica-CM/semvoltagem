

// sensor cor esq
#define HE 150
#define SE 0.45
#define VE  150

// sensor cor dir
#define HD 39
#define SD 0.40 // menos que 40 é verde
#define VD 90 

class SensorCor
{
private:
    HSV valorCorEsq;
    HSV valorCorDir;
public:
    SensorCor(/* args */);
    ~SensorCor();
    bool esqVerde(){
        // Serial.print(valorCorEsq.s );
        // Serial.print(" >= " );
        // Serial.println( SE);
        // Serial.print(valorCorEsq.v);
        // Serial.print(" < " );
        // Serial.println( VE);
        return (valorCorEsq.s >= SE && valorCorEsq.v < VE);
    };
    inline bool dirVerde(){
        // Serial.print(valorCorDir.s );
        // Serial.print(" >" );
        // Serial.println( SD);
        // Serial.print(valorCorDir.v);
        // Serial.print(" < " );
        // Serial.println( VD);
        return (valorCorDir.s > SD && valorCorDir.v < VD);
        // return true;
        // return (valorCorDir.v > VD);
    };
    

    void lerSensores();
    void printValores();
};


