#include<stdlib.h>
#include<stdio.h>
long long int max(long long int a,long long int b){
    if(a>b){
        return a;
    }
    else{
        return b;
    }
}
long long int min(long long int a,long long int b){
 if(a<b){
        return a;
    }
    else{
        return b;
    }
}
long long int sub(long long int a,long long int b){
    return max(a,b)-min(a,b);
}
int main(){
    long long int a,b;
    while (scanf(" %lld %lld",&a,&b)!=EOF)
    {
        printf("%lld\n",sub(a,b));
    }
    

}