#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int> seq;
void go(int a){
    if (seq.size()==m){
        for (int x:seq) cout<<x<<" ";
        printf("\n");
        return;
    }
    for (int i=a;i<=n;i++){
        seq.push_back(i);
        go(i+1);
        seq.pop_back();
    }
}
int main(){
    scanf("%d %d",&n,&m);
    go(1);
}