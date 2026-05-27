// 1) find Inorder suc and pre
/* BST Node
class Node {
   public:
    int data;
    Node *left;
    Node *right;

    Node(int x){
        data = x;
        left = NULL;
        right = NULL;
    }
};
*/

class Solution
{
public:
    Node *pre = NULL;
    Node *suc = NULL;
    vector<Node *> ans;
    Node *inorderpre(Node *root)
    {
        Node *ptr = root->left;
        while (ptr->right)
            ptr = ptr->right;

        return ptr;
    }
    Node *inordersuc(Node *root)
    {
        Node *ptr = root->right;
        while (ptr->left)
            ptr = ptr->left;

        return ptr;
    }

    void solve(Node *root, int key)
    {
        if (root == NULL)
            return;
        if (root->data == key)
        {
            if (root->left)
            {
                pre = inorderpre(root);
            }
            if (root->right)
            {
                suc = inordersuc(root);
            }
            return;
        }
        if (key > root->data)
        {
            pre = root;
            solve(root->right, key);
        }
        else if (key < root->data)
        {
            suc = root;
            solve(root->left, key);
        }
    }

    vector<Node *> findPreSuc(Node *root, int key)
    {
        pre = NULL;
        suc = NULL;

        solve(root, key);
        return {pre, suc};
    }
};

// 2 kth largest
/*The Node structure is defined as
struct Node {
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};
*/

// return the Kth largest element in the given BST rooted at 'root'
class Solution
{
public:
    int kthlargest(Node *root, int &k)
    {
        if (root == NULL)
            return -1;

        int r = kthlargest(root->right, k);
        if (r != -1)
            return r;
        k--;
        if (k == 0)
        {
            return root->data;
        }
        int l = kthlargest(root->left, k);
        if (l != -1)
            return l;
    }
    int kthLargest(Node *root, int k)
    {
        return kthlargest(root, k);
    }
};

// 3  Binary tree to BST
/* The Node structure is
struct Node
{
    int data;
    struct Node *left;
    struct Node *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};
*/
class Solution
{
public:
    void inorder(Node *root, vector<int> &nod)
    {
        if (root == NULL)
            return;
        inorder(root->left, nod);
        nod.push_back(root->data);
        inorder(root->right, nod);
    }

    void inorder_to_bst(Node *r, vector<int> n, int &i)
    {
        // this is inordr traversal only just we are traversing and adding node
        if (r == NULL)
            return;
        inorder_to_bst(r->left, n, i);
        r->data = n[i++];
        inorder_to_bst(r->right, n, i);
    }

    Node *binaryTreeToBST(Node *root)
    {
        // code here
        vector<int> nod;
        // insert nodes in the vector
        inorder(root, nod);
        // sort the the vector
        sort(nod.begin(), nod.end());
        // insert in the tree
        int i = 0;
        inorder_to_bst(root, nod, i);
        return root;
    }
};

/// 4 check the BSt contain end or not, End->node whcih cannot have child;
/*The Node structure is
class Node
{
    int data;
    struct Node *left;
    struct Node *right;

    Node(int x){
        data = x;
        left = NULL;
        right = NULL;
    }
};*/

class Solution
{
public:
    bool solve(Node *root, int min, int max)
    {
        if (root == NULL)
            return false;
        if (max == min)
            return true;
        return solve(root->left, min, root->data - 1) || solve(root->right, root->data + 1, max);
    }
    bool isDeadEnd(Node *root)
    {
        // Code here
        int max = INT_MAX;
        int min = 1;
        // true if end in the tree else false
        return solve(root, min, max);
    }
};

// 5th merge
/*
class Node {
  public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};
*/

class Solution
{
public:
    void inorder(Node *r, vector<int> &ans)
    {
        if (r == NULL)
            return;
        inorder(r->left, ans);
        ans.push_back(r->data);
        inorder(r->right, ans);
    }

    // merge algorithm
    void mergelist(vector<int> a, vector<int> b, vector<int> &ans)
    {
        // find mid
        int i = 0;
        int j = 0;
        int k = 0;
        // insert the element according to size
        while (i < a.size() && j < b.size())
        {
            if (a[i] < b[j])
                ans[k++] = a[i++];
            else
                ans[k++] = b[j++];
        }
        // insert remaining element
        while (i < a.size())
        {
            ans[k++] = a[i++];
        }
        while (j < b.size())
        {
            ans[k++] = b[j++];
        }
    }
    vector<int> merge(Node *root1, Node *root2)
    {
        // code here
        vector<int> a;
        vector<int> b;
        // uisng inorder traversal to get the sorted element
        inorder(root1, a);
        inorder(root2, b);
        // we got the 2 sorted list of the elements
        // apply the merge algorithm
        vector<int> ans(a.size() + b.size());
        mergelist(a, b, ans);
        return ans;
    }
};