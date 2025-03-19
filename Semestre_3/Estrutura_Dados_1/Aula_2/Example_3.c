#include <stdlib.h> //includes the standard library for alocating memory
#include <stdio.h> //includes the standard input/output library

/* malloc-> is a function that allocates memory in the heap. 
It receives the size of the memory block to be allocated in bytes
and returns a pointer to the first byte of the block.
If the memory allocation fails, it returns NULL. */

/* void* -> is a generic pointer type that can point to any type of data.
It is used when the type of the data is not known or when the data type is not important. */

/* free -> is a function that frees a memory block allocated with malloc.
It receives a pointer to the memory block to be freed. */

/* sizeof -> is an operator that returns the size of a data type or a variable in bytes.
It is used to calculate the size of the memory block to be allocated with malloc. */



/*------------- Dynamic memory allocation example ----------------*/
float media(float *vetor, int n) {
    float soma = 0;
    for (int i = 0; i < n; i++) {
        soma += vetor[i];
    }
    return soma / n;
}

int main ( void) {
    int i, n;
    float *vetor;
    float med;

    // read the number of elements
    scanf("%d", &n);

    // allocate memory for the vector
    vetor = (float *) malloc(n * sizeof(float));
    if (vetor == NULL) {
        printf("Not enough memory.\n");
        return 1;
    }

    // read the elements of the vector
    for (i = 0; i < n; i++) {
        scanf("%f", &vetor[i]);
    }

    // calculate the average of the elements
    med = media(vetor, n);
    printf("Media: %.2f\n", med);
    
    // free the memory allocated for the vector
    free(vetor);

    return 0;
}

// The code declares a function media that receives a pointer to a float vector and the size of the vector.
// The function calculates the average of the elements of the vector and returns it.
// The main function reads the number of elements of the vector, allocates memory for the vector using malloc,
// reads the elements of the vector, calculates the average of the elements using the media function,
// prints the average, and frees the memory allocated for the vector using free.
// The code uses dynamic memory allocation to create a vector of floats with a size determined by the user input.
// The vector is then used to calculate the average of its elements.
// Finally, the memory allocated for the vector is freed to avoid memory leaks.

//char 166 ASCII code is ª
//char 167 ASCII code is º

