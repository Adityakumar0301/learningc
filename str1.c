#include<stdio.h>
#include<string.h>
int main(){
    char str1[50]="i am adi";
    char str2[50];

    strcpy(str2,str1);
    printf("%s\n",str2);
    printf("%d",strlen(str1));


    return 0;
}