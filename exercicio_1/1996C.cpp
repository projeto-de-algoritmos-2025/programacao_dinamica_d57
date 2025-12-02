#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--) {
        int n, q;
        cin >> n >> q;

        string a, b;
        cin >> a >> b;

        vector<vector<int>> freq_a(n + 1, vector<int>(26, 0));
        vector<vector<int>> freq_b(n + 1, vector<int>(26, 0));

        for(int i = 0; i < n; i++) {
            for(int c = 0; c < 26; c++) {
                freq_a[i + 1][c] = freq_a[i][c];
                freq_b[i + 1][c] = freq_b[i][c];
            }
            freq_a[i + 1][a[i] - 'a']++;
            freq_b[i + 1][b[i] - 'a']++;
        }

        for(int i = 0; i < q; i++) {
            int l, r;
            cin >> l >> r;

            int operations = 0;

            for(int c = 0; c < 26; c++) {
                int count_a = freq_a[r][c] - freq_a[l - 1][c];
                int count_b = freq_b[r][c] - freq_b[l - 1][c];

                if(count_b > count_a) {
                    operations += count_b - count_a;
                }
            }

            cout << operations << "\n";
        }
    }

    return 0;
}
