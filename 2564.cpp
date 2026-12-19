#include<bits/stdc++.h>
int main() {
    int w, h, n;
    int a, b;
    int stores[101];

    scanf("%d %d", &w, &h);
    scanf("%d", &n);

    int p = 2 * (w + h);

    for (int i = 0; i < n; i++) {
        scanf("%d %d", &a, &b);

        if (a == 1){
            stores[i] = b;
        }
        else if (a == 2) {
            stores[i] = 2 * w + h - b;
        }
        else if (a == 3) {
            stores[i] = p - b;
        }
        else {
            stores[i] = w + b;
        }
    }

    scanf("%d %d", &a, &b);

    int num;

    if (a == 1)
        num = b;
    else if (a == 2)
        num = 2 * w + h - b;
    else if (a == 3)
        num = 2 * (w + h) - b;
    else
        num = w + b;

    int answer = 0;

    for (int i = 0; i < n; i++) {
        int m = abs(num - stores[i]);

        if (m > p - m){
            m = p - m;
        }

        answer += m;
    }

    printf("%d\n", answer);

    return 0;
}