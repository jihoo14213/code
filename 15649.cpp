#include<bits/stdc++.h>
int n,m;
int used[9]={0,};
int ans[9]={0,};
void func(int a){
    if (a==m+1){
        //출력한다.
        for (int i=1;i<a;i++){
            printf("%d ",ans[i]);
        }
        printf("\n");
        return;
    }
    for (int i=1;i<=n;i++){
        if (used[i]==0){
            ans[a]=i;
            used[i]=1;
            func(a+1);
            ans[a]=0;
            used[i]=0;
            //i를 넣는다. i를 썼다.
            //재귀한다. 
            //i를 뺀다. i를 안썼다. 
        }
    }
    return;
}
int main(){
    scanf("%d %d",&n,&m);
    func(1);
}