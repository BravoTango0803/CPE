#include<stdio.h>
#include<stdlib.h>
void sort(int num[],int r){
    int temp;
    for(int i=0;i<r-1;i++){
        for(int j=0;j<r-1;j++){
            if(num[j]>num[j+1]){
                temp=num[j];
                num[j]=num[j+1];
                num[j+1]=temp;
            }
        }
    }
}
int media(int num[],int r){//算出並回傳中位數
    int n;
    sort(num,r);
    if(r%2==0){
        n=(num[(r/2)-1]+num[(r/2)])/2;//r為數量，對應到陣列索引需-1
        return n;
    }
    else{
        return num[(r/2)];
    }
}
int max(int a,int b){
    if(a>b){
        return a;
    }
    else{
        return b;
    }
}
int min(int a,int b){
    if(a<b){
        return a;
    }
    else{
        return b;
    }
}
int sum(int num[],int r,int m){
    int n=0;
    for(int i=0;i<r;i++){
        n=n+(max(num[i],m)-min(num[i],m));
    }
    return n;
}
void array_init(int num[],int r){
    for(int i=0;i<r;i++){
        num[i]=0;
    }
}
int main(){
    
    int n;//測資數
    int number;//放置單個門牌
    int house_number[500]={0};//放置所有門牌
    scanf(" %d",&n);
    while (n--)
    {
        int r=0;//有多少門牌
        scanf(" %d",&r);
        for(int i=0;i<r;i++){
            scanf(" %d",&number);
            house_number[i]=number;
        }
        int m=media(house_number,r);
        printf("%d\n",sum(house_number,r,m));
    }
   //printf("%d",4/2);
    

}