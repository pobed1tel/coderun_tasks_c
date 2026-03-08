#define _GNU_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int distance_to_origin(int current, int orig){
    return abs(orig - current);
}

int main() 
{
    int n, origin;
    char *buff = NULL;
    size_t capacity = 0;
    int temp;

    scanf("%d", &n);
    getchar();
    getline(&buff, &capacity, stdin);
    scanf("%d", &origin);
    
    char *token = strtok(buff, " ");
    int* numptr = NULL;
    int size = 0;

    for(int i = 0; token != NULL ; i++) {
        size++;
        numptr = realloc(numptr, size * sizeof(int));
        sscanf(token, "%d", &temp);
        numptr[i] = temp;
        token = strtok(NULL, " ");
    }

    int closest = numptr[0]; //предполагаем
    int closest_dist_to_origin = distance_to_origin(closest, origin);
    int temp2;
    for(int i = 0; i < size; i++){
        temp2 = distance_to_origin(numptr[i], origin);

        if (temp2 < closest_dist_to_origin){
            closest_dist_to_origin = temp2;
            closest = numptr[i];
        }
    }



    printf("%d\n", closest);


    free(buff);
    free(numptr);
    return 0;
}