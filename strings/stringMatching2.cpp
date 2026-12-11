#include<iostream>
using namespace std;
void stringMatching(string s1, string s2)
{
    int n = s1.length();
    int m = s2.length();

    int i = 0, j = 0;

    while(i <= n - m)
    {
        j = 0;

        while(j < m && s1[i + j] == s2[j])
        {
            j++;
        }

        if(j == m)
        {
            cout << "String found at index " << i << endl;
            return;
        }

        i++;
    }

    cout << "String not found" << endl;
}
int main()
{
    string s1,s2;
    getline(cin,s1);
    getline(cin,s2);
    stringMatching(s1,s2);
    return 0;
}
