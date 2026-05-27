//GFG split the linked list
/* The structure of linked list is the following
struct Node
{
  int data;
  struct Node *next;

  Node(int x){
      data = x;
      next = NULL;
  }
};
*/

//  function which splits the circular linked list.  head is pointer
// to head Node of given lined list.  head1_ref1 and *head_ref2
// are pointers to head pointers of resultant two halves.

class Solution
{
public:
    pair<Node *, Node *> splitList(struct Node *head)
    {
        // code here
        // using the slow and fast concept to find the  middle

        Node *s = head;
        Node *f = head->next;
        Node *p1, *p2;

        // find the middle
        while (f != head && f->next != head)
        {
            s = s->next;
            f = f->next->next;
        }
        p1 = head;
        p2 = s->next;
        s->next = head;
        // Linked list 1  created

        Node *curr = p2;
        // creating ll2
        while (curr->next != head)
        {
            curr = curr->next;
        }
        curr->next = p2;

        pair<Node *, Node *> p = make_pair(p1, p2);

        return p;
    }
};




 /// Reverse Douubly linkelist GFg
/*
class Node {
 public:
   int data;
   Node *next;
   Node *prev;
   Node(int val) {
       data = val;
       next = NULL;
       prev = NULL;
   }
};

*/
class Solution
{
public:
    Node *reverse(Node *head)
    {
        // code here
        if (head == NULL || head->next == NULL)
            return head;

        Node *curr = head->next;
        head->prev = curr;
        head->next = NULL;
        Node *temp = head;
        while (curr)
        {
            curr->prev = curr->next;
            curr->next = temp;
            temp = curr;
            curr = curr->prev;
        }

        return temp;
    }
};