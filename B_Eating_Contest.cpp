#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int nrw, m;
        cin >> nrw >> m;
        int x, y;
        cin >> x >> y;

        string gres;
        if (x == 1 || x == nrw || y == 1 || y == m) {
            gres = "Alice";
        } else if ((nrw * m) % 2 == 0) {
            gres = "Alice";
        } else {
            gres = "Bob";
        }

        cout << gres << endl;
    }
    return 0;
}
