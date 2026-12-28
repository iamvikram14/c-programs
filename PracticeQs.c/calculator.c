#include<stdio.h>
int main(){
   float a;
   printf("Enter number :");
   scanf("%f" , &a);
   char op;
     printf("Enter sign (ex : + , _  , *) :");
       scanf(" %c" , &op);

   float b;
   printf("Enter number :");
   scanf("%f" , &b);


   switch(op){
    case '+': printf("Result = %f" , a+b);
        break;
     case '_': printf("Result = %f " , a-b);
        break;
     case '*': printf("Result = %f " , a*b);

        break;
    case '/':
            if(b==0){
                printf("not divide by zero.");
            } else{
                printf("Result = %f\n" , a/b);
            }
        break;

    default:
    printf("Invalid");
    break;


   }


}