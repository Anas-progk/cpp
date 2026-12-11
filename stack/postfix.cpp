/* 
What is Postfix?
In Postfix (Reverse Polish Notation), operators come AFTER their operands.
No parentheses are needed because the order of operations is unambiguous.

Notation	Format	Example
Infix	A operator B	3 + 4
Postfix	A B operator	3 4 +
Prefix	operator A B	+ 3 4

Problem Statement
Evaluate the value of an arithmetic expression in Reverse Polish Notation. 
Valid operators are +, -, *, /. Each operand may be an integer or another expression.

Examples
["2","1","+","3","*"]  =>  (2+1)*3 = 9
["4","13","5","/","+"]  =>  4+(13/5) = 6
["10","6","9","3","+","-11","*","/","*","17","+","5","+"]  =>  22

Algorithm
•	Scan tokens left to right
•	If token is a NUMBER: push onto stack
•	If token is an OPERATOR: pop two operands, apply operator, push result
•	Final answer is the only element remaining in the stack

Dry Run: ["2","1","+","3","*"]
Token	Action	Stack
2	push	[2]
1	push	[2, 1]
+	pop 1,2 => 2+1=3, push	[3]
3	push	[3, 3]
*	pop 3,3 => 3*3=9, push	[9]
end	return top	Answer = 9

Input Format:
n(number of tokens)
postfix expression tokens as token1 token2 token3 ... tokenn
Output Format:
Print the evaluated integer result.

Sample Input:
5
2 1 + 3 *
Sample Output:
9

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
    vector<string>tokens={"2","1","+","3","*"};
    for(string c:tokens)
    {
        if(c=="+" || c=="*" || c=="/" || c=="-")
        {
            int b=s1.pop();
            int a=s1.pop();
            int topNew=0;
            if(c=="+")
            {
                 topNew=b+a;
            }
            else if(c=="-")
            {
                 topNew=b-a;
            }
            else if(c=="*")
            {
                 topNew=a*b;
            }
            else
            {
                 topNew=a/b;
            }
            s1.push(topNew);
        }
        else
        {
            s1.push(stoi(c));
        }
    }
    s1.print();
    return 0;
}