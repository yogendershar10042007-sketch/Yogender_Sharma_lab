#include<stdio.h>
int main(){
    printf("Yogender Sharma 125113017\n");
    int n, r = 0 ;
    printf("Enter the number :");
    scanf("%d",&n);

    while(n > 0)
    {
        r = r*10;
        r = r + ( n %10);
        
        n = n / 10 ;


    }
    printf(" the reversed number is %d ", r);

    return 0;
}