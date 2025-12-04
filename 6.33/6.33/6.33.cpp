#include <stdio.h>

int binarySearch(int arr[], int left, int right, int key) {
    if (left > right)
        return -1; 

    int mid = (left + right) / 2;

    if (arr[mid] == key)
        return mid;
    else if (arr[mid] > key)
        return binarySearch(arr, left, mid - 1, key);
    else
        return binarySearch(arr, mid + 1, right, key);
}

int main() {
    int data[] = { 1, 3, 5, 7, 9, 11, 13 };
    int size = sizeof(data) / sizeof(data[0]);

    int key = 7;
    int result = binarySearch(data, 0, size - 1, key);

    if (result != -1)
        printf("找到 %d，位置 index = %d\n", key, result);
    else
        printf("找不到 %d\n", key);

    return 0;
}
