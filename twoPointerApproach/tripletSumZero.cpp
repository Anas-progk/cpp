#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<vector<int>> threeSum(vector<int>& arr) {
    vector<vector<int>> res;
    int n = arr.size();

    sort(arr.begin(), arr.end());

    for(int i = 0; i < n-2; i++) {

        // skip duplicates
        if(i > 0 && arr[i] == arr[i-1])
            continue;

        int l = i + 1;
        int r = n - 1;

        while(l < r) {
            int sum = arr[i] + arr[l] + arr[r];

            if(sum == 0) {
                res.push_back({arr[i], arr[l], arr[r]});

                // skip duplicates
                while(l < r && arr[l] == arr[l+1]) l++;
                while(l < r && arr[r] == arr[r-1]) r--;

                l++;
                r--;
            }
            else if(sum < 0) {
                l++;
            }
            else {
                r--;
            }
        }
    }

    return res;
}

int main() {
    vector<int> arr = {-1, 0, 1, 2, -1, -4};

    vector<vector<int>> ans = threeSum(arr);

    cout << "Triplets:\n";
    for(auto v : ans) {
        cout << "[ ";
        for(int x : v)
            cout << x << " ";
        cout << "]\n";
    }

    return 0;
}