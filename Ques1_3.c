#include<stdio.h>
int main(){
    printf("Yogender Sharma , 125113017");
    int year ;
    printf(" Enther a year to check :");
    scanf("%d",&year);

    if (year% 400 == 0){
        printf(" this is a leap year");

    }
    else if( year% 4 == 0 && year% 100 !=0 ){
        printf(" this is a leap year");

    }
    else {
        printf("this is not a leap year");

    }
    return 0;

}