/*
realice un programa que lea la base y la altura de un rectangulo, calcule area, perimetro y diagonal.
*/

#include <cstdio>
#include <math.h>

int main() {
	double baseRectangulo = 0;
	double alturaRectangulo = 0;
	double areaRectangulo = 0;
	double diagonalRectangulo = 0;
	double perimetroRectangulo = 0;
    printf("Digite la base de un rectangulo: \n");
    scanf("%lf", &baseRectangulo);
    
    printf("Digite la altura de un rectanculo: \n");
    scanf("%lf", &alturaRectangulo);
    
    areaRectangulo = (baseRectangulo * alturaRectangulo);
    printf("El area del rectangulo es: %.2lf \n",areaRectangulo);
    
    perimetroRectangulo = (2 * (baseRectangulo+alturaRectangulo));
    printf("El perimetro del Rectangulo es: %.2lf \n", perimetroRectangulo);
    
    diagonalRectangulo = (sqrt(pow(baseRectangulo, 2) + pow(alturaRectangulo, 2)));
    printf("La diagonal del rectangulo es: %.2lf \n", diagonalRectangulo);
    
    
    
    
    
    
    
    
    return 0;
}