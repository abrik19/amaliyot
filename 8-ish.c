#include <stdio.h>

int main() {
    int son[5];
  
    scanf("%d", &son[0]);
    int max = son[0];
  
    for(int a = 1; a<5; a++){
      scanf("%d", &son[a]);
      
      if (son[a]>max){
        max = son[a];
      }
    }

    printf("Eng katta son: %d\n", max);
    return 0;
}