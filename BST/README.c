**1. BST CREATION AND TRAVERSAL**

**Problem Statement:**
Write a C program to create a Binary Search Tree (BST) and perform Inorder, Preorder and Postorder traversal.

**Algorithm:**
1. Start the program.
2. Create a BST with an initially NULL root.
3. Read the number of nodes and their data.
4. Insert each element into the BST:
   - If the root is NULL, create a new node.
   - If the value is smaller than the root, insert it into the left subtree.
   - If the value is greater than the root, insert it into the right subtree.
5. Perform Inorder traversal (Left, Root, Right).
6. Perform Preorder traversal (Root, Left, Right).
7. Perform Postorder traversal (Left, Right, Root).
8. Display all traversal results.
9. Stop the program.

**Sample Input:**
5
50
30
70
20
40

**Sample Output:**
Inorder: 20 30 40 50 70
Preorder: 50 30 20 40 70
Postorder: 20 40 30 70 50

**Space Complexity:** O(n) for storing n nodes. Recursive auxiliary space is O(h).

**Time Complexity:**
 Insertion – O(h) per element.
 Inorder – O(n).
 Preorder – O(n).
 Postorder – O(n).


**2. BST SEARCHING AND DELETION**

**Problem Statement:**
Write a C program to create a Binary Search Tree and perform Searching and Deletion of a given element. Display the BST using Inorder traversal before and after deletion.

**Algorithm:**
1. Start the program.
2. Create an empty BST with root initialized to NULL.
3. Read the number of nodes and insert the elements into the BST.
4. Display the BST using Inorder traversal.
5. Read the element to be searched.
6. Search the element:
   - If the root is NULL, the element is not found.
   - If the key equals the root value, display Element Found.
   - If the key is smaller, search the left subtree.
   - Otherwise, search the right subtree.
7. Read the element to be deleted.
8. Delete the node based on three cases:
   - Node with no child: Delete the node.
   - Node with one child: Replace the node with its child.
   - Node with two children: Replace it with its inorder successor and delete the successor.
9. Display the BST after deletion using Inorder traversal.
10. Stop the program.

**Sample Input:**
5
50
30
70
20
40
30
50

**Sample Output:**

Inorder before deletion: 20 30 40 50 70
Enter element to search: 30
Element found
Enter element to delete: 50
Inorder after deletion: 20 30 40 70

**Space Complexity:** O(n) for storing n nodes. Recursive auxiliary space is O(h).

**Time Complexity:**
 Insertion – O(h) per element.
 Searching – O(h).
 Deletion – O(h).
 Inorder traversal – O(n).

