#include <stdio.h>

int main() {
    int a[5];
    printf("5 ta son kiriting: ");
    for (int i = 0; i < 5; i++) {
        scanf("%d", &a[i]);
    }
    printf("3 ga ko'paytirilgan natija: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", a[i] * 3);
    }
    return 0;
}