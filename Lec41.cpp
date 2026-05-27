// find staritng point in loop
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
    int cycleStart(Node *head)
    {
        // code here
        // find using 2 pointer approach check loop is present or not
        struct Node *f, *s;
        s = f = head;
        while (f && f->next)
        {
            s = s->next;
            f = f->next->next;
            if (s == f)
                break;
        }
        if (s != f)
            return -1;
        s = head;
        // return the data of the starting pont
        while (s != f)
        {
            s = s->next;
            f = f->next;
        }
        return s->data;
    }
};

// GFG intersrction of loop /* structure of list node:

struct Node
{
    int data;
    Node *next;
    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

*/
    // Intersection elements in the order they appear in the first list (head1)
    class Solution
{
public:
    Node *findIntersection(Node *head1, Node *head2)
    {
        // code here
        struct Node *a, *b, *sol;
        a = head1;
        b = head2;
        sol = NULL;
        // create map
        unordered_map<int, int> mp;
        // traerse first linked list
        while (b)
        {
            mp[b->data] = 1;
            b = b->next;
        }

        struct Node *head = NULL;
        struct Node *tail = NULL;
        // treavrsing the linked list2
        while (a)
        {
            if (mp[a->data] == 1)
            {
                struct Node *newNode = new Node(a->data);
                if (head == NULL)
                {
                    head = newNode;
                    tail = newNode;
                }
                else
                {
                    tail->next = newNode;
                    tail = newNode;
                }
                mp[a->data] = 0; // remove duplicates
            }

            a = a->next;
        }
        return head;
    }
};

/// GFF remoe duplicate elements
/*
struct Node {
  int data;
  struct Node *next;
  Node(int x) {
    data = x;
    next = NULL;
  }
};*/

class Solution
{
public:
    // Function to remove duplicates from sorted linked list.
    Node *removeDuplicates(Node *head)
    {

        // code here
        // traverse the linkedlist
        Node *curr;
        curr = head;
        while (curr && curr->next)
        {
            if (curr->data == curr->next->data)
            {
                Node *temp = curr->next;
                curr->next = temp->next;
                free(temp);
            }
            else

                curr = curr->next;
        }
        return head;
    }
};

// Remvoe duplciate form unsorted linkedlist
/*
The structure of linked list is the following

struct Node {
  int data;
  struct Node *next;
  Node(int x) {
    data = x;
    next = NULL;
  }
};
*/

class Solution
{
public:
    Node *removeDuplicates(Node *head)
    {
        // use map
        unordered_map<int, int> mp;
        Node *curr = head;
        Node *prev = NULL;
        while (curr)
        {
            if (mp[curr->data] == 1)
            {
                prev->next = curr->next;

                //  curr=curr->next;
                free(curr);
            }
            else
            {
                mp[curr->data] = 1;
                prev = curr;
            }
            curr = prev->next;
        }
        return head;
    }
};