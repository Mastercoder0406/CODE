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
// 1) min in BST
class Solution
{
public:
    int minValue(Node *root)
    {
        if (root == NULL)
            return -1;
        else if (root->left)
            return minValue(root->left);
        else
            return root->data;
    }
};

// 2 binary search
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution
{
public:
    TreeNode *searchBST(TreeNode *root, int val)
    {
        if (root == nullptr)
            return nullptr;
        if (root->val == val)
            return root;
        else if (val < root->val)
            return searchBST(root->left, val);
        else
            return searchBST(root->right, val);
    }
};

// 3 Insert in bst
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution
{
public:
    TreeNode *insertIntoBST(TreeNode *root, int val)
    {
        if (root == nullptr)
        {
            TreeNode *ptr = new TreeNode(val);
            return ptr;
        }
        if (root->val == val)
            return root;
        else if (val > root->val)
            root->right = insertIntoBST(root->right, val);
        else
            root->left = insertIntoBST(root->left, val);
        return root;
    }
};

// 4 sorted array to bst
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution
{
public:
    TreeNode *Bst(vector<int> &nums, int l, int r)
    {
        if (l > r)
            return NULL;
        int m = l + (r - l) / 2;
        TreeNode *p = new TreeNode(nums[m]);
        p->left = Bst(nums, l, m - 1);
        p->right = Bst(nums, m + 1, r);
        return p;
    }

    TreeNode *sortedArrayToBST(vector<int> &nums)
    {
        if (nums.size() == 0)
            return NULL;
        return Bst(nums, 0, nums.size() - 1);
    }
};

// 4 Lowest common ancestor
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution
{
public:
    TreeNode *lowestCommonAncestor(TreeNode *root, TreeNode *p, TreeNode *q)
    {
        if (root == NULL)
            return NULL;
        if (root == p || root == q)
            return root;
        TreeNode *l = lowestCommonAncestor(root->left, p, q);
        TreeNode *r = lowestCommonAncestor(root->right, p, q);
        if (l && r)
            return root;
        if (l)
            return l;
        else
            return r;
    }
};




//6 Find max min
/*
struct Node
{
    int data;
    struct Node *left;
    struct Node *right;

    Node(int x)
    {
        data = x;
        left = NULL;
        right = NULL;
    }
};
*/
class Solution
{

public:
    int min = INT_MAX;
    int max = INT_MIN;

    void traverse(Node *r)
    {
        if (r == NULL)
            return;
        traverse(r->left);
        if (r->data > max)
            max = r->data;
        if (r->data < min)
            min = r->data;
        traverse(r->right);
    }

    int findMax(Node *r)
    {
        if (r == NULL)
            return 0;
        traverse(r);
        return max;
    }

    int findMin(Node *r)
    {

        if (r == NULL)
            return 0;
        traverse(r);
        return min;
    }
};