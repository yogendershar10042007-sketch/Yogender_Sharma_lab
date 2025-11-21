#include<stdio.h>
int main(){
    printf("Yogender sharma 125113017 \n");
    int a,b,c;
    int largest;

    printf("Enter three numbers :");
    scanf("%d %d %D",&a,&b,&c);

    if (a>=b){
        if(a>=c)
        largest = a;
    else 
        largest =c ;
    } else {
        if( b >= c)
        largest = b ;
        else 
        largest = c ;
    }
       printf(" Largest among three number is %d",largest);
       
      return 0;

}