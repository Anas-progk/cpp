#include<bits/stdc++.h>
using namespace std;
string convert(string s, int n) {
        int i=0,j=0,m=s.size(),k=0;
        vector<vector<char>> res(n,vector<char>(m, '\0'));
    while(k<m)//process full string
    {
        while(i<n && k<m)//move downward
        {
            res[i][j]=s[k];
            i++;
            k++;          
        }
        i-=2;//reached downward below n
        while(i>=0 && k<m)//move vertically upward
        {
            j++;
            res[i][j]=s[k];
            i--;
            k++;
        }
        i+=2;//reached upward below 0
    }
    string ans="";
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(res[i][j] != '\0') ans+=res[i][j];
        }
    }
    return ans;
    }
int main()
{
    cout<<convert("PAYPALISHIRING",3);
    return 0;
}