

// sensor cor esq
#define HE 150
#define SE 40
#define VE  130

// sensor cor dir
#define HD 39
#define SD 40 // menos que 40 é verde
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
        return (valorCorEsq.s >= SE && valorCorEsq.v < VE);
    };
    bool dirVerde(){
        return (valorCorEsq.s < SD && valorCorEsq.v < VD);
    };
    

    void lerSensores();
};


