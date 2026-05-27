gfg count the nodes
    /*
    class Node {
      public:
        int data;
        Node *next;

        Node(int x) {
            data = x;
            next = NULL;
        }
    };
    */

    class Solution
{
public:
    int getCount(Node *head)
    {
        // Code here
        if (!head)
            return 0;
        int count = 0;
        while (head)
        {
            count++;
            head = head->next;
        }
        return count;
    }
};






///gfg print the element
/*
class Node {
  public:
    int data;
    Node* next;

    // Default constructor
    Node() {
        data = 0;
        next = NULL;
    }

    // Parameterised Constructor
    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};
*/
class Solution
{
public:
    vector<int> printList(Node *head)
    {
        // code here
        vector<int> a;
        if (!head)
            return a;
        while (head)
        {
            a.push_back(head->data);
            head = head->next;
        }
        return a;
    }
};




//* leetcode 24 Swap alternat elenemt
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution
{
public:
    ListNode *swapPairs(ListNode *head)
    {
        ListNode *ptr = head;

        // loop throug the list
        while (ptr && ptr->next)
        {
            swap(ptr->val, ptr->next->val);
            ptr = ptr->next->next;
        }
        return head;
    }
};




