#include<stdio.h>
int main(){
    printf("Yogender Sharma 125113017 \n");
    int n ;
    printf("Enter the number :");
    scanf("%d",&n);

    int fac = 1 ;
    if(n == 0){
        printf("the factorial of 0 is 1 ");
    }else {
    for (int i=1;i<= n; i ++){
        fac = fac * i;
    }

    printf("the factorial of %d is %d ",n,fac);
}
    
    return 0;

}