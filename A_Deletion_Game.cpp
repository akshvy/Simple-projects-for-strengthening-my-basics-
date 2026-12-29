#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        vector<bool> exists(101, false);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            exists[a[i]] = true;
        }

        int cnt = 0;
        for (int k = 0; k < n; k++) {
            bool canErase = false;
            for (int i = 0; i < k; i++) {
                int needed = a[k] - a[i];
                if (needed >= 1 && needed <= 100 && exists[needed]) {
                    canErase = true;
                    break;
                }
            }
            if (canErase) {
                cnt++;
            }
        }

        cout << cnt << endl;
    }
    return 0;
}
