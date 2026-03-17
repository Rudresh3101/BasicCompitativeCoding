#include <stdio.h>

int main() {
    int i,j,k;

    printf("Enter three integer numbers: ");
    scanf("%d %d %d", &i, &j, &k);

    
    if (i>=j && i>=k) {
        printf("%d is the largest number.\n", i);
    } else if (j>=i && j>=k) {
        printf("%d is the largest number.\n", j);
    } else {
        printf("%d is the largest number.\n", k);
    }

    return 0;
}
