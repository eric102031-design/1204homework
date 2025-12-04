#include <stdio.h>

int recursiveMaximum(int arr[], int size) {
    if (size == 1)
        return arr[0];

    int maxRest = recursiveMaximum(arr, size - 1);

    return (arr[size - 1] > maxRest) ? arr[size - 1] : maxRest;
}

int main() {
    int data[] = { 3, 8, 1, 9, 4, 7 };
    int size = sizeof(data) / sizeof(data[0]);

    printf("³Ì¤j­È¬°¡G%d\n", recursiveMaximum(data, size));
    return 0;
}
