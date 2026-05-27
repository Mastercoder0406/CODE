/// Push and pop stack usign  in queue

class myStack
{
    queue<int> q;

public:
    int sizee = 0;

    void push(int x)
    {
        // Inserts an element x at the top of the stack
        if (sizee == 0)
        {
            q.push(x);
            sizee++;
        }
        else
        {
            sizee++;
            int temp = sizee;
            int a = 0;
            q.push(x);
            while (temp > 1)
            {
                a = q.front();
                q.pop();
                q.push(a);
                temp--;
            }
        }
    }

    void pop()
    {
        // Removes an element from the top of the stack
        if (sizee == 0)
        {
            return;
        }
        else
        {
            q.pop();
            sizee--;
        }
    }

    int top()
    {
        // Returns the top element of the stack
        // If stack is empty, return -1
        if (sizee == 0)
        {
            return -1;
        }
        else
        {
            int a = q.front();
            return a;
        }
    }

    int size()
    {
        // Returns the current size of the stack
        return sizee;
    }
};

// 2 queue using 2 stack
/* The structure of the class is
class StackQueue{
private:
    // These are STL stacks ( http://goo.gl/LxlRZQ )
    stack<int> s1;
    stack<int> s2;
public:
    void push(int);
    int pop();
}; */
void StackQueue::push(int x)
{

    while (!s1.empty())
    {
        s2.push(s1.top());
        s1.pop();
    }
    s1.push(x);
    while (!s2.empty())
    {
        s1.push(s2.top());
        s2.pop();
    }
}

int StackQueue::pop()
{
    if (s1.empty())
    {
        return -1;
    }
    else
    {
        int a = s1.top();
        s1.pop();
        return a;
    }
}

/// 3 queeu opearions
class myQueue
{

public:
    stack<int> s1;
    stack<int> s2;
    int sizee = 0;
    myQueue()
    {
        // Initialize your data members
    }

    void enqueue(int x)
    {
        // Implement enqueue operation
        while (!s1.empty())
        {
            s2.push(s1.top());
            s1.pop();
        }
        s1.push(x);
        sizee++;
        while (!s2.empty())
        {
            s1.push(s2.top());
            s2.pop();
        }
    }

    void dequeue()
    {
        // Implement dequeue operation
        if (s1.empty())
        {
            return;
        }
        else
        {

            s1.pop();
            sizee--;
        }
    }

    int front()
    {
        // Implement front operation
        if (s1.empty())
        {
            return -1;
        }
        else
        {
            int a = s1.top();
            return a;
        }
    }

    int size()
    {
        // Implement size operation
        return sizee;
    }
};

// 5 reverse a queue
class Solution
{
public:
    void reverseQueue(queue<int> &q)
    {
        // code here
        if (!q.empty())
        {
            int temp = q.front();
            q.pop();
            reverseQueue(q);
            q.push(temp);
        }
        else
            return;
    }
};

// 6 reverse k elements class Solution {
public:
queue<int> reverseFirstK(queue<int> q, int k)
{
    // code here
    // first push to stack k elements
    if (k == 0)
        return q;
    if (k > q.size())
        return q;
    stack<int> s;
    int n = q.size();
    for (int i = 0; i < k; i++)
    {
        s.push(q.front());
        q.pop();
    }
    // insert the elemets back to queue
    for (int i = 0; i < k; i++)
    {
        q.push(s.top());
        s.pop();
    }
    int rem = n - k;
    for (int i = 0; i < rem; i++)
    {
        int temp = q.front();
        q.pop();
        q.push(temp);
    }
    return q;
}
}
;