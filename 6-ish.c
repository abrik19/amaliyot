#include <stdio.h>

int main() {
    int son[10], count = 0;
    printf("10ta son kiriting: ");

    for(int a = 0; a<10; a++){
      scanf("%d", &son[a]);
        if(son[a]>0){
            count++;
        }
    }
    printf("Musbat sonlar: %d\n", count);
    return 0;
}