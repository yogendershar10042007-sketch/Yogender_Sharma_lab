#include <stdio.h>
int main(){
    printf("Yogender sharma 125113017");
    
    int i , n ;
    float sum =0 , average ;
    float num[100];
    printf("Enter the number of elements in the array : \n");
    scanf("%d",&n);
    
    for(int i =1; i <n; i++)
{
    printf("Enter the number : ");
    scanf("%f",&num[i]);
    sum = sum + num[i];
}
average = sum/n;
printf("the sum of %d number is: %.2f\n",n,sum);
printf("the average of %d numbers is : %.2f",n,average);

    return 0;


}