/*
### **Problem: Movie Theater Seat Arrangement**

You're managing a movie theater's seating system. 
After cancellations, some seats become empty (represented by 0). 
You need to move all empty seats to the end while keeping the order of occupied seats the same.

- **0** = Empty seat
- **Non-zero numbers** = Ticket numbers of occupied seats

**Move all empty seats (zeros) to the end while maintaining the relative order of occupied seats.**

---

### **Example 1:**
```
Input: seats = [12, 0, 5, 0, 3, 0, 8]
Output: [12, 5, 3, 8, 0, 0, 0]

Explanation:
Occupied seats: 12, 5, 3, 8 (order maintained)
Empty seats: 0, 0, 0 (moved to end)
```

---

### **Example 2:**
```
Input: seats = [0, 1, 0, 3, 12]
Output: [1, 3, 12, 0, 0]

Explanation:
Occupied seats stay in order: 1, 3, 12
Empty seats moved to end: 0, 0
```

---


---

### **Constraints:**
- 1 <= seats.length <= 10000
- 0 <= seats[i] <= 10000
- Must modify the array **in-place** (no extra array allowed)
- Maintain the relative order of non-zero elements

---*/