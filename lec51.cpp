/*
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
    bool bst(Node *r, int min, int max)
    {
        if (r == NULL)
            return 1;
        if (r->data < min || r->data > max)
            return 0;
        return bst(r->left, min, r->data - 1) && bst(r->right, r->data + 1, max);
    }
    bool isBST(Node *root)
    {
        // code here
        int min = INT_MIN;
        int max = INT_MAX;
        bool b = bst(root, min, max);
        return b;
    }
};

2) kthe min element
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
    // fuctnionusing level order traversal
    vector<int> sol(Node *r, int k)
    {
        // using counter approach

        queue<Node *> q;
        q.push(r);
        vector<int> ans;
        if (r == NULL)
            return ans;
        if (k == 0)
        {
            ans.push_back(q.front()->data);
            return ans;
        }
        while (!q.empty())
        {
            int count = q.size();

            k--;

            for (int i = 0; i < count; i++)
            {
                Node *curr = q.front();
                q.pop();
                if (curr->left)
                    q.push(curr->left);
                if (curr->right)
                    q.push(curr->right);
                if (k == 0)
                {
                    if (curr->left)
                        ans.push_back(curr->left->data);
                    if (curr->right)
                        ans.push_back(curr->right->data);
                }
            }
        }
        return ans;
    }
    vector<int> Kdistance(Node *root, int k)
    {
        // code here
        vector<int> ans;
        ans = sol(root, k);
        return ans;
    }
};

/**   vector<int> sol(Node *r, int k) {

        vector<int> ans;

        if(r == NULL) return ans;

        queue<Node*> q;
        q.push(r);

        while(!q.empty()) {

            int count = q.size();

            // Required level reached
            if(k == 0) {

                for(int i = 0; i < count; i++) {
                    ans.push_back(q.front()->data);
                    q.pop();
                }

                return ans;
            }

            k--;

            for(int i = 0; i < count; i++) {

                Node* curr = q.front();
                q.pop();

                if(curr->left)
                    q.push(curr->left);

                if(curr->right)
                    q.push(curr->right);
            }
        }

        return ans;
    }*/

    3) kth smalelst elemrm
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
        int kth(Node *r, int &k)
        {
            if (r == NULL)
                return -1;
            int l = kth(r->left, k);

            // left subtree
            if (l != -1)
                return l;

            // process current node
            k--;
            if (k == 0)
            {
                return r->data;
            }

            // process right subtree

            int ri = kth(r->right, k);
            if (ri != -1)
                return ri;

            return -1; // not found anywhere in tree
        }

        int kthSmallest(Node *root, int k)
        {
            // code here
            // usign bst appraoch
            return kth(root, k);
        }
    };