#include <stdio.h>
#define ANSI_COLOR_RED     "\x1b[31m"
#define ANSI_COLOR_GREEN   "\x1b[32m"
#define ANSI_COLOR_YELLOW  "\x1b[33m"
#define ANSI_COLOR_BLUE    "\x1b[34m"
#define ANSI_COLOR_MAGENTA "\x1b[35m"
#define ANSI_COLOR_CYAN    "\x1b[36m"
#define ANSI_COLOR_RESET   "\x1b[0m"
int main() {
    char str1[100], str2[100], result[200];
    int i = 0, j = 0;

   
    printf(ANSI_COLOR_RED"Entrez la première chaîne : "ANSI_COLOR_RED);
    fgets(str1, sizeof(str1), stdin);
    printf(ANSI_COLOR_GREEN"Entrez la deuxième chaîne : "ANSI_COLOR_GREEN);
    fgets(str2, sizeof(str2), stdin);

    
    while (str1[i] != '\0') {
        if (str1[i] == '\n') {
            str1[i] = '\0';
            break;
        }
        i++;
    }

    i = 0;
    
    while (str1[i] != '\0') {
        result[i] = str1[i];
        i++;
    }

   
    while (str2[j] != '\0') {
        if (str2[j] == '\n') break; 
        result[i] = str2[j];
        i++;
        j++;
    }

   
    result[i] = '\0';

    
    printf("Chaîne concaténée : %s\n", result);

    return 0;
}
