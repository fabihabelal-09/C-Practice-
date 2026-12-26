#include <stdio.h>
int main() {
    int year;
    char fav;
    printf("Enter birth year:");
    scanf("%d", &year);

    printf("Enter favourite character:");
    scanf(" %c", &fav);

    printf("Year: %d, Character: %c", year, fav);
    return 0;
}