#include <iostream>
#include <vector>
#include <deque>
using namespace std;

// Shaheryar Khan | SAP ID: 72775
vector<int> maxSlidingWindow(const vector<int>& a, int k) {
    deque<int> dq;
    vector<int> result;
    int n = a.size();
    if (k <= 0 || k > n) return result;
    for (int i = 0; i < n; i++) {
        while (!dq.empty() && dq.front() <= i - k)
            dq.pop_front();
        while (!dq.empty() && a[dq.back()] <= a[i])
            dq.pop_back();
        dq.push_back(i);
        if (i >= k - 1) result.push_back(a[dq.front()]);
    }
    return result;
}
int main() {
    vector<int> a = {1, 3, -1, -3, 5, 3, 6, 7};
    int k = 3;
    cout << "Shaheryar Khan | SAP ID: 72775\n";
    cout << "Window maximums: ";
    for (int v : maxSlidingWindow(a, k)) cout << v << ' ';
    cout << '\n';
}
