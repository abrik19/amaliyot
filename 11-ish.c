#include <stdio.h>

int main() {
    int son[5];
    printf("Son kiriitng:");

    for(int a = 0; a<5; a++){
      scanf("%d", &son[a]);
    }
  printf("Birinchi element: %d\n", son[0]);
  printf("Oxirgi element: %d\n", son[4]);
    
    return 0;
}