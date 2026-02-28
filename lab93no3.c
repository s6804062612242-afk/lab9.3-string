#include <stdio.h>
#include <string.h> 
int checkLogin(char *login, char *passwd, char *logindb, char *passdb);

int main() {
    char login[5][64] = {"user1", "user2", "user3", "user4", "user5"};
    char password[5][64] = {"pass1", "pass2", "pass3", "pass4", "pass5"};
    
    char input_login[64];
    char input_password[64];
    int is_matched = 0; 
    printf("Enter username: ");
    scanf("%s", input_login);
    printf("Enter password: ");
    scanf("%s", input_password);

    for (int i = 0; i < 5; i++) {
       
        if (checkLogin(input_login, input_password, login[i], password[i]) == 1) {
            is_matched = 1;
            break; 
        }
    }


    if (is_matched == 1) {
        printf("Welcome\n");
    } else {
        printf("Incorrect login or password\n");
    }

    return 0;
}


int checkLogin(char *login, char *passwd, char *logindb, char *passdb) {
    
    if (strcmp(login, logindb) == 0 && strcmp(passwd, passdb) == 0) {
        return 1; 
    }
    return 0; 
}
