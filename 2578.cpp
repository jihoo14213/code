#include<bits/stdc++.h>
int map[5][5]={0,};
int num[25]={0,};
int pr[26],pc[26];
int lines(){
    int ans=0;
    for (int i=0;i<5;i++){
        int cnt1=0;
        int cnt2=0;
        for (int j=0;j<5;j++){
            if (map[i][j]==0){
                cnt1++;
            }
            if (map[j][i]==0){
                cnt2++;
            }
            else {
                break;
            }
        }
        if (cnt1==5){
            ans++;
        }
        if (cnt2==5){
            ans++;
        }
    }
    int cnt1=0;
    int cnt2=0;
    for (int i=0;i<5;i++){
        if (map[i][i]==0){
            cnt1++;
        }
        if (map[i][4-i]==0){
            cnt2++;
        }
    }
    if (cnt1==5){
        ans++;
    }
    if (cnt2==5){
        ans++;
    }
}
int main(){
    for (int i=0;i<5;i++){
        for (int j=0;j<5;j++){
            scanf("%d",&map[i][j]);
            pr[map[i][j]]=i;
            pc[map[i][j]]=j;
        }
    }
    for (int i=0;i<25;i++){
        scanf("%d",&num[i]);
        map[pr[num[i]]][pc[num[i]]]==0;
        if (lines()==3){
            printf("%d",i);
            break;
        }
    }
}