# Segment Tree

A **Segment Tree** is a binary tree data structure used for answering range queries and updates efficiently.  
It is commonly used for problems like **range sum**, **range minimum/maximum**, and similar queries.

---

## Key Operations

### **Build Time Complexity:-**  ``` O(2 * n) = O(n) ```.
   
  **Each node is visited twice: once during creation (forward traversal) and once while filling values (backtracking).**
     
  **Forward Pass**
  -  Start with the root node (representing the whole array).
  -  Recursively build the left and right subtrees until you reach the base case (leaf nodes).

  **Backtrack**
  -  Leaf nodes directly store the value of a single array element ( ```O(n)``` work in total).
  -  Number of array element = Number of leaf nodes.
  -  Internal nodes are then filled based on the operation (sum, min, max, etc.) by combining values from their children (```O(n)``` additional work).


### **Update Time Complexity :-** ``` O(log n) ```
  -  **Depth of Tree O(log n)**
  -  We are not traversing each node instead, at each recursive step we compare the ***target index*** with the midpoint of the current range [L, R].
  -  If the index lies in the left half, we move to the left child.
  -  If it lies in the right half, we move to the right child.
  -  So we are traversing the depth of the tree.
  
### **Query (Range Sum/Min/Max) Time Complexity :- O(log n)**
- Depth of Tree: O(log n)
- At each recursive step, we check how the query range [L, R] **overlaps** with the current node’s range [start, end]:
     -  **No Overlap** (Out of Query range): "return 0 ".
     -  **Complete Overlap** (Completely lies under Query Range) :- "Directly return the stored value at this node".
     -  **Partial Overlap** (Partially lies under Query Range) :- "Recusively call left and right to get the values from there children nodes."

---

## How it is different from prefix sum?

