#include<bits/stdc++.h>
using namespace std;
vector<pair<int, int>> ans;
void hanoi(int n, int a, int b, int c){
    if (n==0){
        return;
    }
    hanoi(n-1,a,c,b);
    ans.push_back({a,c});
    hanoi(n-1,b,a,c);
}
int main(){
    int n;
    scanf("%d",&n);
    hanoi(n,1,2,3);
    int a,b;
    printf("%d\n",ans.size());
    for (auto &[a,b] : ans){
        printf("%d %d\n",a,b);
    }
}