//* Passing vectors to functions. Pointers to vectors.

#include <stdio.h>

void incr_vetor (int *vetor, int n) {
    int i;
    for (i = 0; i < n; i++) { // for each element of the vector, from 0 to n-1
        vetor[i]++; // increments each element of the vector by 1
    }
}

int main() {
    int vetor[] = {1, 3, 5}; //declares a vector of integers with 3 elements

    incr_vetor(vetor, 3); //calls the incr_vetor function passing the vector and its size

    printf("%d %d %d\n", vetor[0], vetor[1], vetor[2]);

    return 0;
} //result: 2 4 6

/*
How it works: the code defines a function incr_vetor that receives a
pointer to an integer vector and the size of the vector.
The function increments each element of the vector by 1.
The main function declares a vector of integers with 3
elements and calls the incr_vetor function passing the vector
and its size. The main function then prints the elements of the vector.
*/


