#include<bits/stdc++.h>
int n,ans=0;
int col[15]={0,};
int d1[30]={0,};
int d2[30]={0,};
void go(int r){
    if (r==n){
        ans++;
        return;
    }
    for (int c=0;c<n;c++){
        if (col[c]==1 || d1[r+c]==1 || d2[r-c+n]==1){
            continue;
        }
        col[c]=1;
        d1[r+c]=1;
        d2[r-c+n]=1;
        go(r+1);
        col[c]=0;
        d1[r+c]=0;
        d2[r-c+n]=0;
    }
}
int main(){
    scanf("%d",&n);
    go(0);
    printf("%d",ans);
}