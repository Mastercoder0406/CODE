//Mirror tree
/*
class Node {
public:
    int data;
    Node *left;
    Node *right;

    Node(int x) {
        data = x;
        left = right = NULL;
    }
};
*/

class Solution
{
public:
    void mirror(Node *root)
    {
        // code here
        if (root == NULL)
            return;
        mirror(root->left);
        mirror(root->right);
        swap(root->left, root->right);
    }
};

// 2nd method class Solution {
public:
TreeNode *invertTree(TreeNode *root)
{
    if (root == nullptr)
        return 0;
    invertTree(root->left);
    invertTree(root->right);
    swap(root->left, root->right);
    return root;
}


// Childere sum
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
    bool checkTree(TreeNode *root)
    {
        if ((root == NULL) || (root->left == NULL) && (root->right == NULL))
            return true;
        int leftd = 0;
        int rightd = 0;
        if (root->left)
            leftd = root->left->val;
        if (root->right)
            rightd = root->right->val;
        if (root->val == leftd + rightd)
        {
            return checkTree(root->left) && checkTree(root->right);
        }
        else
            return false;
    }
};



/// Diameter of treee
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
    int height(struct Node *root, int &diameter)
    {
        if (root == NULL)
            return 0;
        int lh = height(root->left, diameter);
        int rh = height(root->right, diameter);
        diameter = max(diameter, lh + rh);
        return 1 + max(lh, rh);
    }

    int diameter(Node *root)
    {
        // code here
        int diameter = 0;
        if (root == NULL)
            return 0;
        height(root, diameter);
        return diameter;
    }
};




//left view of tree
/*
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};
*/

class Solution
{
public:
    vector<int> leftView(Node *root)
    {
        // code here
        // using level order traversal
        vector<int> ans;
        queue<Node *> q;
        q.push(root);
        while (!q.empty())
        {
            int s = q.size();
            vector<int> temp;
            while (s--)
            {
                Node *curr = q.front();
                q.pop();
                temp.push_back(curr->data);
                if (curr->left)
                    q.push(curr->left);
                if (curr->right)
                    q.push(curr->right);
            }
            // take the first element of each level
            for (int i = 0; i < temp.size(); i++)
            {
                if (i == 0)
                    ans.push_back(temp[i]);
            }
        }
        return ans;
    }
};