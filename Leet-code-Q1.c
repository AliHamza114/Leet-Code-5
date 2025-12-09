#include <stdio.h>
#include <stdlib.h>

int main() {
	int i,j;
    int *arr[10];     
    int cols[10];     
    for (i = 0; i < 10; i++) {
        printf("Enter number of columns for row %d: ", i + 1);
        scanf("%d", &cols[i]);
        arr[i] = (int*) malloc(cols[i] * sizeof(int));
        if (arr[i] == NULL) {
            printf("Memory allocation failed for row %d!\n", i + 1);
            for (j = 0; j < i; j++) {
                free(arr[j]);
            }
            return 1;
        }
        for (j = 0; j < cols[i]; j++) {
            arr[i][j] = i + 1;
        }
    }
    printf("\n2D Array:\n");
    for (i = 0; i < 10; i++) {
        printf("Row %d -> ", i + 1);
        for (j = 0; j < cols[i]; j++) {
            printf("%d", arr[i][j]);
        }
        printf("\n");
    }
    for (i = 0; i < 10; i++) {
        free(arr[i]);
    }
    return 0;
}

