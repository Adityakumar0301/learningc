#include<stdio.h>
int main(){
    int a[100],i,j,n,key;
    
    printf("enter the size of array:\n");
    scanf("%d",&n);
    printf("enter the relements of array:\n");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    printf("enter the element to search:\n");
    scanf("%d",&key);

    for(i=0;i<n;i++){
        if(a[i]==key){
            printf("the elemeent is present at position %d",i+1);
        }
    }



    return 0;
}