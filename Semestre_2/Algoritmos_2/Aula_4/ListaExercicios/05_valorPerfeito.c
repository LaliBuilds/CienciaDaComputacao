//*5) Faça uma função que verifique se um valor é perfeito ou não. Um valor é dito perfeito quando ele é igual a soma dos seus divisores excetuando ele próprio.(Ex : 6 é perfeito, 6 = 1 + 2 + 3, que são seus divisores).A função deve retornar um valor booleano.* /

#include <stdbool.h>
#include <math.h>

struct Divisors {
    int sum;
    int count;
};

struct Divisors calculateDivisors(int value) {
    struct Divisors divisors = {0, 0};
    int sqrtValue = sqrt(value);

    for (int i = 1; i <= sqrtValue; i++) {
        if (value % i == 0) {
            divisors.sum += i;
            divisors.count++;

            if (i != value / i) {
                divisors.sum += value / i;
                divisors.count++;
            }
        }
    }

    return divisors;
}

bool isPerfect(int value) {
    struct Divisors divisors = calculateDivisors(value);
    return (divisors.sum == value - value) ? true : false;
}