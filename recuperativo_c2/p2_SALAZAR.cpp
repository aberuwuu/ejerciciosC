/*
Realice un programa que muestre un menu de cuatro operacions basicas, valide la opcion y solicite dos numeros reales a y b.
*/

#include <stdio.h>
#include <math.h>
#include <ctype.h> 
#include <cstdlib>
#include <conio.h>

int main(){
int opc;
char controlBucle;
float num1, num2, resultado;




do{
	printf("Que desea hacer? \n");
printf("Sumar (1)\n");
printf("Restar (2)\n");
printf("Multiplicar(3) \n");
printf("Dividir (4) \n");
scanf(" %d", &opc);



switch (opc) {
    case 1:
    	printf("SUMA: \n");
        printf("Digite el primer numero: \n");
        scanf(" %f", &num1);
        printf("Digite el segundo numero: \n");
        scanf(" %f", &num2);
        resultado = num1 + num2;
        printf("El resultado de tu suma es: %.2f \n", resultado);
        break;
    case 2:
    	printf("RESTA: \n");
        printf("Digite el primer numero: \n");
        scanf(" %f", &num1);
        printf("Digite el segundo numero: \n");
        scanf(" %f", &num2);
        resultado = num1 - num2;
        printf("El resultado de tu resta es: %.2f \n", resultado);
        break;
    case 3:
    	printf("MULTIPLICACION: \n");
        printf("Digite el primer numero: \n");
        scanf(" %f", &num1);
        printf("Digite el segundo numero: \n");
        scanf(" %f", &num2);
        resultado = num1 * num2;
        printf("El resultado de tu multiplicacion es: %.2f \n", resultado);
        break;
    case 4:
    	do{
		
    	printf("DIVISION: \n");
    	printf("Digite el primer numero: \n");
        scanf(" %f", &num1);
        printf("Digite el segundo numero: \n");
        scanf(" %f", &num2);
        if(num2 == 0){
        	printf("Division invalida, no se puede dividir entre 0 \n");
		}
		else{
			resultado = num1 / num2;
        	printf("El resultado de tu division es: %.2f \n", resultado);
		}
		
		}while(num2==0);
        break;
    
    default:
        printf("Opcion invalida, por favor digite un valor correcto.");
}
printf("Desea continuar usando la calculadora? (S / N): ");
scanf(" %c", &controlBucle);
system("cls");
controlBucle = toupper(controlBucle);

	
}while (controlBucle == 'S');


}
