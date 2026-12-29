#include<stdio.h>
int main(){
    int num;
    int sum = 0;
    printf("Enter number for sum :");
    scanf("%d",&num);

    for(int i=1;i<=num;i++){
        sum=sum+i;
    }
    printf("%d",sum);

    return 0;
}