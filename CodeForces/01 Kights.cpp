// https://codeforces.com/problemset/problem/2304/A


#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    vector<long long> a(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    vector<vector<long long>> dp(n, vector<long long>(n, LLONG_MIN));

    // Base case
    for (int i = 0; i < n; i++)
    {
        dp[i][i] = a[i];
    }

    // Interval DP
    for (int len = 2; len <= n; len++)
    {
        for (int l = 0; l + len <= n; l++)
        {
            int r = l + len - 1;

            for (int k = l; k < r; k++)
            {
                long long strength =
                    max(dp[l][k], dp[k + 1][r]) - 1;

                dp[l][r] = max(dp[l][r], strength);
            }
        }
    }

    cout << dp[0][n - 1] << '\n';
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}