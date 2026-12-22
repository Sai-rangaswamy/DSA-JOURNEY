#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> result;

    void solve(int n, int open, int close, string curr) {
        if (curr.size() == n * 2) {
            result.push_back(curr);
            return;
        }

        if (open < n) {
            curr.push_back('(');
            solve(n, open + 1, close, curr);
            curr.pop_back();
        }

        if (close < open) {
            curr.push_back(')');
            solve(n, open, close + 1, curr);
            curr.pop_back();
        }
    }

    vector<string> generateParenthesis(int n) {
        result.clear();
        string curr;
        solve(n, 0, 0, curr);
        return result;
    }
};

int main() {
    Solution obj;

    int n;
    cout << "Enter n: ";
    cin >> n;

    vector<string> ans = obj.generateParenthesis(n);

    cout << "Valid parentheses combinations:\n";

    for (string s : ans) {
        cout << s << endl;
    }

    return 0;
}