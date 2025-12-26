#include <iostream>

using namespace std;

struct Node
{
    int data;
    Node* next;

    Node() : data(0), next(NULL) {}
    Node(int val) : data(val), next(NULL) {}
};

class LinkedList
{
public:
    LinkedList() : head(NULL) {}

    void InsertElement(int val)
    {
        Node* tmp = new Node(val);

        if (head == NULL)
        {
            head = tmp;
        }
        else
        {
            Node* cur = head;
            while (cur->next != NULL)
            {
                cur = cur->next;
            }
            cur->next = tmp;
        }
    }

    void TraverseList()
    {
        Node* cur = head;
        while (cur != NULL)
        {
            cout << cur->data << "-->";
            cur = cur->next;
        }
        cout << endl;
    }

    void ReverseList()
    {
        Node* cur = head;
        Node* prev = NULL;
        Node* nxt = NULL;

        while (cur != NULL)
        {
            nxt = cur->next;
            cur->next = prev;
            prev = cur;
            cur = nxt;
        }
        head = prev;
    }

    void ReverseListUsingRecursion()
    {
        head = ReverseListRecursion(head);
    }

    Node* ReverseListRecursion(Node* cur)
    {
        if (cur == NULL || cur->next == NULL)
        {
            return cur;
        }

        Node* tmp = ReverseListRecursion(cur->next);
        cur->next->next = cur;
        cur->next = NULL;

        return tmp; // return new head
    }
private:
    Node* head;
};

int main()
{
    LinkedList obj;
    for (int i = 1; i < 6; i++)
    {
        obj.InsertElement(i);
    }

    obj.TraverseList();

    obj.ReverseList();

    obj.TraverseList();

    obj.ReverseListUsingRecursion();

    obj.TraverseList();
}
