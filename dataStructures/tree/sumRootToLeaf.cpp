/*
Each root-to-leaf path in the tree represents a number. For example, the path 1 -> 2 -> 3 represents the number 123. Return the total sum of all such numbers formed by every root-to-leaf path.
Example:
    1
   / \
  2   3
Expected Output:
Sum = 25   (12 + 13)

Hint
DFS carrying a currentNumber. At each node: currentNumber = currentNumber * 10 + node->val. At a leaf, add currentNumber to the total. No backtracking needed because currentNumber is passed by value.


*/