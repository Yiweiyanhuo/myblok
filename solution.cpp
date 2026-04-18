#include <algorithm>
#include <array>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string custom_order;
    if (!(cin >> custom_order)) {
        return 0;
    }

    int n;
    if (!(cin >> n)) {
        return 0;
    }

    array<int, 26> rank_pos{};
    for (int i = 0; i < 26; ++i) {
        rank_pos[custom_order[i] - 'a'] = i;
    }

    vector<string> words(n);
    for (int i = 0; i < n; ++i) {
        cin >> words[i];
    }

    auto cmp = [&](const string &a, const string &b) {
        int len = min(a.size(), b.size());
        for (int i = 0; i < len; ++i) {
            if (a[i] == b[i]) {
                continue;
            }
            return rank_pos[a[i] - 'a'] < rank_pos[b[i] - 'a'];
        }
        return a.size() < b.size();
    };

    sort(words.begin(), words.end(), cmp);

    for (const auto &w : words) {
        cout << w << '\n';
    }

    return 0;
}
