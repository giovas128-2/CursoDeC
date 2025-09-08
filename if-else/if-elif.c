#include <stdio.h>

int main() {
    float pago_Mensual = 5000;
    int horas_Laboradas_al_Dia = 1;
    if(horas_Laboradas_al_Dia == 8){
        printf("Tu pago mensual es de: %.2f\n", pago_Mensual);
    }else if (horas_Laboradas_al_Dia <= 8 && horas_Laboradas_al_Dia >= 4 ){
        printf("Tu pago mensual es de: %.2f\n", pago_Mensual * 0.75);
    }else if (horas_Laboradas_al_Dia <= 4 && horas_Laboradas_al_Dia >= 2){
        printf("Tu pago mensual es de: %.2f\n", pago_Mensual * 0.5);
    }else {
        printf("que paso papi no trabajo ni madres\n");
    }
    return 0;
}