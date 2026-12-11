/*

witter-like platform processes millions of posts per hour. Each post contains hashtags. At the end of each hour, display the top 5 trending hashtags by usage count.

Input:

hashtags = {
  "#IPL": 8400,
  "#AI": 3200,
  "#Python": 5100,
  "#KMIT": 900,
  "#Hyderabad": 4300,
  "#Cricket": 7100,
  "#DataScience": 2800
}
k = 3
Expected Output:

Top 3: [#IPL(8400), #Cricket(7100), #Python(5100)]
Which Heap? Min Heap of size k (on frequency)
*/
