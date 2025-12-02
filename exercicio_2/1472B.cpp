#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        int c1 = 0, c2 = 0;

        for(int i = 0; i < n; i++) {
            int w;
            cin >> w;
            if(w == 1) c1++;
            else c2++;
        }

        int total = c1 + 2 * c2;

        if(total % 2 == 1) {
            cout << "NO\n";
            continue;
        }

        int target = total / 2;

        bool possible = false;

        for(int use2 = 0; use2 <= c2 && 2 * use2 <= target; use2++) {
            int remaining = target - 2 * use2;
            if(remaining <= c1) {
                possible = true;
                break;
            }
        }

        cout << (possible ? "YES" : "NO") << "\n";
    }

    return 0;
}
