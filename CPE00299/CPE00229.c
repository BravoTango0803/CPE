#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main(){
    int n;//測資數量
    //char buffer[200];
    int train_number[51];//儲存火車車廂
    char buffer[200];
    scanf("%d",&n);
    if(getchar()=='\n');
    while (n>0)
    {
        int train;//車廂數量
        char *tok;
        int number;
        scanf("%d",&train);
        fgets(buffer,sizeof(buffer),stdin);
        tok=strtok(buffer," ");
        number=atoi(tok);
        for(int i=0;i<train;i++){
            train_number[i]=number;
            if(number!=NULL){
                strtok(NULL," ");
            }

        }

        for(int i=0;i<train;i++){
            printf("%d",train_number[i]);
        }
        n--;
    }
    
    
    

}