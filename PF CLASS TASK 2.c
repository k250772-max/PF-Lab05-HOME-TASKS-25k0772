#include<stdio.h>
#include <stdio.h>
int main() {
    int power;
    char colour;

    printf("Enter power condition\n1. POWER ON\n2. POWER OFF\n");
    scanf("%d", &power);

    switch (power) {
        case 1: 
            printf("Enter Light Color\nR. RED\nY. YELLOW\nG. GREEN\n");
            scanf(" %c", &colour);

            if (colour == 'R') {
                printf("STOP");
            } 
            else if (colour == 'Y') {
                printf("CAUTION");
            } 
            else if (colour == 'G') {
                printf("GO");
            } 
            else {
                printf("INVALID COLOR");
            }
            break;

        case 2:
            printf("SIGNAL OFF");
            break;

        default:
            printf("INVALID OPTION");
            break;
    }
    return 0;
}

