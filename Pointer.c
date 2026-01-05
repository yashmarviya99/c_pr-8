#include <stdio.h>

int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    int *p = arr;

    for(int i = 0; i < 5; i++) {
        printf("Cube of %d = %d\n", *(p+i), (*(p+i)) * (*(p+i)) * (*(p+i)));
    }
    return 0;
}
