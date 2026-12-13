#include<bits/stdc++.h>
int main(){
    int n,j=0,b=0,ans=0,w=0,c=0;
    char a[100];
    char ar[100][100];
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        scanf("%s",ar[i]);
    }
    for (int i=0;i<n;i++){
        b=0;
        j=0;
        c=0;
        while(ar[i][j]!='\0'){
            if (j==0){
                a[b++]=ar[i][j];
            }
            if (ar[i][j]!=a[b-1]){
                a[b++]=ar[i][j];
                for (w=0;w<b-1;w++){
                    if (a[w]==a[b-1]){
                        break;
                    }
                }
                if (w==b-1){
                    c++;
                }
            }
            j++;
        }
        if (c==b-1){
            ans++;
        }
    }
    printf("%d",ans);
    return 0;
}