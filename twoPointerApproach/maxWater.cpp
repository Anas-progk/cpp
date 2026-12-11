// ## Container With Most Water - Water Tank Problem

// ---

// ### **Problem: Rain Water Storage System**

// You're designing a rainwater harvesting system. You have several vertical walls of different heights placed at different positions. You need to choose **two walls** to hold the maximum amount of water between them.

// The amount of water stored depends on:
// - **Height**: The shorter of the two walls (water can't go higher than the shorter wall)
// - **Width**: Distance between the two walls

// **Formula:** Water Area = min(height1, height2) × distance between them

// Find the **maximum water area** you can store by choosing any two walls.

// ---

// ### **Example:**
// ```
// Input: heights = [1, 8, 6, 2, 5, 4, 8, 3, 7]
// Output: 49

// Explanation:
// Choose walls at position 1 (height=8) and position 8 (height=7)
// Height = min(8, 7) = 7
// Width = 8 - 1 = 7
// Area = 7 × 7 = 49 (maximum possible)
// ```

// **Visual:**
// ```
// Position: 0  1  2  3  4  5  6  7  8
// Height:   1  8  6  2  5  4  8  3  7
          
//           |              |
//           |              |     |
//           |     |        |     |
//           |     |  |     |     |
//           |     |  |  |  |     |
//           |     |  |  |  |  |  |
//        _  |  |  |  |  |  |  |  |
       
// Choosing walls at position 1 and 8 gives max area = 49
// ```

// ---
// ### **Constraints:**
// - 2 <= heights.length <= 100000
// - 0 <= heights[i] <= 10000
// - You must choose exactly **two different walls**

// ---

// ### **Your Task:**

// Implement: `max_water_area(heights) -> int`

// Return the maximum area of water that can be stored.

// ---

// ### **Hint:**

// Use two pointers:
// - Start with one pointer at the beginning and one at the end (maximum width)
// - Calculate area with current pair
// - Move the pointer pointing to the **shorter wall** inward (why? because moving the taller one won't help!)
// - Keep track of maximum area found
#include<iostream>
#include<vector>
using namespace std;

int max_water_area(vector<int>& h) {
    int left = 0;
    int right = h.size() - 1;
    int maxArea = 0;

    while(left < right) {
        int height = min(h[left], h[right]);
        int width = right - left;
        int area = height * width;

        maxArea = max(maxArea, area);

        // move smaller height
        if(h[left] < h[right])
            left++;
        else
            right--;
    }

    return maxArea;
}

int main() {
    vector<int> heights = {1,8,6,2,5,4,8,3,7};

    int result = max_water_area(heights);

    cout << "Maximum Water Area: " << result << endl;

    return 0;
}