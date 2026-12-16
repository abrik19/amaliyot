#include <stdio.h>

int main() {
    int son[5];
    printf("Son kiriting:");
    scanf("%d", &son[0]);
    int min = son[0];
  
    for(int a = 1; a<5; a++){
      scanf("%d", &son[a]);
      
      if (son[a]<min){
        min = son[a];
      }
    }

    printf("Eng kichik son: %d\n", min);
    return 0;
}