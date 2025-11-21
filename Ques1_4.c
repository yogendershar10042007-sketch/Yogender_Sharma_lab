#include<stdio.h>
int main(){
    printf(" Yogender Sharma 125113017");
    int n , sum =0;
    printf(" enter the number upto which the sum is required :");
    scanf("%d",&n);

    for(int i = 1 ; i <= n;i++ ){
        sum = sum +i ;
    }

    printf("the sum of first %d natural number is %d",n,sum);

           

    return 0;
}