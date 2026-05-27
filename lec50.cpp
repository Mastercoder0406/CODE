//sum tree
/*
Definition for Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution
{
public:
    int sum(Node *root)
    {
        // base case
        if (root == NULL)
            return 0;

        // calcutet the lfta nd right sub treesum
        int lst = sum(root->left);
        int rst = sum(root->right);

        int x = root->data;
        root->data = lst + rst;

        return lst + rst + x;
    }

    void toSumTree(Node *root)
    {
        // code here
        int x = sum(root);
    }
};




///sum of nodes on the longest path form root to leaf
/*
class Node {
  public:
    int data;
    Node *left;
    Node *right;

    Node(int x) {
        data = x;
        left = NULL;
        right = NULL;
    }
}; */

class Solution
{
public:
    pair<int, int> sum(Node *root)
    {
        if (root == NULL)
            return {0, 0};

        // left and right subtree
        pair<int, int> lst = sum(root->left);
        pair<int, int> rst = sum(root->right);

        if (lst.first > rst.first)
            return {lst.first + 1, lst.second + root->data};
        if (lst.first < rst.first)
            return {rst.first + 1, rst.second + root->data};

        else
            return {lst.first + 1, max(lst.second, rst.second) + root->data};
    }

    int sumOfLongRootToLeafPath(Node *root)
    {
        // code here
        pair<int, int> p;
        p = sum(root);
        return p.second;
        // first is height and second is the value
    }
};

// largest subtree sum
//  User function Template for C++

/*
struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};
*/

class Solution
{
public:
    int large;
    int sum(Node *root)
    {
        if (root == NULL)
            return 0;
        int lst = sum(root->left);
        int rst = sum(root->right);

        int currsum = lst + rst + root->data;
        if (currsum > large)
            large = currsum;
        return currsum;
    }

    // Function to find largest subtree sum.
    int findLargestSubtreeSum(Node *root)
    {
        // Write your code here
        if (root == NULL)
            return 0;
        int large = INT_MIN;
        sum(root);
        return large;
    }
};
