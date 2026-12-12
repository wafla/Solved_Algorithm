#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <string>
#include <deque>
#include <math.h>
#include <memory.h>
#include <stack>
#include <map>
#include <set>
#include <unordered_map>
#include <tuple>
#include <numeric>
#include <bit>
#include <functional>
#include <utility>
#define X first
#define Y second
#define INF 1e18
#define LINF 9223372036854775807
#define MOD 998244353
#define ll long long
#define int long long
#define pi pair<int, int>
#define ti tuple<int, int, int>
#define T pair<int, pi>
#define pdi pair<double, int>
using namespace std;

int dp[5001][2501] = {0};
int x;
int solve(int p, int pp) {
    if (p == 0) {
        return 1;
    }
    if (dp[p][pp]) {
        return dp[p][pp];
    }

    if (p > 1) {
        dp[p][pp] = (solve(p - 2, pp + 1) + dp[p][pp]) % MOD;
    }
    if (pp > 0 && p > 0) {
        dp[p][pp] = (solve(p - 1, pp - 1) + dp[p][pp]) % MOD;
    }
    return dp[p][pp];
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);

    int t; cin >> t;
    while (t--) {
        cin >> x;
        if (x == 1) cout << -1 << '\n';
        else cout << solve(x, 0) << '\n';
    }
}