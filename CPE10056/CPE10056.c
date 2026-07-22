#include<stdlib.h>
#include<stdio.h>
#include<math.h>
/*  n=進行次數
    N=每一回失敗人數
勝率為  第一回:q(n-1)*p 
        第二回:q^(N)*q(n-1)*p       
        第三回:q^(2N)*q(n-1)*p
        第一回+第二回+第三回
        無窮比級數求和S=a/(1-r);
        首項=q^(n-1)*p
        公比=q^N
        q^(n-1)*p/(1-q^N);
        */
double probability(int play,double p,int n){
    double q=1.0-p;
    if(p==0.0) return 0.0;
    if(n==1){
        return p/(1.0-pow(q,play));
    }else{
        return (pow(q,n-1.0)*p)/(1.0-pow(q,play));
    }
}
int main(){
    int S;
    scanf(" %d",&S);
    while (S--)
    {
        int play;//玩家數
        double  p;
        int n;//確定要獲勝的玩家序列
        scanf("%d %lf %d",&play,&p,&n);
        printf("%.4lf\n",probability(play,p,n));
    }
    

}