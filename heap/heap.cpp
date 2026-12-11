#include<iostream>
#include<vector>
using namespace std;

class minHeap
{
    private:
    vector<int> v;
    
    public:
    minHeap() {}
    
    // Parent index: (i-1)/2
    int getParent(int i) {
        return (i - 1) / 2;
    }
    
    // Left child: 2i+1
    int getLeftChild(int i) {
        return 2 * i + 1;
    }
    
    // Right child: 2i+2
    int getRightChild(int i) {
        return 2 * i + 2;
    }
    
    // Swap function
    void swap(int i, int j) {
        int temp = v[i];
        v[i] = v[j];
        v[j] = temp;
    }
    
    // Insert node and bubble up if curr < par
    void insert(int node) {
        v.push_back(node);
        int curr = v.size() - 1;
        
        // Bubble up: if curr < par then swap curr and parent
        while (curr > 0) {
            int par = getParent(curr);
            if (v[curr] < v[par]) {
                swap(curr, par);
                curr = par;
            } else {
                break;
            }
        }
    }
    
    void print() {
        for (int i = 0; i < v.size(); i++) {
            cout << v[i] << " ";
        }
        cout << endl;
    }
    
    int getMin() {
        if (v.size() == 0) return -1;
        return v[0];
    }
    
    int getSize() {
        return v.size();
    }
};

int main()
{
    minHeap h;
    h.insert(5);
    h.insert(3);
    h.insert(7);
    h.insert(1);
    h.insert(9);
    
    cout << "Heap elements: ";
    h.print();
    cout << "Minimum: " << h.getMin() << endl;
    cout << "Size: " << h.getSize() << endl;
    
    return 0;
}