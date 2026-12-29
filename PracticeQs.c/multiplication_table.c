#include<stdio.h>
int main(){
    int num;
    // int mul=1;
    printf("Enter number for multiplication :");
    scanf("%d",&num);

    for(int i=1; i<=10;i++){
      printf("%d * %d = %d\n" , num,i,i*num);
      
    }
      return 0;
}