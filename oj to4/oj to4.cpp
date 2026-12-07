#include<cstdio>
int dp[20005];
int main() {
    int V, n;
    scanf("%d %d", &V, &n);
    for (int i = 1; i <= n; i++) {
        int vol;
        scanf("%d", &vol);
        for (int j = V; j >= vol; j--)
            if (dp[j - vol] + vol > dp[j])
                dp[j] = dp[j - vol] + vol;
    }
    printf("%d\n", V - dp[V]);
    return 0;
}

