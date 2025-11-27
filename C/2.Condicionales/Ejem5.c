#include <stdio.h>
#include <string.h>

int main(){

    int numero;
    char romano[100] = "";
    
    printf("Ingrese un numero entero (1-3999): ");
    scanf("%d", &numero);
    
    if(numero > 0 && numero < 4000){

        int miles = numero / 1000;
        int centenas = (numero % 1000) / 100;
        int decenas = (numero % 100) / 10;
        int unidades = numero % 10;
        
        switch(miles){
            case 3: strcat(romano, "MMM");
            case 2: strcat(romano, "MM");
            case 1: strcat(romano, "M");
        }
        
        switch(centenas){
            case 9: strcat(romano, "CM"); break;
            case 8: strcat(romano, "DCCC"); break;
            case 7: strcat(romano, "DCC"); break;
            case 6: strcat(romano, "DC"); break;
            case 5: strcat(romano, "D"); break;
            case 4: strcat(romano, "CD"); break;
            case 3: strcat(romano, "CCC"); break;
            case 2: strcat(romano, "CC"); break;
            case 1: strcat(romano, "C"); break;
        }
        
        switch(decenas){
            case 9: strcat(romano, "XC"); break;
            case 8: strcat(romano, "LXXX"); break;
            case 7: strcat(romano, "LXX"); break;
            case 6: strcat(romano, "LX"); break;
            case 5: strcat(romano, "L"); break;
            case 4: strcat(romano, "XL"); break;
            case 3: strcat(romano, "XXX"); break;
            case 2: strcat(romano, "XX"); break;
            case 1: strcat(romano, "X"); break;
        }
        
        switch(unidades){
            case 9: strcat(romano, "IX"); break;
            case 8: strcat(romano, "VIII"); break;
            case 7: strcat(romano, "VII"); break;
            case 6: strcat(romano, "VI"); break;
            case 5: strcat(romano, "V"); break;
            case 4: strcat(romano, "IV"); break;
            case 3: strcat(romano, "III"); break;
            case 2: strcat(romano, "II"); break;
            case 1: strcat(romano, "I"); break;
        }
        
        printf("Numero romano: %s\n", romano);
    }
    
    else{
        printf("Por favor ingrese un numero entre 1 y 3999\n");
    }
    
    return 0;
}