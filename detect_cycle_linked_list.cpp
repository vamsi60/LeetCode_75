#include <iostream>
#include <unordered_set>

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

    void AddCycleInList()
    {
        Node* cur = head;
        while (cur->next != NULL)
        {
            cur = cur->next;
        }
        cur->next = head->next;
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

    Node* DetectCycleInList()
    {
        Node* slowPtr = head;
        Node* fastPtr = head;

        while (fastPtr != NULL && fastPtr->next != NULL)
        {
            slowPtr = slowPtr->next;
            fastPtr = fastPtr->next->next;
            if (slowPtr == fastPtr)
            {
                return slowPtr;
            }
        }
        return NULL;
    }

    bool DetectCycle()
    {
        Node* cur = head;
        unordered_set<Node*> seen;

        while (cur != NULL)
        {
            if (seen.find(cur) != seen.end())
            {
                return true;
            }
            seen.insert(cur);
            cur = cur->next;
        }
        return false;
    }

    void FindCycleStart()
    {
        Node* meet = DetectCycleInList();
        if (meet == NULL)
        {
            return;
        }

        Node* slowPtr = head;
        while (slowPtr != meet)
        {
            slowPtr = slowPtr->next;
            meet = meet->next;
        }
        cout << "cycle starts at node : " << slowPtr->data << endl;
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

    obj.AddCycleInList();

    bool result = obj.DetectCycle();
    if (result)
    {
        cout << "Cycle Detected in LinkedList" << endl;
    }

    obj.FindCycleStart();

    return 0;
}
