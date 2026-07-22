#include <stdio.h>
#include <string.h>
int ch_check(char ch){
    
}
int main(){
    char ch;
    int n=0;//計數遇到多少要轉換字元
    while((ch=getchar())!=EOF){
       
          
        if(ch=='"'){
                n++;
                if(n%2==1){
                    putchar('`');
                    putchar('`');
                }else{
                    putchar('\'');
                    putchar('\'');
                }
            }
            else{
                putchar(ch);

            }
            
    }

}