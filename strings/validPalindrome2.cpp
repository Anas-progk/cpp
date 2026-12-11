#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

bool ispal(const string& s, int i, int j)
{
    while(i < j)
    {
        if(s[i] != s[j])
        {
            return false;
        }
        i++;
        j--;
    }
    return true;
}

int main()
{
    string s = "eddze";
    int i = 0, j = s.length() - 1;
    bool val = true;

    while(i < j)
    {
        if(s[i] != s[j])
        {
            val = ispal(s, i + 1, j) || ispal(s, i, j - 1);
            break;
        }
        i++;
        j--;
    }

    cout << val;
    return 0;
}
