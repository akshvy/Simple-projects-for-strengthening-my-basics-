#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        
        vector<vector<int>> groups = {a};
        int ans = 0;

        for (int b = 19; b >= 0; b--) {
            vector<vector<int>> next_groups;

            for (auto& g : groups) {
                vector<int> zeros, ones;
                for (int x : g) {
                    if ((x >> b) & 1) ones.push_back(x);
                    else zeros.push_back(x);
                }
                if ((int)zeros.size() >= k) next_groups.push_back(move(zeros));
                if ((int)ones.size() >= k) next_groups.push_back(move(ones));
            }

            if (!next_groups.empty()) {             
                groups = move(next_groups);
            } else {
                ans |= (1 << b);
            }
        }

        cout << ans << "\n";
    }
    return 0;
}
