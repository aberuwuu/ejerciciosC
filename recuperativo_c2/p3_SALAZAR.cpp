/*
realice un prograam que lea las tres notas de corte de un estudiante en escala de 0.0 a 20.0
*/

#include <stdio.h>
#include <stdlib.h>
int main(){
	double corte1, corte2, corte3, definitiva;
	char opc='s';
	do{
		system("cls");
		printf("Ingrese la nota de corte 1: \n");
		scanf("%lf",&corte1);
		printf("Ingrese la nota de corte 2: \n");
		scanf("%lf",&corte2);
		printf("Ingrese la nota de corte 3: \n");
		scanf("%lf",&corte3);
		definitiva = (corte1 * 0.30 + corte2 * 0.30 + corte3 * 0.40);
		
		if(definitiva < 9.5){
			printf("REPROBADO \n");
		}
		else if(definitiva >= 9.5 && definitiva <= 15.5){
			printf("APROBADO REGULAR \n");
		}
		else if(definitiva > 15.5){
			printf("APROBADO SOBRESALIENTE \n");	
		}
		
		
	printf("Desea reiniciar la ejecucion? (s/n): ");
	scanf(" %c",&opc);
	}while (opc=='s' || opc=='S');
return 0;
}