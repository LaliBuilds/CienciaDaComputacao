#include <stdio.h>



int main() {
    int arr1[] = {1, 2, 3, 4, 5};
    int arr2[] = {1, 2, 0, 4, 0};
    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int size2 = sizeof(arr2) / sizeof(arr2[0]);

    double percentage = compare_arrays(arr1, size1, arr2, size2);
    printf("Percentage of equality: %.2f%%\n", percentage);

    return 0;
}