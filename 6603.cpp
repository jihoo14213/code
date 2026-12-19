#include<bits/stdc++.h>
using namespace std;
int k;
int s[12]={0,};
vector<int> seq;
int used[50]={0,};
void go(int a){
    if (seq.size()==6){
        for (int i=0;i<6;i++){
            cout << seq[i] << " ";
        }
        printf("\n");
        return;
    }
    for (int i=a;i<k;i++){
        seq.push_back(s[i]);
        go(i+1);
        seq.pop_back();
    }
}
int main(){
    while(1){
        scanf("%d",&k);
        if (k==0){
            return 0;
        }
        for (int i=0;i<k;i++){
            scanf("%d",&s[i]);
        }
        go(0);
        printf("\n");
    }
}