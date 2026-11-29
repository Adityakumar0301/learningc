#include<stdio.h>
int main(){
    int arr[7]={1,2,3,4,3,2,1};
    int i,j;
    int count;
    for(i=0;i<7;i++){
        count=0;
            for( j=0;j<7;j++){
                 if(arr[i]==arr[j]){
                count++;
            }
        }
         if(count == 1){
        printf("the uniques number is %d and its index is %d",arr[i],i);
         }
    }

    
   
    return 0;
}