1. RIGHT-THREADED BINARY TREE

Problem Statement:
Write a C program to create a Right-Threaded Binary Tree and perform Inorder Traversal without using recursion or stack. The NULL right pointers are replaced with threads pointing to the inorder successor.

Algorithm:
1. Start the program.
2. Create a node with data, left pointer, right pointer and rthread.
3. Initialize left and right pointers to NULL and rthread = 1.
4. Insert nodes into the tree according to their values.
5. If the left pointer is NULL, insert the new node as the left child and set its right thread to its inorder successor.
6. If the right pointer is a thread, insert the new node as the right child and update the threads.
7. Find the leftmost node of the tree.
8. Display the node and follow the right thread or move to the leftmost node of the right subtree.
9. Repeat until all nodes are visited.
10. Stop the program.

Sample Input:
5
10
5
15
3
7

Sample Output:
Inorder Traversal: 3 5 7 10 15

Space Complexity: O(n) for storing n nodes. Auxiliary traversal space is O(1).

Time Complexity:
- Insertion – O(h) per node.
- Inorder Traversal – O(n).


2. DOUBLE-THREADED BINARY TREE

Problem Statement:
Write a C program to create a Double-Threaded Binary Tree and perform Inorder Traversal without using recursion or stack. The NULL left and right pointers are replaced with threads pointing to the inorder predecessor and successor respectively.

Algorithm:
1. Start the program.
2. Create a node with data, left pointer, right pointer, lthread and rthread.
3. Initialize both pointers to NULL and both thread flags to 1.
4. Insert nodes into the tree according to their values.
5. If the left thread is present, insert the new node as the left child and update its predecessor and successor threads.
6. If the right thread is present, insert the new node as the right child and update its predecessor and successor threads.
7. Find the leftmost node of the tree.
8. Display the node and follow the right thread or move to the leftmost node of the right subtree.
9. Repeat until all nodes are visited.
10. Stop the program.

Sample Input:
5
10
5
15
3
7

Sample Output:
Inorder Traversal: 3 5 7 10 15

Space Complexity: O(n) for storing n nodes. Auxiliary traversal space is O(1).

Time Complexity:
- Insertion – O(h) per node.
- Inorder Traversal – O(n).

