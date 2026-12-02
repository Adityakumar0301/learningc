#include <stdio.h>
int main(){
    FILE *f;
    char str;
    f=fopen("a.txt","w");
    if(f==NULL){
        printf("Error in opening file!!");
        return 1;
    }
    // fprintf
    while(fscanf(stdin,"%c",&str)==1){
        if(str=='~'){
            printf("\nSaving....");
            break;
        }
        fprintf(f,"%c",str);
    }
    fclose(f);
}