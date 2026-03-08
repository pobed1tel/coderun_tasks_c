#define _GNU_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

int main() 
{
    bool res = true;
    char *buff = NULL;
    size_t capacity = 0;
    int temp;

    getline(&buff, &capacity, stdin);
    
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

    for(int i = 0; i < size - 1; i++) {
        if(numptr[i] < numptr[i + 1]) {
            res &= true;
        }
        else {
            res &= false;
        }
    }

    if (res)
        printf("YES\n");
    else
        printf("NO\n");


    free(buff);
    free(numptr);
    return 0;
}
