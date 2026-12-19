#include<bits/stdc++.h>
int cnt = 0;
int recursion(const char *s, int l, int r){
    cnt++;
    if(l >= r) return 1;
    else if(s[l] != s[r]) return 0;
    else return recursion(s, l+1, r-1);
}

int isPalindrome(const char *s){
    return recursion(s, 0, strlen(s)-1);
}

int main(){
    int t;
    scanf("%d",&t);
    char s[1000];

    for (int i=0;i<t;i++){
        scanf("%s",s);
        int result = isPalindrome(s);
        printf("%d %d\n",result, cnt);
        cnt=0;
    }
}