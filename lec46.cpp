///* Trees
// Preorder traversal;
void preorder(Node *root, vector<int> &v)
{
    if (root == NULL)
        return;
    v.push_back(root->data);
    preorder(root->left, v);
    preorder(root->right, v);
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



//inorder
void inorder(Node *root, vector<int> &v)
{
    if (root == NULL)
        return;
      inorder(root->left, v);
      v.push_back(root->data);
      inorder(root->right, v);
}


//postorder
void postorder(Node *root, vector<int> &v)
{
    if (root == NULL)
        return;
    postorder(root->left, v);
        postorder(root->right, v);
        v.push_back(root->data);
}



///levelorder traversal
/* A binary tree Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    // Constructor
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
    vector<int> levelOrder(Node *root)
    {
        // code here
        vector<int> ans;
        queue<Node *> q;
        q.push(root);

        while (!q.empty())
        {
            Node *temp = q.front();
            ans.push_back(temp->data);
            if (temp->left)
                q.push(temp->left);
            if (temp->right)
                q.push(temp->right);
            q.pop(); // pop the root
        }
        return ans;
    }
};



/// reverse level order
/*
struct Node
{
    int data;
    Node* left;
    Node* right;
}; */
class Solution
{
public:
    vector<int> reverseLevelOrder(Node *root)
    {
        // code here
        vector<int> ans;
        queue<Node *> q;
        if (root == NULL)
            return ans;
        q.push(root);
        while (!q.empty())
        {
            Node *temp = q.front();
            ans.push_back(temp->data);
            // push first right element then left element
            if (temp->right)
                q.push(temp->right);
            if (temp->left)
                q.push(temp->left);
            q.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};


//count leaf nodes
/* A binary tree node has data, pointer to left child
   and a pointer to right child
struct Node
{
    int data;
    Node* left;
    Node* right;
}; */

// Class Solution
class Solution
{
public:
    // Function to count the number of leaf nodes in a binary tree.
    int countLeaves(Node *root)
    {
        // write code here
        if (root == NULL)
            return 0;
        else if (root->left == NULL && root->right == NULL)
            return 1;
        else
        {
            int x = countLeaves(root->left);
            int y = countLeaves(root->right);

            return x + y;
        }
    }
};





//LEVEL order traversal line by line
/* A binary tree Node

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};
 */
class Solution
{
public:
    vector<vector<int>> levelOrder(Node *root)
    {
        // code here
        // create avector of vector
        vector<vector<int>> ans;
        queue<Node *> q;
        q.push(root);
        while (!q.empty())
        {
            int count = q.size();
            vector<int> d;
            // dummy vector for first push
            for (int i = 0; i < count; i++)
            {
                Node *curr = q.front();
                d.push_back(curr->data);
                q.pop();
                if (curr->left)
                    q.push(curr->left);
                if (curr->right)
                    q.push(curr->right);
            }
            ans.push_back(d);
        }
        return ans;
    }
};