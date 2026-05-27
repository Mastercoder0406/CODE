//sum tree
/*  Tree node
struct Node
{
    int data;
    Node* left, * right;
}; */

// Should return true if tree is Sum Tree, else false
class Solution
{
public:
    bool flag = true;
    int sum(Node *r)
    {
        if (r == NULL)
            return 0;
        if (r->right == NULL && r->left == NULL)
            return r->data;
        int lst = sum(r->left);
        int rst = sum(r->right);
        if (lst + rst != r->data)
            flag = false;
        return lst + rst + r->data;
    }

    bool isSumTree(Node *root)
    {
        // Your code here
        int f = sum(root);
        return flag;
    }
};


// binary tree to doubly linkedlist
/* Structure for tree and linked list
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node()
        : data(0)
        , left(NULL)
        , right(NULL) {}

    Node(int x)
        : data(x)
        , left(NULL)
        , right(NULL) {}
};
 */

// This function should return head to the DLL
class Solution
{
public:
    Node *prev = NULL;
    Node *head = NULL;
    void convert(Node *root)
    {
        if (root == NULL)
            return;
        convert(root->left);
        if (prev == NULL)
            head = root;
        else
        {
            root->left = prev;
            prev->right = root;
        }
        prev = root;
        convert(root->right);
    }

    Node *bToDLL(Node *root)
    {
        // code here

        convert(root);
        return head;
    }
};






///transform to sum tree
