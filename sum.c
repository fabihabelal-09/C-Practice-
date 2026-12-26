//Write a C program to calculate the sum of all numbers between 1 and 100 that are divisible by 5. 
#include <stdio.h>
int main(){
  int i, sum = 0;
  
  for(i = 1; i <= 100; i++){
    if ( i % 5 == 0) {
        sum = sum + i;
    }
  }
   printf(" Sum = %d", sum);
   return 0;
}