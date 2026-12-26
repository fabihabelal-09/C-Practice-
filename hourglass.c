#include <stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d", &n);
    int cols= 2*n-1;
    printf("\n");
    for(int i = 1; i<=n; i++){
        for(int j =1; j<= cols; j++){
            if (i==1 || i==n || j==1 || j==cols){
                printf("*");
            }
            else {
                printf(" ");
            }
        }
         printf("\n");
    }
      for(int i = 2; i<=n; i++){
        for(int j =1; j<= cols; j++){
            if (i==1 || i==n || j==1 || j==cols){
                printf("*");
            }
            else {
                printf(" ");
            }
        }
         printf("\n");
    }
      return 0;
}