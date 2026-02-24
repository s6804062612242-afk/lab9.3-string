#include <stdio.h>
#include <string.h>

int main(){
    char a[100];
    int sum = 0, i_a;
    
    scanf("%s", a);
    char *starta = a;
    
    for(int i = 0; i < 100; i++){
       
        if(*starta == '\0'){
            break;
        }
        
        
        if (*starta >= '0' && *starta <= '9') {
            i_a = *starta - '0'; 
            sum += i_a;
        }
        
        
        starta++; 
    }
    
    printf("%d\n", sum);	
    
    return 0;
}
