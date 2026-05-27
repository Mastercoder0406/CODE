// GFG REVERSI A LINKEDILIST
/*
class Node {
 public:
    int data ;
    Node *next ;

    Node(int x) {
        data = x ;
        next = NULL ;
    }
};
*/

class Solution
{
public:
    Node *reverseList(Node *head)
    {
        // reversing s linked list
        struct Node *prev, *curr, *next;
        prev = NULL;
        curr = head;

        while (curr)
        {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }
};

// LEETCODE FInding the mIdele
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
    ListNode *middleNode(ListNode *head)
    {
        ListNode *curr, *f, *s;
        curr = head;
        if (!curr)
            return NULL;
        f = s = head;
        while (f && f->next)
        {
            s = s->next;
            f = f->next->next;
        }
        return s;
    }
};

// check palindrome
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
    bool isPalindrome(Node *head)
    {
        //  code here
        // find the centre of the linkedlist
        struct Node *s, *f, *prev, *curr, *NEXT;
        f = s = head;
        while (f && f->next)
        {
            s = s->next;
            f = f->next->next;
        }
        // here the slow is pointing to middle of the element
        // from the slow reverse the linked list
        prev = NULL;
        curr = s;
        while (curr)
        {
            NEXT = curr->next;
            curr->next = prev;
            prev = curr;
            curr = NEXT;
        }

        // now prev is pointig to the first element of the reverse linked list

        while (head && prev)
        {
            if (head->data != prev->data)
                return false;
            head = head->next;
            prev = prev->next;
        }

        return true;
    }
};


//Leetcode 141 Detect loop 
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution
{
public:
    bool hasCycle(ListNode *head)
    {
        ListNode *s, *f;
        s = f = head;
        while (f && f->next)
        {
            s = s->next;
            f = f->next->next;
            if (s == f)
                return true;
        }
        return false;
    }
};