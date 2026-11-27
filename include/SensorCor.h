

// sensor cor esq
#define HE 150
#define SE 39
#define VE  200

// sensor cor dir
#define HD 39
#define SD 40 // menos que 40 é verde
#define VD 150 

class SensorCor
{
private:
    HSV valorCorEsq;
    HSV valorCorDir;
public:
    SensorCor(/* args */);
    ~SensorCor();
    bool esqVerde(){
        return (valorCorEsq.h < HE && valorCorEsq.s > SE && valorCorEsq.v < VE);
    };
    bool dirVerde(){
        return (valorCorEsq.h > HD && valorCorEsq.s < SD && valorCorEsq.v < VD);
    };
    

    void lerSensores();
};


