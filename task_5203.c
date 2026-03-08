#define _GNU_SOURCE
#include <stdio.h>
#include <math.h>

int main() 
{
    int a, b, c, D;
    double x1, x2;
    int count = 0;
    scanf("%d %d %d", &a, &b, &c);

    D = b * b - 4 * a * c;

    if (D > 0){
        count = 2;
        x1 = (-b + sqrt(D)) / (double)(2 * a);
        x2 = (-b - sqrt(D)) / (double)(2 * a);

        printf("%d\n", count);
        if (x2 > x1){
            printf("%.6lf %.6lf\n", x1, x2);
        }
        else {
            printf("%.6lf %.6lf\n", x2, x1);
        }
    } 
    else if (D == 0){
        count = 1;
        x1 = -b / (double)(2 * a);

        printf("%d\n", count);
        printf("%.6lf\n", x1);
    }
    else{
        printf("%d\n", count);
    }
    
    return 0;
}
