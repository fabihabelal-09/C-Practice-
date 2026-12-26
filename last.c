#include <stdio.h>
int main (){
    int n = 5;
    int size= 2*n-1;
    for (int i=1; i<=size; i++){
        for (int j=1; j<=size; j++){
            if(i==1 ||i==n || i==size || j==1 || j==size){
                printf("*");
            }else{
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}