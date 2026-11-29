#include<stdio.h>
int sum(int a,int b){
    int c=a+b;
    return c;
}
int main(){

    int a,b;
    printf("enter the value of a and b :\n");
    scanf("%d %d",&a,&b);

    int result;
    result = sum(a,b);
    printf("sum is %d",result);

    


    return 0;
}