#include<stdio.h>
#include<string.h>
int main(){
    char a[50];
    int i=0,k=0,j,temp;
    puts("enter the string");
    scanf("%[^\n]",a);

    puts(a);

    while(a[i]!='\0'){
        k++;
        i++;
    }
    printf("%d\n",k);

    for(i=0,j=k-1;i<=j;i++,j--){
        temp=a[i];
        a[i]=a[j];
        a[j]=temp;
    }

    puts(a);




}