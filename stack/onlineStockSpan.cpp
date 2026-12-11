/*  
Problem Statement
Design a class that collects stock prices day by day and returns the span of the stock price for the current day. The span of a stock price on a given day is the maximum number of consecutive days (including today) for which the stock price was less than or equal to today's price.

Example
Prices: 100, 80, 60, 70, 60, 75, 85
Spans:    1,  1,  1,  2,  1,  4,  6

For price 75: 75 >= 60, 75 >= 60, 75 >= 70, but 75 < 80 => span = 4
For price 85: 85 >= all previous prices         => span = 6

Key Insight
Stack stores (price, span) pairs. When today's price is >= top of stack, we absorb that span (because all days counted in that span also satisfy the condition) and pop. This avoids re-scanning old days.

Trace: prices = [100, 80, 60, 70, 60, 75, 85]
Price	Stack after	Span
100	[(100,1)]	1
80	[(100,1),(80,1)]	1
60	[(100,1),(80,1),(60,1)]	1
70	[(100,1),(80,1),(70,2)]	2 (absorbed 60)
60	[(100,1),(80,1),(70,2),(60,1)]	1
75	[(100,1),(80,1),(75,4)]	4 (absorbed 60,70,60)
85	[(100,1),(85,6)]	6 (absorbed 80,75)

Input Format:
n(number of days)
n stock prices as price1 price2 price3 ... pricen
Output Format:
Print n integers representing the span for each day.

Sample Input:
7
100 80 60 70 60 75 85
Sample Output:
1 1 1 2 1 4 6
*/
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
class Mystack
{
    public:
    vector<pair<int,int>> v;
    //add element to top
    void push(int price,int span)
    {
        v.push_back({price,span});
    }
    //remove and return top element
    pair<int,int> pop()
    {
        if(isEmpty())
        {
            cout<<"Stack underflow"<<endl;
            return {-1,-1};
        }
        pair<int,int> top=v.back();
        v.pop_back();
        return top;
    }
    //top element peek no removal
    pair<int,int> top()
    {
        if(isEmpty())
        {
            cout<<"stack is empty"<<endl;
            return {-1,-1};
        }
        return v.back();
    }
    bool isEmpty()
    {
        return v.size()==0;
    }
    int size()
    {
        return v.size();
    }
    void print()
    {
        for(pair<int,int> c:v)
        {
            cout<<c.first<<":"<<c.second<<" ";
        }
    }
};
class StockSpanner
{
    public:
    Mystack s1;
int next(int c)
{
    int cSpan=1;
    while(!s1.isEmpty() && c >=s1.top().first )
    {
        pair<int,int>top=s1.pop();
        cSpan+=top.second;
    }
    s1.push(c,cSpan);
    return cSpan;
}
};
int main()
{
    StockSpanner a;
    vector<int> prices={100,80,60,70,60,75,85};
    for(int c:prices)
    {
    cout<<a.next(c)<<" ";
    }

    return 0;
}