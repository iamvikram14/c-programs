#include<stdio.h>
int main(){
    int num , sq =0;
    printf("Enter square number :");
    scanf("%d",&num);

    for(int i=1; i<=num; i++){
        sq=num*num;
    }
    printf("%d",sq);
}