#include<cstdio>

int n, k, cnt, num[22];
int pr[4000], pc = 0, vis[7100];

void init() {
    for (int i = 2; i <= 7071; i++) {
        if (!vis[i]) pr[pc++] = i;
        for (int j = i * i; j <= 7071; j += i) vis[j] = 1;
    }
}

int is_prime(int x) {
    if (x < 3) return x == 2;
    if (!(x & 1)) return 0;
    for (int t = 1; t < pc && pr[t] * pr[t] <= x; t++)
        if (x % pr[t] == 0) return 0;
    return 1;
}

void dfs(int start, int chose, int sum) {
    if (chose == k) {
        if (is_prime(sum)) cnt++;
        return;
    }
    if (n - start < k - chose) return;
    for (int i = start; i < n; i++)
        dfs(i + 1, chose + 1, sum + num[i]);
}

int main() {
    init();
    scanf("%d %d", &n, &k);
    for (int i = 0; i < n; i++) scanf("%d", &num[i]);
    dfs(0, 0, 0);
    printf("%d\n", cnt);
    return 0;
}

