#include<bits/stdc++.h>
int wcnt=0,bcnt=0,a;
int map[128][128]={0,};
int check(int x,int y,int n){
    a=map[x][y];
    for (int i=x;i<n+x;i++){
        for (int j=y;j<n+y;j++){
            if (map[i][j]!=a){
                return 0;
            }
        }
    }
    return 1;
}
void cut(int x,int y,int n){
    if (check(x,y,n)==1){
        if (a==0){
            wcnt++;
        }
        else {
            bcnt++;
        }
        return;
    }
    int half=n/2;
    cut(x,y,half);
    cut(x,y+half,half);
    cut(x+half,y,half);
    cut(x+half,y+half,half);
    return;
}
int main(){
    int n;
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            scanf("%d",&map[i][j]);
        }
    }
    cut(0,0,n);
    printf("%d\n%d",wcnt,bcnt);
}