// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main() {
    int son[10]; 
    int sum = 0;
    
    for(int i = 0; i<10; i++){
    scanf("%d", &son[i]);
        sum+=son[i];
    }
    printf("Yigindi: %d", sum);

    
    return 0;
}