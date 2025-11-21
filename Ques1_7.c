#include <stdio.h>
int main(){
    printf("Yogender Sharma 125113017 \n");
    float a,b,result;
    int choice;
    printf("Enter the two numbers : \n");
    scanf("%f %f",&a,&b);
    printf(" 1 . ADDITION \n");
printf(" 1 . SUBSTRACTION \n");
printf(" 2 . MULTIPLICATION \n");
printf(" 3 . DIVISION \n");
printf(" 4 . Enter the choice (1-4) \n");
scanf("%d",&choice);
      
      switch (choice){
       
         case 1 :
        result = a+b ;
        printf("result = %2.f",result);
        break;
         case 2 :
        result = a-b ;
        printf("result = %2.f",result);
        break; 
        case 3 :
        result = a*b ;
        printf("result = %2.f",result);
        break;
         case 4 :
         if(b!=0)
         {
        result = a/b ;
        printf("result = %2.f",result);
        break;
    }
        else 
{
    printf(" result = ERROR");
}

}
        return 0 ;

}