## **1. STACK IMPLEMENTATION USING ARRAY**

**Problem Statement:**
Write a C program to implement Stack operations such as Push, Pop, Peek and Display using an array. Stack follows the LIFO (Last In First Out) principle.

**Algorithm:**

1. Start the program.
2. Initialize `top = -1`.
3. Display the menu with Push, Pop, Peek, Display and Exit options.
4. Read the user's choice.
5. Perform the selected operation:
   - Push: Check overflow, increment `top` and insert the element.
   - Pop: Check underflow, delete the top element and decrement `top`.
   - Peek: Display the top element.
   - Display: Print all elements from `top` to `0`.
6. Repeat until the user selects Exit.
7. Stop the program.

**Sample Input:**
1
10
1
20
1
30
4
2
4
5

**Sample Output:**
Element inserted
Element inserted
Element inserted

Stack elements:
30
20
10

Deleted element = 30

Stack elements:
20
10

**Space Complexity:** O(n), where n is the maximum stack size.

**Time Complexity:**
 Push – O(1)
 Pop – O(1)
 Peek – O(1)
 Display – O(n)
  
**2. QUEUE IMPLEMENTATION USING ARRAY**
 
  **Problem Statement:**
Write a C program to implement Queue operations such as Enqueue, Dequeue and Display using an array. Queue follows the FIFO (First In First Out) principle.

**Algorithm:**
1. Start the program.
2. Initialize `front = -1` and `rear = -1`.
3. Display the menu with Enqueue, Dequeue, Display and Exit options.
4. Read the user's choice.
5. Perform the selected operation:
   - Enqueue: Check overflow, increment `rear` and insert the element. Initialize `front = 0` for the first element.
   - Dequeue: Check underflow, delete the front element and increment `front`.
   - Display: Print all elements from `front` to `rear`.
6. Repeat until the user selects Exit.
7. Stop the program.

**Sample Input:**
1
10
1
20
1
30
3
2
3
4

**Sample Output:**
Element inserted
Element inserted
Element inserted

Queue elements:
10 20 30

Deleted element = 10

Queue elements:
20 30

**Space Complexity:** O(n), where n is the maximum queue size.

**Time Complexity:**
 Enqueue – O(1)
 Dequeue – O(1)
 Display – O(n)

