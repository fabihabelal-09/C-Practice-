#include <stdio.h>
int main() {
    int base ,height , area;
    printf("Enter base: ");
    scanf("%d", & base);
     printf("Enter height: ");
     scanf("%d", &height);
     area = base * height ;
     printf("The value of area %d\n", area);
     scanf("%d",& area);
     if (area % 2 ==0) {
        printf("Even");
     }
     else {
        printf("Odd");
     }
     return 0;
}