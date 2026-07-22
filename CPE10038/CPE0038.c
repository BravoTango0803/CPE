#include<stdio.h>
#include<stdlib.h>
//題目要求為1~n-1的差值都有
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
    }else{
        return b;
    }

}
void array_init(int num[],int n){
    for(int i=0;i<n;i++){
        num[i]=0;
    }
}
void sort(int num[],int n){
    int temp=0;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1;j++){
            if(num[j]>num[j+1]){
               temp=num[j];
               num[j]=num[j+1];
               num[j+1]=temp; 
            }
        }
    }
}
int jolly(int num[],int n){//回傳1表示為jolly,0則不是
    int diff_value[3000]={0};
    for(int i=0;i<n-1;i++){
        diff_value[i]=(max(num[i],num[i+1])-min(num[i],num[i+1]));
    }
    sort(diff_value,n);
    for(int i=n-1;i>0;i--){
        if(diff_value[i]!=i)return 0;
    }
    return 1;
    //if(max(num[i],num[i+1])-min(num[i],num[i+1])>(n-1))return 0;
}

int main(){
    int num[3000]={0};

    int integer;
    int n;
    
    
    while (1)
    {
        if(scanf(" %d",&n)==EOF)break;
        for(int i=0;i<n;i++){
           if(scanf(" %d",&integer)==EOF)break;
           else{
                num[i]=integer;
           } 
        }

        if(jolly(num,n)){
            printf("Jolly\n");
        }
        else{
            printf("Not jolly\n");
        }
        array_init(num,n);
        
    }
    
}