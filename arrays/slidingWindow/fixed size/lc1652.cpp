//brute force extra time and extra space ,TC O(nxk) ,sc O(n)
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> code = {2,4,9,3};
    vector<int> result;
    int n = code.size();
    int k = 0;
    if(k>0){
    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int step = 0; step < k; step++) {
            int idx = (i + 1 + step) % n;
            sum += code[idx];
        }
        result.push_back(sum);
    }}
    else if(k<0){
    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int step = abs(k); step >0; step--) {
            int idx = (i + 1 + step) % n;
            sum += code[idx];
        }
        result.push_back(sum);
    }}
    else for(int i=0;i<n;i++) result.push_back(0);
    
    for (int value : result) {
        cout << value << " ";
    }
    cout << endl;

    return 0;
}