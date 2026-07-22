#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#define AZ_SIZE 26
typedef struct 
{
  char ch;
  int ch_num;
}AZ_statistical;
void AZ_init(AZ_statistical *AZ,int array_size){

    for(int i=0;i<array_size;i++){
        AZ[i].ch=('A'+i);
        AZ[i].ch_num=0;
    }

}
void AZ_count(AZ_statistical *AZ,int array_size,char ch){
    if(ch>'Z')ch-=32;
    for(int i=0;i<array_size;i++){
        if (AZ[i].ch==ch)AZ[i].ch_num=AZ[i].ch_num+1;
    }

}
void AZ_sort(AZ_statistical *AZ,int array_size){
    int n=array_size-1;
    AZ_statistical tmp;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(AZ[j].ch_num<AZ[j+1].ch_num){
                tmp=AZ[j];
                AZ[j]=AZ[j+1];
                AZ[j+1]=tmp;
            }
        }
    }
    for(int i=0;i<n;i++){
        if((AZ[i].ch>AZ[i+1].ch) && (AZ[i].ch_num==AZ[i+1].ch_num)){
                tmp=AZ[i];
                AZ[i]=AZ[i+1];
                AZ[i+1]=tmp;
        }

    }
}
int main(){

    int ch;
    int n;
    scanf("%d",&n);
    AZ_statistical AZ[AZ_SIZE];
    AZ_init(AZ,AZ_SIZE);
    while ((ch=getchar())!=EOF)
    {
        AZ_count(AZ,AZ_SIZE,ch); 
    }
    AZ_sort(AZ,AZ_SIZE);
    for(int i=0;i<AZ_SIZE;i++){
        if(AZ[i].ch_num!=0)
            printf("%c %d\n",AZ[i].ch,AZ[i].ch_num);
    }
    


}