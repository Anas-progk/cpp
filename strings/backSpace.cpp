/*
Given two strings s and t, return true if they are equal 
when both are typed into empty text editors. 
'#' means a backspace character.

Example
Input:  s = "ab#c",  t = "ad#c"
After backspace:  s =>"ac",  t =>"ac"
Output: true

Input:  s = "a##c",  t = "#a#c"
After backspace:  s =>"c",   t =>"c"
Output: true

Real-World Analogy:
Think of typing a message and pressing backspace to delete the last character. 
The stack models this perfectly — push each character; 
when '#' is seen, pop the last character.

Input Format:
First line contains string s
Second line contains string t

Output Format:
Print true if both processed strings are equal.
Otherwise print false.

Sample Input:
ab#c
ad#c

Sample Output:
true



*/