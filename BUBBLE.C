#include<stdio.h>
int main(){
    int a[5]={1,6,3,8,2};
    int temp;
    for(int i=0;i<4;i++){
        for(int j=0;j<=3;j++){
            if(a[j]>a[j+1]){
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }

    for (int i = 0; i < 5; i++)
    {
        printf("%d ",a[i]);
    }
    

    return 0;
}