#include <iostream>
#include <string>
using namespace std;

int main()
{
    string n;
    int k;
    cin >> n >> k;

    bool reach[10][10] = {false};
    for (int i = 0; i < 10; i++) reach[i][i] = true;

    for (int i = 0; i < k; i++) {
        int x, y;
        cin >> x >> y;
        reach[x][y] = true;
    }

    // Floyd 传递闭包, 算间接 
    for (int mid = 0; mid < 10; mid++)
        for (int s = 0; s < 10; s++)
            for (int t = 0; t < 10; t++)
                if (reach[s][mid] && reach[mid][t])
                    reach[s][t] = true;

    int f[10] = {0};
    for (int s = 0; s < 10; s++)
        for (int t = 0; t < 10; t++)
            if (reach[s][t]) f[s]++;

    // 高精度乘法
    int ans[100] = {0};
    ans[0] = 1;
    int len = 1;
    for (int i = 0; i < (int)n.length(); i++) {
        int d = n[i] - '0';
        int mul = f[d];
        int carry = 0;
        for (int j = 0; j < len; j++) {
            int v = ans[j] * mul + carry;
            ans[j] = v % 10;
            carry = v / 10;
        }
        while (carry) {
            ans[len++] = carry % 10;
            carry /= 10;
        }
    }

    for (int i = len - 1; i >= 0; i--) cout << ans[i];
    cout << '\n';
    return 0;
}

