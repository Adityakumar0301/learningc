#include<stdio.h>
#include<string.h>

int main(){

    int j;
    char a[100];
    char temp;

    puts("Enter your string");
    fgets(a, sizeof(a), stdin);

    int size = 0;
    int k = 0;

    while(a[k] != '\0'){
        size++;
        k++;
    }
    printf("%d",size);

    int left=0,right =size-1;
    while(left<right){
        temp=a[left];
        a[left]=a[right];
        a[right]=temp;
    }

    puts(a);

    puts(a);

    return 0;
}