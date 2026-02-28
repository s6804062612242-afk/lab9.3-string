#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    char str1[100], str2[100], str_rem[100];
    int counts[100] = {0};
    int i = 0, j = 0, k = 0,x=0;

    printf("Enter the First string (characters to remove):\n");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';

    printf("Enter the Second string (target string):\n");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';

    for (i = 0; str1[i] != '\0'; i++) {
        int is_duplicate = 0;
        for (x = 0; x < i; x++) {
            if (str1[i] == str1[x]) {
                is_duplicate = 1;
                break;
            }
        }
        if (is_duplicate) continue; 

        k = 0;
        for (j = 0; str2[j] != '\0'; j++) {
            if (str1[i] == str2[j]) {
                counts[i]++; 
                continue;
            } else {
                str_rem[k] = str2[j];
                k++;
            }
        }
        str_rem[k] = '\0';
        strcpy(str2, str_rem); 
    }

    
    printf("\nOn removing characters from second string we get: %s\n", str2);
  
    printf("\n--- Summary ---\n");
    for (i = 0; str1[i] != '\0'; i++) {
     
        int is_duplicate = 0;
        for (x = 0; x < i; x++) {
            if (str1[i] == str1[x]) {
                is_duplicate = 1;
                break;
            }
        }
        if (is_duplicate) continue;

        
        if (counts[i] > 0) {
            printf("Character '%c' was removed %d time(s).\n", str1[i], counts[i]);
        } else {
            printf("Character '%c' was not found.\n", str1[i]);
        }
    }

    return 0;
}
