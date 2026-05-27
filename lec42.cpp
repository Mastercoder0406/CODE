//GFG add 1 to the node
/*

struct Node
{
    int data;
    struct Node* next;

    Node(int x){
        data = x;
        next = NULL;
    }
};

*/

class Solution
{
public:
    Node *Reverse(Node *head)
    {
        Node *next = NULL;
        Node *prev = NULL;
        Node *curr = head;
        while (curr)
        {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }
    Node *addOne(Node *head)
    {
        // Your Code here

        // reverse the Linked list and then
        head = Reverse(head);
        Node *curr = head;

        // iterat the list with condidtions
        while (curr)
        {
            // if the end node is 9
            if (curr->next == NULL && curr->data == 9)
            {
                curr->data = 1;
                Node *temp = new Node(0);
                temp->next = head;
                head = temp;
                curr = curr->next;
            }
            // if middle number is 1
            else if (curr->data == 9)
            {
                curr->data = 0;
                curr = curr->next;
            }
            else
            {
                curr->data = curr->data + 1;
                break;
            }
        }
        head = Reverse(head);
        return head;
    }
};




//2 add 2 linked list
/*
class Node {
  public:
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = NULL;
    }
};
*/

class Solution
{
public:
    Node *reverse(Node *head)
    {
        Node *next = NULL;
        Node *prev = NULL;
        Node *curr = head;
        while (curr)
        {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }
    Node *addTwoLists(Node *head1, Node *head2)
    {
        // code here
        // Reversing the linked list
        Node *a, *b;
        a = reverse(head1);
        b = reverse(head2);

        Node *temp = NULL, *result = NULL, *curr = NULL;

        int c = 0, sum = 0; // intializing carry and sum to 0;
        while (a || b)
        {
            sum = c + (a ? a->data : 0) + (b ? b->data : 0);
            if (sum >= 10)
            {
                c = 1;
            }
            else
            {
                c = 0;
            }

            sum = sum % 10;

            // creation the resultant list
            // 1st node of the list
            if (result == NULL)
            {
                temp = new Node(sum);
                result = temp;
                curr = temp;
            }
            // normal node creation
            else
            {
                temp = new Node(sum);
                curr->next = temp;
                curr = temp;

                // for condition like 11+99 where new nodes is tobe created for carry
            }
            if (a)
                a = a->next;
            if (b)
                b = b->next;
        }
        if (c)
        {
            temp = new Node(c);
            curr->next = temp;
        }

        // reverse the result=
        result = reverse(result);

        while (result && result->data == 0 && result->next)
        {
            result = result->next;
        }
        return result;
    }
};


