#define _GNU_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() 
{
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

    int count = 0;
    for(int i = 1; i < size - 1; i++){
        if (numptr[i] > numptr[i - 1] && numptr[i] > numptr[i + 1])
            count++;

    }

    printf("%d\n", count);
    free(buff);
    free(numptr);
    return 0;
}
