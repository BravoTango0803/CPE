#include<stdio.h>
#include<stdlib.h>
#include<string.h>


int posistion_to_number(char c){
    switch (c)
    {
    case 'N':
        return 0;
    case 'E':
        return 1;
    case 'S':
        return 2;
    case 'W':
        return 3;
    
    }

}//'N','E','S','W'
void posistion_to_coordinate(int* x,int* y,int p){
    
    
    switch (p)
    {
        case 0:
            (*y)++;//先取的數值在做加減
            break;
        case 1:
            (*x)++;
            break;
        case 2:
            (*y)--;
           break;
        case 3:
            (*x)--;
           break;
    }

}
void write_lost(int y,int rx,int ry,char *map){//寫入掉落區域
    /*只寫入掉落前最後位置，等第二台發現會掉落時再查看是否要掉落就好*/
    map[(rx*y)+ry]=1;
}
int read_lost(int y,int rx,int ry,char *map){//讀取並回傳是否有標記
    if(map[(rx*y)+ry]==1){
        return 1;
    }
    else{
        return 0;
    }

}


int main(){
    int x,y;//地圖座標
    int rx,ry;//機器人座標
    char p;//指令
    char p_number=0;
    char ch;
    char posistion[4]={'N','E','S','W'};//數字轉方位
    int lost=0;//掉落旗標
    
    
   //printf("棋盤:\n");
    scanf("%d %d",&x,&y);
    if(getchar()=='\n');
    char* map=(char*)malloc((x+1)*(y+1)*sizeof(char));//儲存落下前的方位角
    memset(map,0,(x+1)*(y+1)*sizeof(char));
    
   
    while(1){
        //printf("機器人初始位置:\n");
        scanf("%d %d %c",&rx,&ry,&p);
        p_number=posistion_to_number(p);
        lost=0;
        if(getchar()=='\n');
        while((ch=getchar())!='\n'&& ch!=EOF){
            if(ch=='F'){
                int xx=rx;
                int yy=ry;//座標暫存
                posistion_to_coordinate(&rx,&ry,p_number); 
                if(rx<0||rx>x||ry<0||ry>y){
                    if(read_lost(y,xx,yy,map)){
                        rx=xx;
                        ry=yy;
                    }else{
                    write_lost(y,xx,yy,map);//超出邊界處理
                    lost=1;
                    }
                }
            }else if (ch=='R')
            {
                
                p_number=(p_number+1)%4;
                
            }
            else if (ch=='L')
            {
                p_number--;
                if((p_number)<0){
                    p_number=posistion_to_number('W');
                }
            }
            
        }


        if(lost==1){
        printf("%d %d %c LOST\n",rx,ry,posistion[p_number]);
        }else{
        printf("%d %d %c\n",rx,ry,posistion[p_number]);
        }

    }
   
  
}
