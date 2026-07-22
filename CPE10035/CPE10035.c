#include<stdio.h>
#include<stdlib.h>
#define MAX_VALUE 100000000
void int_to_array(int num[],int a){
    int d=MAX_VALUE;
    int n=a;
    for(int i=0;i<9;i++){
        num[i]=n/d;
        n=n%d;
        d/=10;
    }
}
void carry_n(int a[],int b[],int *out_carry_n){
    int carry=0;
    int c=0;
    for(int i=9;i>=0;i--){
        if(((a[i]+b[i]+c)/10)>0){
            carry++;
            c=1;
        }
        else{
            c=0;
        }
    }
    *out_carry_n=0;
    *out_carry_n=carry;

}
void array_init(int a[]){
    for(int i=0;i<11;i++){
        a[i]=0;
    }

}
int main(){
    int a,b;
    int num1[11];
    int num2[11];
    int carry=0;
    
    while(1){
        carry=0;
        array_init(num1);
        array_init(num2);
        scanf(" %d %d",&a,&b);
        if(a==0 && b==0)break;
        int_to_array(num1,a);
        int_to_array(num2,b);
        carry_n(num1,num2,&carry);
        if(carry ==0){
            printf("No carry operation.\n");
        }
        else if (carry==1)
        {
            printf("%d carry operation.\n",carry);
        }
        else{
            printf("%d carry operations.\n",carry);
        }
        
       

    }
   

}