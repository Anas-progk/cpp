/*
What is Prefix?
In Prefix (Polish Notation), operators come BEFORE their operands. 
Like postfix, no parentheses are needed.

Examples
+ 3 4          =>  3 + 4 = 7
* + 2 3 4      =>  (2 + 3) * 4 = 20
- * 5 2 + 1 3  =>  (5*2) - (1+3) = 10 - 4 = 6

Algorithm — Scan RIGHT to LEFT
•	Process tokens from RIGHT to LEFT (opposite of postfix)
•	If token is a NUMBER: push onto stack
•	If token is an OPERATOR: pop TWO operands 
(first popped = left operand, second = right), apply operator, push result
•	Final answer is top of stack

Critical Difference from Postfix
Postfix: scan LEFT to RIGHT, first popped = right operand
Prefix:  scan RIGHT to LEFT, first popped = LEFT operand
Getting this order wrong gives wrong answers for - and /

Dry Run: "* + 2 3 4"  (tokens right to left: 4, 3, 2, +, *)
Token (R to L)	Action	Stack
4	push	[4]
3	push	[4, 3]
2	push	[4, 3, 2]
+	pop 2,3 => 2+3=5, push	[4, 5]
*	pop 5,4 => 5*4=20, push	[20]
end	return top	Answer = 20


Input Format:
n(number of tokens)
prefix expression tokens as token1 token2 token3 ... tokenn

Output Format:
Print the evaluated result.

Sample Input:
5
* + 2 3 4
Sample Output:
20

*/
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
class Mystack
{
    public:
    vector<int> v;
    //add element to top
    void push(int val)
    {
        v.push_back(val);
    }
    //remove and return top element
    int pop()
    {
        if(isEmpty())
        {
            cout<<"Stack underflow"<<endl;
            return -1;
        }
        int top=v.back();
        v.pop_back();
        return top;
    }
    //top element peek no removal
    int top()
    {
        if(isEmpty())
        {
            cout<<"stack is empty"<<endl;
            return -1;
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
        for(int c:v)
        {
            cout<<c<<" ";
        }
    }
};
int main()
{
    Mystack s1;
    vector<string>tokens={"*" ,"+" ,"2", "3" ,"4"};
    for(auto c=tokens.rbegin();c!=tokens.rend();c++)
    {
        if(*c=="+" || *c=="*" || *c=="/" || *c=="-")
        {
            int b=s1.pop();
            int a=s1.pop();
            int topNew=0;
            if(*c=="+")
            {
                 topNew=b+a;
            }
            else if(*c=="-")
            {
                 topNew=b-a;
            }
            else if(*c=="*")
            {
                 topNew=b*a;
            }
            else
            {
                 topNew=b/a;
            }
            s1.push(topNew);
        }
        else
        {
            s1.push(stoi(*c));
        }
    }
    s1.print();
    return 0;
}