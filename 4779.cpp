#include<bits/stdc++.h>
using namespace std;
string cantor(int n){
    if (n==0){
        return"-";
    }
    string part = cantor(n-1);
    return part+string(part.size(),' ')+part;
}
int main(){
    int n;
    while (scanf("%d",&n)!=EOF){
        printf("%s\n",cantor(n).c_str());
    }
}