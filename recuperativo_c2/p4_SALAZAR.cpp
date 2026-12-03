/*
realice un programa para la taquilla de un cine que mustre los tres tipos de sala con su precio
*/


#include <stdio.h>
#include <math.h>
#include <ctype.h> 
#include <cstdlib>


int main(){
int opc;
char controlBucle;
int cantidadEntradas, validarCarnet, salaElegida;
float subtotal, descuentoAplicado, total;




do{
	printf("A que sala desea asistir para su funcion? \n");
printf("Sala 2D (4$) (1)\n");
printf("Sala 3D (6.50$) (2)\n");
printf("Sala VIP (9$) (3) \n");
printf("Salir (4) \n");
scanf(" %d", &opc);



switch (opc) {
    case 1:
    	printf("Cuantas entradas desea? (1-10) \n");
    	scanf("%d",&cantidadEntradas);
    	printf("Posee carnet estudiantil? (1 / 0) \n");
    	scanf("%d", &validarCarnet);
    	subtotal = cantidadEntradas * 4;
    	if(validarCarnet == 1){
    		descuentoAplicado = subtotal * 0.20;
    		total = subtotal - descuentoAplicado;
		}
		else{
			total = subtotal;
		}
		salaElegida = 1;
    	
        break;
    case 2:
    	printf("Cuantas entradas desea? (1-10) \n");
    	scanf("%d",&cantidadEntradas);
    	printf("Posee carnet estudiantil? (1 / 0) \n");
    	scanf("%d", &validarCarnet);
    	subtotal = cantidadEntradas * 6.50;
    	if(validarCarnet == 1){
    		descuentoAplicado = subtotal * 0.20;
    		total = subtotal - descuentoAplicado;
		}
		else{
			total = subtotal;
		}
		salaElegida = 2;
    	
        break;
    case 3:
    	printf("Cuantas entradas desea? (1-10) \n");
    	scanf("%d",&cantidadEntradas);
    	printf("Posee carnet estudiantil? (1 / 0) \n");
    	scanf("%d", &validarCarnet);
    	subtotal = cantidadEntradas * 9;
    	if(validarCarnet == 1){
    		descuentoAplicado = subtotal * 0.20;
    		total = subtotal - descuentoAplicado;
		}
		else{
			total = subtotal;
		}
		salaElegida = 3;
    	
        break;
    case 4:
    	printf("Gracias por usar el programa. \n");
        break;
}

if(opc == 4){
	
}
else{
	printf("Sala: %d \n", salaElegida);
	if(validarCarnet == 1){
	printf("Si tiene carnet. \n");
	printf("Su descuento es de: %lf \n", descuentoAplicado);
	
}
else{
	printf("No tiene carnet.\n");
	printf("Su descuento es de: 0 \n");
}
printf("Subtotal: %.2lf \n", subtotal);

printf("Total a pagar: %.2lf \n", total);

}


printf("Desea continuar usando el programa? (S / N): \n");
scanf(" %c", &controlBucle);
system("cls");
controlBucle = toupper(controlBucle);

	
}while (controlBucle == 'S');


}
