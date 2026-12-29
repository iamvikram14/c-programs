#include<stdio.h>
int main(){
    int num;
    printf("Enter number for fact : ");
    scanf("%d",&num);
    int fact=1;
   
    for(int i=1; i<=num; i++){
        fact=fact*i;
       

    }
    printf("%d! = %d  ",num,fact);

}