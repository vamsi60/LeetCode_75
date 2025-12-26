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
        if (cur == NULL)
        {
            cout << "List is empty to traverse\n";
        }
        while (cur != NULL)
        {
            cout << cur->data << "-->";
            cur = cur->next;
        }
        cout << endl;
    }

    void RemoveNthNodeFromEndOfList(int node_to_remove)
    {
        Node* cur = head;
        int count = 0;

        while (cur != NULL)
        {
            count++;
            cur = cur->next;
        }

        if (node_to_remove > count)
        {
            cout << "Node Location is out of Range to Remove\n";
            return;
        }

        cur = head;
        Node* prev = NULL;
        for (int i = 0; i < (count - node_to_remove); i++)
        {
            prev = cur;
            cur = cur->next;
        }

        if ((count - node_to_remove) == 0)
        {
            if (count > 1)
            {
                head = head->next;
                cur->next = NULL;
            }
            else
            {
                head = NULL;
            }
            delete cur;
        }
        else
        {
            prev->next = cur->next;
            cur->next = NULL;
            delete cur;
        }
    }
    void RemoveNthNodeFromEndOfListOptimized(int node_to_remove)
    {
        Node* fastPtr = head;
        for (int i = 0; i < node_to_remove; i++)
        {
            fastPtr = fastPtr->next;
            if (fastPtr == NULL)
            {
                cout << "Node Location is out of Range\n";
                return;
            }
        }

        Node* slowPtr = head;
        if (fastPtr == NULL)
        {
            head = slowPtr->next;
            delete slowPtr;
            return;
        }

        while (fastPtr->next != NULL)
        {
            slowPtr = slowPtr->next;
            fastPtr = fastPtr->next;
        }
        Node* tmp = slowPtr->next;
        slowPtr->next = slowPtr->next->next;
        delete tmp;
    }
private:
    Node* head;
};

int main()
{
    LinkedList obj;
    for (int i = 1; i <= 5; i++)
    {
        obj.InsertElement(i * 10);
    }

    obj.TraverseList();

    int n;
    cout << "Enter Node Location to Remove Element\n";

    cin >> n;
    obj.RemoveNthNodeFromEndOfList(n);
    obj.TraverseList();

    cout << "Enter another Node Location to Remove Element\n";
    cin >> n;
    obj.RemoveNthNodeFromEndOfListOptimized(n);
    obj.TraverseList();

    return 0;
}
