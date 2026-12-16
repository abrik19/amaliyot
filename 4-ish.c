#include <stdio.h>

int main() {
    int son[8] = {1,6,5,7,9,8};
    printf("Juft sonlar:");

    for(int a = 0; a<6; a++){
        if(son[a] % 2 == 0){
            printf("%d ", son[a]);
        } 
    }
    return 0;
}