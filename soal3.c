#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    char input[1001];      
    char words[300][71]; 
    int wordCount = 0;
    int i, j, k;
    int isDuplicate;

    if (fgets(input, sizeof(input), stdin) == NULL) {
        return 0;
    }

    int len = strlen(input);
    if (len > 0 && input[len - 1] == '\n') {
        input[len - 1] = '\0';
    }

    char *token = strtok(input, " ");
    while (token != NULL) {
        strcpy(words[wordCount], token);
        wordCount++;
        token = strtok(NULL, " ");
    }

    for (i = 0; i < wordCount; i++) {
        isDuplicate = 0;
        for (j = 0; j < i; j++) {
            if (strcmp(words[i], words[j]) == 0) {
                isDuplicate = 1;
                break;
            }
        }
        if (!isDuplicate) {
            printf("%s", words[i]);
            int adaLagi = 0;
            for (k = i + 1; k < wordCount; k++) {
                int isDup2 = 0;
                for (j = 0; j < k; j++) {
                    if (strcmp(words[k], words[j]) == 0) {
                        isDup2 = 1;
                        break;
                    }
                }
                if (!isDup2) {
                    adaLagi = 1;
                    break;
                }
            }
            if (adaLagi) {
                printf(" ");
            }
        }
    }

    printf("\n");
    return 0;
}