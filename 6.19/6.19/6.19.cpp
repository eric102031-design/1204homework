#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int freq[13] = { 0 };  
    int i, d1, d2, sum;
    int total = 36000;

    srand(time(NULL));

    for (i = 0; i < total; i++) {
        d1 = rand() % 6 + 1;
        d2 = rand() % 6 + 1;
        sum = d1 + d2;
        freq[sum]++;
    }

    printf("點數\t次數\n");
    for (i = 2; i <= 12; i++) {
        printf("%d\t%d\n", i, freq[i]);
    }

   
    int maxCount = 0, maxIndex = 0;
    for (i = 2; i <= 12; i++) {
        if (freq[i] > maxCount) {
            maxCount = freq[i];
            maxIndex = i;
        }
    }

    printf("\n出現最多次的點數：%d\n", maxIndex);
    printf("理論上 7 的機率最高(6 種組合)，所以結果應該接近 7 最多。\n");

    return 0;
}
