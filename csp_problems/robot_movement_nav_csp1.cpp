/**
 * @file robot_movement_nav_csp1.cpp
 * @brief 机器人网格移动指令模拟 (CCF CSP)
 */
#include<stdio.h>
int main(){
    int n,k,x,y,len;
    char s[101];
    scanf("%d %d",&n,&k);
    for(int i=0;i<k;i++){
        scanf("%d %d",&x,&y);
        scanf("%s",s);
        for(int j=0;s[j]!='\0';j++){
            if(s[j]=='f'&&y<n){
                y+=1;
            }
            else if(s[j]=='b'&&y>1){
                y-=1;
            }
            else if(s[j]=='l'&&x>1){
                x-=1;
            }
            else if(s[j]=='r'&&x<n){
                x+=1;
            }
        }
        printf("%d %d\n",x,y);
    }
    return 0;
}


