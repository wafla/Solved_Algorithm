#include <iostream>
using namespace std;
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);

    int n; cin >> n;

    for(int i = 0; i < n; i++){
        int x; cin >> x;
        for(int j = 0; j < x; j++)
            cout << "=";
        cout << '\n';
    }
}