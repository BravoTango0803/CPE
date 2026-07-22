#include<stdio.h>
#include<stdlib.h>
#define DAY 3651
#define P_NUMBER 101
void simulation(int day[],int d,int P_parameter[],int P){
    for(int i=1;i<=P;i++){
        int hartal_day=P_parameter[i];
        while (hartal_day<=d)
        {   
            if(day[hartal_day]==0 && (hartal_day%7!= 0) &&(hartal_day%7!= 6) ){
                day[hartal_day]=1;
            }
            hartal_day+=P_parameter[i];
        }
    }
}
void array_init(int array[],int n){//將使用完畢陣列進行初始化方便下次使用
    for(int i=0;i<=n;i++){
        array[i]=0;
    }
}
int sum(int day[],int d){
    int n=0;
    for(int i=0;i<=d;i++){
        n+=day[i];
    }
    return n;
}
int main(){
    int T;//測資數
    int day[DAY]={0};
    int P_parameter[P_NUMBER]={0};
    scanf(" %d",&T);
    while (T--)
    {
        int N=0;//模擬天數
        int P;//政黨數
        int parameter;
        scanf(" %d %d",&N,&P);
        for(int i=1;i<=P;i++){//嘗試將索引和實際參數對應
            scanf(" %d",&parameter);
            P_parameter[i]=parameter;
        }
        simulation(day,N,P_parameter,P);
        printf("%d\n",sum(day,N));
        array_init(day,DAY);
        array_init(P_parameter,P_NUMBER);

        
    }
    

}