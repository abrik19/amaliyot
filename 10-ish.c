#include <stdio.h>

int main() {
    int son[10] = {11,2,5,55,67,1,33,9,7,6};
    for(int a = 0; a<10; a++){
      if (son[a]>=10){
        printf("%d\n", son[a]);
      }
    }
    return 0;
}