#include<stdio.h>
int main(){
    int num;
    int sum=0;
    printf("enter number for sum even number :");
    scanf("%d",&num);

    for(int i=0; i<=num; i+=2){
        sum=sum+i;
    }
    printf("%d",sum);

    return 0;


    
}