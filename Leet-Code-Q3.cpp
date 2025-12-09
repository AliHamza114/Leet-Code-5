#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* concatenate(char* str1, char* str2) {
    size_t len1 = strlen(str1);
    size_t len2 = strlen(str2);
    char* result = (char*) malloc(len1 + len2 + 1);
    
    if (result == NULL) {
        printf("Memory allocation failed!\n");
        return NULL;
    }

    strcpy(result, str1);   
    strcat(result, str2);   

    return result;
}

int main() {
    char *str1 = NULL, *str2 = NULL;
    char *concatenated = NULL;
    size_t len;
    char buffer[1024]; 
    char choice;
    printf("Enter first string: ");
    fgets(buffer, sizeof(buffer), stdin);
    buffer[strcspn(buffer, "\n")] = 0; 
    len = strlen(buffer);
    str1 = (char*) malloc(len + 1);
    if (!str1) { printf("Memory allocation failed!\n"); return 1; }
    strcpy(str1, buffer);

    printf("Enter second string: ");
    fgets(buffer, sizeof(buffer), stdin);
    buffer[strcspn(buffer, "\n")] = 0;
    len = strlen(buffer);
    str2 = (char*) malloc(len + 1);
    if (!str2) { printf("Memory allocation failed!\n"); free(str1); return 1; }
    strcpy(str2, buffer);
    concatenated = concatenate(str1, str2);
    if (!concatenated) { free(str1); free(str2); return 1; }

    printf("\nConcatenated string: %s\n", concatenated);

    while (1) {
        printf("\nEnter another string to concatenate (or Q to quit): ");
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer, "\n")] = 0;

        if (strcmp(buffer, "Q") == 0 || strcmp(buffer, "q") == 0) {
            break;
        }
        len = strlen(buffer);
        str2 = (char*) malloc(len + 1);
        if (!str2) {
            printf("Memory allocation failed!\n");
            break;
        }
        strcpy(str2, buffer);
        size_t new_len = strlen(concatenated) + strlen(str2) + 1;
        char *temp = (char*) realloc(concatenated, new_len);
        if (!temp) {
            printf("Memory reallocation failed!\n");
            free(str2);
            break;
        }
        concatenated = temp;
        strcat(concatenated, str2);
        printf("Updated concatenated string: %s\n", concatenated);
        free(str2); 
    }
    printf("\nFinal concatenated string: %s\n", concatenated);
    free(str1);
    free(concatenated);

    return 0;
}

