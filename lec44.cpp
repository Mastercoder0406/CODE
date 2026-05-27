///GFG DELETE NODES HAVING GREATER VAL in right

/*

The structure of linked list is the following

struct Node
{
    int data;
    Node* next;

    Node(int x){
        data = x;
        next = NULL;
    }
};
*/
class Solution
{
    Node *Reverse(Node *h)
    {
        if (h == NULL || h->next == NULL)
            return h;
        Node *curr = h, *prev = NULL, *next;
        while (curr)
        {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }

public:
    Node *compute(Node *head)
    {
        // using the Leaders in the array apporach
        // 1) reverse the linked list go to end and find the max element
        head = Reverse(head);
        Node *curr = head, *prev = head;
        int max = head->data; // store the maximum element
        head = head->next;
        while (head)
        {
            // taking the new max
            if (head->data >= max)
            {
                max = head->data;
                prev = head;
                head = head->next;
            }
            // if the node is not max, means it is min on the left side so remove it
            else
            {
                prev->next = head->next;
                head = prev->next;
            }
        }

        // reverse the linked list and return
        head = Reverse(curr);
        return head;
    }
};


///GFG clone a ll
/*
class Node {
  public:
    int data;
    Node* next;
    Node* random;

    Node(int x) {
        data = x;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution
{
public:
    Node *cloneLinkedList(Node *head)
    {
        // code here
        // create a double(1-1-2-2..) of the linked list
        if (head == NULL)
        {
            return head;
        }

        Node *curr = head, *Next;
        while (curr)
        {
            Next = curr->next;
            Node *d = new Node(curr->data);
            d->next = curr->next;
            curr->next = d;

            curr = Next;
        }
        // now work on the random pointer
        // curr2 to head for random pointer
        Node *curr2 = head;
        while (curr2)
        {
            if (curr2->random)
            {
                curr2->next->random = curr2->random->next;
                curr2 = curr2->next->next;
            }
            else
            {
                curr2 = curr2->next->next;
            }
        }

        // segregate the linkdelist
        Node *og = head;
        Node *cl = head->next;
        Node *clone = head->next;
        while (cl && og)
        {
            og->next = og->next ? og->next->next : NULL;
            og = og->next;
            cl->next = cl->next ? cl->next->next : NULL;
            cl = cl->next;
        }

        return clone;
    }
};
