#include<stdlib.h>
#include<stdio.h>
#define MAX_VALUE 9999
#define TEST_VALUE 265
void bin_table(int table[],int *table_end_index,int end_value){//計算出二進制表格
    int i=0;
    int num=1;
    while (num<end_value)
    {
        table[i]=num;
        num=num*2;
        i++;
    }
    *table_end_index=i;
}
void dec_to_bin_len(int table[],int table_end_index,int *out__dec_len,int in_dec){
    int num=in_dec;
    //int end_index=tabl
    *out__dec_len=0;
    for(int i=table_end_index-1;i>=0;i--){
        if(num>=table[i]){
            num=num%table[i];
            *out__dec_len=*out__dec_len+1;
        }
    }
}
void hex_to_bin_len(int table[],int table_end_index,int *out__hex_len,int in_hex){
    int hex=in_hex; 
    int num[4];
     int d=1000;
     for(int i=0;i<4;i++){
        num[i]=hex/d;
        hex=hex%d;
        d=d/10;
     }
     
    //int end_index=tabl
    *out__hex_len=0;
    for(int j=0;j<4;j++){
    for(int i=table_end_index-1;i>=0;i--){
        if(num[j]>=table[i]){
            num[j]=num[j]%table[i];
            *out__hex_len=*out__hex_len+1;
        }
    }
}
}
int main(){
    int n;
    int b_table[100];
   int max_index;
   int b1=0,b2=0;
    scanf(" %d",&n);
    bin_table(b_table,&max_index,MAX_VALUE);
    
    while (n--)
    {
        int num=0;
        scanf(" %d",&num);
        dec_to_bin_len(b_table,max_index,&b1,num);
        hex_to_bin_len(b_table,max_index,&b2,num);
        printf("%d %d\n",b1,b2);
    }

  

}