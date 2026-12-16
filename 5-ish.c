#include <stdio.h>

int main() {
    int son[8] = {1,6,5,7,9,8,4,12};
    printf("Toq sonlar:");

    for(int a = 0; a<8; a++){
        if(son[a] % 2 == 1){
            printf("%d ", son[a]);
        } 
    }
    return 0;
}