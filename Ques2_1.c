#include <stdio.h>
int main(){
    printf("Yogender sharma 125113017 \n ");
    int n;
    int arr[n];

    printf("Enter the number of element in the array");
    scanf("%d",&n);
    printf("Enter the elements of the array\n");
    for(int i =0 ; i <n ; i++){
        scanf("%d",&arr[i]);
    }
    int largest = arr[0];
    for(int i = 1 ; i <n ; i++){
        if(arr[i] > largest){
            largest = arr[i];
        }
    }
    printf("Largest element = %d\n",largest);
    
    return 0;

}