#include <stdio.h>
#define MAX 50


int counta = 0, counte = 0, counti = 0, counto = 0, countu = 0;

int countVowel(char t[]);


int main() {
    char text[MAX];
    int cVowel;
    
    printf("Enter text : ");
    scanf("%s", text);
    
    cVowel = countVowel(text);
    
   
    printf("Text : [%s] has %d vowels\n", text, cVowel);
    printf("a count : %d\n", counta);
    printf("e count : %d\n", counte);
    printf("i count : %d\n", counti);
    printf("o count : %d\n", counto);
    printf("u count : %d\n", countu);
    
    return 0;
}

int countVowel(char t[]) {
    int i = 0;
    int totalCount = 0; 
    
    while (i < MAX && t[i] != '\0') {
        
        if(t[i] == 'A' || t[i] == 'a') {
            counta++;
            totalCount++;
        } else if(t[i] == 'E' || t[i] == 'e') {
            counte++;
            totalCount++;
        } else if(t[i] == 'I' || t[i] == 'i') {
            counti++;
            totalCount++;
        } else if(t[i] == 'O' || t[i] == 'o') {
            counto++;
            totalCount++;
        } else if(t[i] == 'U' || t[i] == 'u') {
            countu++;
            totalCount++;
        }
        
        i++; 
    }
    
   
    return totalCount; 
}
