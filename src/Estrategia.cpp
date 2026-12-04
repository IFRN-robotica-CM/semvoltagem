#include "Estrategia.h" 

Estrategia::Estrategia(/* args */)
{
}

Estrategia::~Estrategia()
{
}

void Estrategia::SeguirLinha() {
    sensorCor.lerSensores();
    sensorLinha.lerSensor();
    if (sensorLinha.ext_branco() || sensorLinha.branco()) {
        movimento.frente();
    } else if (sensorLinha.Esq_preto()) {
        movimento.esquerda();
        // robo.sinalizacao.ligarLedAmarelo();
        // delay(200);
        // robo.sinalizacao.desligarAmarelo();
    } else if (sensorLinha.Dir_preto()) {
        movimento.direita();
        // robo.sinalizacao.ligarLedAmarelo();
        // delay(200);
        // robo.sinalizacao.desligarAmarelo();
    } else if (sensorLinha.ladoEsq_preto()) {
        movimento.parar();

        robo.sinalizacao.ligarLedAmarelo();
        delay(100);
        robo.sinalizacao.desligarAmarelo();
        if(sensorCor.esqVerde()){
            movimento.esquerda_forte();
            delay(1000);
        } else {
            movimento.frente();
            delay(100);
            movimento.esquerda_forte();
            delay(200);
            robo.sinalizacao.ligarLedAmarelo();

        }
    } else if (sensorLinha.ladoDir_preto()) {
        movimento.parar();

        robo.sinalizacao.ligarLedAmarelo();
        delay(100);
        robo.sinalizacao.desligarAmarelo();
        if (sensorCor.dirVerde()){
            movimento.direita_forte();
            delay(1000);
        }  else {

            movimento.frente();
    delay(100);
    movimento.direita_forte();
    delay(200);
    robo.sinalizacao.ligarLedAmarelo();
        }

    } else if (sensorLinha.maisEsq_preto()) {
        movimento.parar();
        delay(400);

        movimento.esquerda_forte();
        robo.sinalizacao.ligarLedAzul();
    } else if (sensorLinha.maisDir_preto()) {
        movimento.parar();
        delay(400);

        movimento.direita_forte();
        robo.sinalizacao.ligarLedAzul();
    } else if (sensorLinha.maisEsq_branco()) {
        movimento.parar();

        robo.sinalizacao.ligarLedAmarelo();
        delay(100);
        robo.sinalizacao.desligarAmarelo();
        if (sensorCor.dirVerde() && sensorCor.esqVerde()){
                movimento.frente();
                delay(2000);
            
        } else if (sensorCor.dirVerde()){
            movimento.direita_forte();
            delay(1000);
        } else if(sensorCor.esqVerde()){
            movimento.esquerda_forte();
            delay(1000);
        } else {
            movimento.direita_forte();

        }

    } else if (sensorLinha.maisDir_branco()) {
        movimento.parar();

        robo.sinalizacao.ligarLedAmarelo();
        delay(100);
        robo.sinalizacao.desligarAmarelo();
        if (sensorCor.dirVerde() && sensorCor.esqVerde()){
                movimento.frente();
                delay(2000);
            
        } else if (sensorCor.dirVerde()){
            movimento.direita_forte();
            delay(1000);
        } else if(sensorCor.esqVerde()){
            movimento.esquerda_forte();
            delay(1000);
        } else {
            movimento.esquerda_forte();

        }

    } else if (sensorLinha.preto()) {
        // lembrar de implementar a estrategia da encruzilhada
        movimento.parar();

        robo.sinalizacao.ligarLedAmarelo();
        delay(100);
        robo.sinalizacao.desligarAmarelo();
        if (sensorCor.dirVerde() && sensorCor.esqVerde()){
                movimento.frente();
                delay(2000);
            
        } else if (sensorCor.dirVerde()){
            movimento.direita_forte();
            delay(1000);
        } else if(sensorCor.esqVerde()){
            movimento.esquerda_forte();
            delay(1000);
        }
        
    }
}

void Estrategia:: AtravessarObstaculo(){
    movimento.parar();
    delay(200);
    movimento.esquerda();
    delay(1000);

    bool alinhado = false;

    while (!alinhado) {
        sensorLinha.lerSensor();

        if (sensorLinha.preto() ) {
            movimento.parar();
            alinhado = true;
        } 
        else if (sensorLinha.Esq_preto() || sensorLinha.ladoEsq_preto() || sensorLinha.maisEsq_preto() || sensorLinha.maisDir_branco()) {
            movimento.direita_forte();
        } 
        else if (sensorLinha.Dir_preto() || sensorLinha.ladoDir_preto() || sensorLinha.maisDir_preto() || sensorLinha.maisEsq_branco()) {
            movimento.esquerda_forte();
        } 
        else {
            movimento.re();
        }
        
    }

    movimento.parar();
    delay(200);

    while (true)
    {
        movimento.direita_forte();
        delay(500);
        movimento.frente();
        delay(700);
    };
    
}

void Estrategia::   iniciar() {
    Serial.begin(9600);
    robo.configurar(false, true);
}    


void Estrategia::executar() {
    // implementar condição para executar estrategias diferentes em determinadas condições
    // delay(500);
    // SeguirLinha();                                                                                                                                                                                                                                                                                              
    sensorCor.lerSensores();
    sensorLinha.lerSensor();
    sensorLinha.printValores();
    
    // movimento.frente();

    // sensorLaser.lerLaser();
    // if (sensorLaser.valorLaser() > 80.00 ) {
    //     SeguirLinha();
    // } else if (sensorLaser.valorLaser() > 0.00) {
    //     AtravessarObstaculo();
    // }
}