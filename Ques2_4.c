#include<stdio.h>
int main (){
    printf("Yogender Sharma 125113017 \n");
    int arr[] = { 5,7,9,1,3,4,5,3,7,9,5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int freq[100] = {0};

    for ( int i = 0 ; i< n ; i++){
        freq[arr[i]]++;

    }

    printf("Elementary frequencies : \n");
    for ( int i= 0; i< 100 ; i++){
        if(freq[i] > 0){
            printf("Element %d : %d times \n",i, freq[i]);

        }
    }
    return 0;
}