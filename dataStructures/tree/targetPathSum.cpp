/*
Count the number of paths that sum to targetSum. 
The path does not need to start at the root or end at a leaf — but it 
must go downward (parent to child direction only).
Example:
        10
       /  \
      5   -3
     / \    \
    3   2   11
   / \   \
  3  -2   1

targetSum = 8
Expected Output:
3
(paths: 5->3, 5->2->1, -3->11)

Hint
Use a prefix sum + HashMap approach. 
Maintain a running sum as you go deeper. 
At each node check if (runningSum - targetSum) exists in the map — if yes, that many paths end at the current node with the required sum. Add runningSum to the map before recursing and remove it after (backtrack the map entry).


*/