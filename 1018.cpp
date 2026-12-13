#include<bits/stdc++.h>
int main(){
    int n,m,min=65;
    char color[2]={'W','B'};
    char map[50][50];
    scanf("%d %d",&n,&m);
    for (int i=0;i<n;i++){
        scanf("%s",map[i]);
    }
    for (int i=0;i+8<=n;i++){
        for (int j=0;j+8<=m;j++){
            int num1=0;
            int num2=0;
            for (int row=i;row<i+8;row++){
                for (int line=j;line<j+8;line++){
                    if (color[(row+line)%2]!=map[row][line]){
                        num1++;
                    }
                    if (color[(row+line+1)%2]!=map[row][line]){
                        num2++;
                    }
                }
            }
            if (min>num1){
                min=num1;
            }
            if (min>num2){
                min=num2;
            }
        }
    }
    printf("%d",min);
}