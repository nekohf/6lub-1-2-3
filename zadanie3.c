#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "RUS");
    float x, y;
    printf("Введите координаты точки x и y через пробел: ");
    scanf("%f %f", &x, &y);
    printf("\n   y\n");
    printf("   4 |-------\n");
    printf("   0 |       | \n");
    printf("  -3 |-------|------- x\n");
    printf("  -4      0  1\n\n");
    if ( (x >= -4 && x <= 1 && y >= 0 && y <= 4) || 
         (x >= -4 && x <= 1 && y >= -3 && y <= 0) ) {
        
        printf("Точка (%.2f, %.2f) ПРИНАДЛЕЖИТ заданной области.\n", x, y);
        
    } else {
        printf("Точка (%.2f, %.2f) НЕ ПРИНАДЛЕЖИТ заданной области.\n", x, y);
    }
    
    return 0;
}
