#include<bits/stdc++.h>

int main() {
    int n, m;
    int r, c, d;
    int map[50][50];

    int dr[4] = {-1, 0, 1, 0};
    int dc[4] = {0, 1, 0, -1};

    scanf("%d %d", &n, &m);
    scanf("%d %d %d", &r, &c, &d);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &map[i][j]);
        }
    }

    int ans = 0;

    while (1) {

        if (map[r][c] == 0) {
            map[r][c] = 2;
            ans++;
        }

        int cleaned = 0;

        for (int i = 0; i < 4; i++) {

            if (map[r + dr[i]][c + dc[i]] == 0) {
                cleaned = 1;
                break;
            }
        }

        if (cleaned == 0) {

            if (map[r + dr[(d + 2) % 4]][c + dc[(d + 2) % 4]] == 1) {
                break;
            }

            r = r + dr[(d + 2) % 4];
            c = c + dc[(d + 2) % 4];
        }

        else {

            d = (d + 3) % 4;

            if (map[r + dr[d]][c + dc[d]] == 0) {
                r = r + dr[d];
                c = c + dc[d];
            }
        }
    }

    printf("%d\n", ans);

    return 0;
}