#include<iostream>
#include<vector>
#include<tuple>
#include<algorithm>
#include<unordered_map>
using namespace std;
class maxheap
{
    public:
    vector<pair<int,char>>vt;
    void insert(int val,char ch)
    {
        vt.push_back({val,ch});
        int curr=vt.size()-1;
        while(curr>0)
        {
            int par=(curr-1)/2;
            if(vt[curr].first>vt[par].first)
            {
                swap(vt[curr],vt[par]);
                curr=par;
            }
            else break;
        }
    }
    pair<int,char> deleteRoot()
    {
        pair<int,char> root = vt.front();
        swap(vt.front(),vt.back());
        vt.pop_back();
        int i=0;
        while(i<vt.size())
        {
            int lchild=2*i+1;
            int rchild=2*i+2;
            int largest=i;
            if(lchild<vt.size() && vt[lchild].first>vt[largest].first)
            {
                largest=lchild;
            }
            if(rchild<vt.size() && vt[rchild].first>vt[largest].first)
            {
                largest=rchild;
            }
            if(largest !=i)
            {
                swap(vt[i],vt[largest]);
                i=largest;
            }
            else break;
        }
        return root;
    }
    int size()
    {
        return vt.size();
    }
};
string freqSort(string s)
{
    unordered_map<char,int> freq;
    for(char ch:s)
    {
        freq[ch]++;
    }
    maxheap h;
    for(auto t:freq)
    {
        char ch=t.first;
        int count=t.second;
        h.insert(count,ch);
    }
    string result="";
    while(h.size()>0)
    {
        auto t=h.deleteRoot();
        int count=t.first;
        char ch=t.second;
        result+=string(count,ch);
    }
    return result;
};
int main()
{
    string s1="tree";
    string s2="cccaaa";
    string s3="Aabb";
    cout<<freqSort(s1)<<endl;
    cout<<freqSort(s2)<<endl;
    cout<<freqSort(s3)<<endl;
    return 0;
}