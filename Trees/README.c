**1. BINARY TREE TRAVERSAL**

**Problem Statement:**
Write a C program to create a Binary Tree and perform Inorder, Preorder and Postorder traversal.

**Algorithm:**
1. Start the program.
2. Create a binary tree using dynamic memory allocation.
3. Read node data from the user. Use -1 to indicate no node.
4. Perform Inorder traversal:
   - Visit Left subtree.
   - Visit Root node.
   - Visit Right subtree.
5. Perform Preorder traversal:
   - Visit Root node.
   - Visit Left subtree.
   - Visit Right subtree.
6. Perform Postorder traversal:
   - Visit Left subtree.
   - Visit Right subtree.
   - Visit Root node.
7. Display all traversal results.
8. Stop the program.

**Sample Input:**
1 2 4 -1 -1 5 -1 -1 3 -1 -1

**Sample Output:**
Inorder Traversal: 4 2 5 1 3
Preorder Traversal: 1 2 4 5 3
Postorder Traversal: 4 5 2 3 1

**Space Complexity:** O(n) for storing the tree. Auxiliary recursion space is O(h), where h is the height of the tree.

**Time Complexity:** O(n) for each traversal, where n is the number of nodes.


**2. BINARY TREE LEVEL ORDER TRAVERSAL**

**Problem Statement:**
Write a C program to create a Binary Tree and perform Level Order Traversal using a Queue.

**Algorithm:**
1. Start the program.
2. Create a binary tree using dynamic memory allocation.
3. Read node data from the user. Use -1 to indicate no node.
4. Initialize an empty Queue.
5. Insert the root node into the Queue.
6. Repeat until the Queue becomes empty:
    Delete a node from the front of the Queue.
    Display its data.
    Insert its left child into the Queue if it exists.
    Insert its right child into the Queue if it exists.
7. Stop the program.

**Sample Input:**
1 2 4 -1 -1 5 -1 -1 3 -1 -1

**Sample Output:**
Level Order Traversal: 1 2 3 4 5

**Space Complexity:** O(n), including the tree storage and Queue.

**Time Complexity:** O(n), where n is the number of nodes.


