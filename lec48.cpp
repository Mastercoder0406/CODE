// preorder tusing iterative

void preorder(Node *root, vector<int> &v)
{
    if (root == NULL)
        return;
    stack<Node *> nodestack;
    nodestack.push(root);
    while (nodestack.empty() == false)
    {
        Node *node = nodestack.top();
        v.push_back(node->data);
        nodestack.pop(); // pop the top
        if (node->right)
            nodestack.push(node->right);
        if (node->left)
            nodestack.push(node->left);
    }
}

class Solution
{
public:
    vector<int> preOrder(Node *root)
    {
        // code here
        vector<int> v;
        preorder(root, v);
        return v;
    }
};




////  zig zag traversal
/*
Definition for Node
class Node {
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
    vector<int> zigZagTraversal(Node *root)
    {
        // code here
        int flag = 1;
        vector<int> ans;
        queue<Node *> q;
        if (root == NULL)
            return ans;
        q.push(root);
        while (!q.empty())
        {
            vector<int> lvl;
            int s = q.size();
            while (s--)
            {
                Node *t = q.front();
                lvl.push_back(t->data);
                q.pop();
                if (t->left)
                    q.push(t->left);
                if (t->right)
                    q.push(t->right);
            }
            // reverse only
            if (flag % 2 == 0)
                reverse(lvl.begin(), lvl.end());

            for (int i = 0; i < lvl.size(); i++)
            {
                ans.push_back(lvl[i]);
            }
            flag = !flag;
        }
        return ans;
    }
};

//height balanced binary tree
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
    pair<bool, int> HB(Node *root)
    {
        if (root == NULL)
            return {true, 0};
        pair<bool, int> lst = HB(root->left);
        pair<bool, int> rst = HB(root->right);
        bool f = lst.first && rst.first && (abs(lst.second - rst.second) <= 1);
        int h = 1 + max(lst.second, rst.second);
        return {f, h};
    }

    bool isBalanced(Node *root)
    {
        // code here
        pair<bool, int> p;
        p = HB(root);
        return p.first;
    }
};



//diagonal traversal

/* A binary tree node
struct Node
{
    int data;
    Node* left, * right;
}; */

class Solution
{
public:
    vector<int> diagonal(Node *root)
    {
        // code here
        queue<Node *> q;
        vector<int> ans;
        q.push(root);
        while (!q.empty())
        {
            Node *t = q.front();
            q.pop();
            while (t)
            {
                if (t->left)
                    q.push(t->left);
                ans.push_back(t->data);
                t = t->right;
            }
        }
        return ans;
    }
};



//iterative inorder
/*
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};
*/

class Solution
{
public:
    void answer(Node *root, vector<int> &v)
    {
        if (root == NULL)
            return;
        stack<Node *> s;
        Node *curr = root;

        while (curr != NULL || !s.empty())
        {

            // Go to extreme left
            while (curr != NULL)
            {
                s.push(curr);
                curr = curr->left;
            }

            // Process top node
            curr = s.top();
            s.pop();

            v.push_back(curr->data);

            // Move to right subtree
            curr = curr->right;
        }
    }

    vector<int> inOrder(Node *root)
    {
        // code here
        // iterative version
        vector<int> v;
        answer(root, v);
        return v;
    }
};