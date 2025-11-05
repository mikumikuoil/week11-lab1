#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    vector<int> nums(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> nums[i];
    vector<int> positive;
    for (int x : nums) {
        if (x > 0)
            positive.push_back(x);
    }
    sort(positive.begin(), positive.end());
    cout << "Output: ";
    for (int x : positive)
        cout << x << " ";
    cout << endl;
    return 0;
}
