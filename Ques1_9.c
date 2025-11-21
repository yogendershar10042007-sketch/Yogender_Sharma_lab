#include <stdio.h>
int main(){
    printf("Yogender Sharma 125113017 \n");
    long long n;
    printf("Enter the number : ");
    scanf("%lld",&n);

    if(n <0){
        printf("Negative number are not considered ");
    }
    long long original = n ;
    long long rev = 0 ;
    while (n>0)
    {
        rev = rev * 10 + ( n % 10);
        n = n / 10;
    }
    if ( rev == original)
    printf(" %lld is a palindrome \n",original);
    else
    printf("%lld is not a palindrome\n");


    return 0;
}