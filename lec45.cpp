//GFG linkedlist delet element
/* Link list Node
struct Node
{
    int data;
    struct Node* next;

    Node(int x){
        data = x;
        next = NULL;
    }
};*/
/*You are required to complete below method*/
Node *deleteAllOccurances(Node *head, int x)
{
    // Your code here

    while (head != NULL && head->data == x)
    {
        head = head->next;
    }
    if (head == NULL)
    {
        return NULL; // if no head exist
    }

    Node *prev = head;
    Node *curr = head->next; // as first element will not be x, as upper while loop handles it
    while (curr)
    {
        if (curr->data == x)
        {
            prev->next = curr->next;
            curr = prev->next;
        }
        else
        {
            curr = curr->next;
            prev = prev->next;
        }
    }

    return head;
}