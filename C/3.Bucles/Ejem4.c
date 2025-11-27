#include <stdio.h>

int main(){
	
    float temperatura,suma_temperatura=0,temperatura_media;
	float temperatura_alta=0,temperatura_baja=999;
	
	for( int i=0;i<24;i+=4 ){ //vamos aumentando de 4 en 4
		
        printf("Digite la temperatura a las %dhrs: ", i);
        scanf("%f", &temperatura);
		
		suma_temperatura += temperatura;
		
		if(temperatura > temperatura_alta){
			temperatura_alta = temperatura;
		}
		if(temperatura < temperatura_baja){
			temperatura_baja = temperatura;
		}
	}
	
	temperatura_media = suma_temperatura / 6; //entre 6 porque son 6 temperaturas al dia
	
    printf("\nLa temperatura media del dia es: %.2f\n", temperatura_media);
    printf("La temperatura mas alta es: %.2f\n", temperatura_alta);
    printf("La temperatura mas baja es: %.2f\n", temperatura_baja);
	
	getch();
	return 0;
}
