
#include <bits/stdc++.h>
using namespace std;

vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {
    int m = words.size();
    int n = queries.size();

    int sum = 0;
    vector<int> cnt(m);

    // Build Prefix Sum Array
    for(int i = 0; i < m; i++) {
        string s = words[i];

        char ch1 = s[0];
        char ch2 = s[s.size() - 1];

        if(ch1 == 'a' || ch1 == 'e' || ch1 == 'i' || ch1 == 'o' || ch1 == 'u') {
            if(ch2 == 'a' || ch2 == 'e' || ch2 == 'i' || ch2 == 'o' || ch2 == 'u') {
                sum++;
            }
        }

        cnt[i] = sum;
    }

    // Process Queries
    vector<int> ans;

    for(int i = 0; i < n; i++) {
        int st = queries[i][0];
        int en = queries[i][1];

        if(st == 0) {
            ans.push_back(cnt[en]);
        }
        else {
            int val = cnt[en] - cnt[st - 1];
            ans.push_back(val);
        }
    }

    return ans;
}

int main() {
    int m, n;
    cin >> m >> n;

    vector<string> words(m);
    vector<vector<int>> queries(n);

    // Input Words
    for(int i = 0; i < m; i++) {
        cin >> words[i];
    }

    // Input Queries
    for(int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;

        queries[i] = {x, y};
    }

    // Get Answers
    vector<int> ans = vowelStrings(words, queries);

    // Print Answers
    for(int i = 0; i < ans.size(); i++) {
        cout << ans[i] <<endl;
    }

    return 0;
}
