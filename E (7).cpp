
#include <bits/stdc++.h>
using namespace std;

const long long mod = 1e9 + 7;
const long long pw = 31;

long long n, h[55], power[55], a[55];
string ans;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    cin >> n;

    power[0] = 1;
    for (int i = 1; i <= 51; i++) {
        power[i] = power[i - 1] * 2;
    }

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        long long cur;
        if (i > 0)
            cur = (a[i] - a[i - 1]) / power[i] + 97;
        else
            cur = a[i] + 97;
        cout << char(cur);
    }

    return 0;
}
