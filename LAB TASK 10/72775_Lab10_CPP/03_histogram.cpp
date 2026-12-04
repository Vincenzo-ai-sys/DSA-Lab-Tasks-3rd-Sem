#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

// Shaheryar Khan | SAP ID: 72775
long long largestRectangle(const vector<int>& h) {
    stack<int> st;
    long long best = 0;
    int n = h.size();
    for (int i = 0; i <= n; i++) {
        int current = (i == n) ? 0 : h[i];
        while (!st.empty() && h[st.top()] > current) {
            int height = h[st.top()];
            st.pop();
            int width = st.empty() ? i : i - st.top() - 1;
            best = max(best, 1LL * height * width);
        }
        if (i < n) st.push(i);
    }
    return best;
}
int main() {
    vector<int> h = {2, 1, 5, 6, 2, 3};
    cout << "Shaheryar Khan | SAP ID: 72775\n";
    cout << "Largest rectangle area: " << largestRectangle(h) << '\n';
}
