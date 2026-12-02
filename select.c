#include<stdio.h>
int main(){
    int a[7]={1,5,7,3,4,6,2};
    int min,temp,n=7,i,j;
    
    for(i=0;i<n-1;i++){
        min=i;
        for(j=i+1;j<=n-1;j++){
            if(a[min]>a[j]){
                min = j;
            }
        }
        temp=a[i];
        a[i]=a[min];
        a[min]=temp;
    }

    for(int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}