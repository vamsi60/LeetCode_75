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
    LinkedList() : head1(NULL), head2(NULL) {}

    void InsertElement(int val)
    {
        Node* tmp = new Node(val);

        if (val % 2 == 0)
        {
            if (head2 == NULL)
            {
                head2 = tmp;
            }
            else
            {
                Node* cur = head2;
                while (cur->next != NULL)
                {
                    cur = cur->next;
                }
                cur->next = tmp;
            }
        }
        else
        {
            if (head1 == NULL)
            {
                head1 = tmp;
            }
            else
            {
                Node* cur = head1;
                while (cur->next != NULL)
                {
                    cur = cur->next;
                }
                cur->next = tmp;
            }
        }
    }

    void TraverseList(Node* tmp)
    {
        Node* cur;
        if (!tmp)
        {
            cur = head1;
        }
        else
        {
            cur = tmp;
        }
        while (cur != NULL)
        {
            cout << cur->data << "-->";
            cur = cur->next;
        }
        cout << endl;

        if (!tmp)
        {
            cur = head2;
            while (cur != NULL)
            {
                cout << cur->data << "-->";
                cur = cur->next;
            }
            cout << endl;
        }
    }

    Node* MergeTwoSortedLists()
    {
        Node* dummyNode = new Node();
        Node* tmp = dummyNode;

        Node* cur1 = head1;
        Node* cur2 = head2;

        while ((cur1 != NULL) && (cur2 != NULL))
        {
            if (cur1->data < cur2->data)
            {
                tmp->next = cur1;
                tmp = cur1;
                cur1 = cur1->next;
            }
            else
            {
                tmp->next = cur2;
                tmp = cur2;
                cur2 = cur2->next;
            }
        }

        if (cur1)
        {
            tmp->next = cur1;
        }
        else
        {
            tmp->next = cur2;
        }

        return dummyNode->next;
    }
private:
    Node* head1;
    Node* head2;
};

int main()
{
    LinkedList obj;
    for (int i = 1; i <= 10; i++)
    {
        obj.InsertElement(i);
    }

    obj.TraverseList(NULL);

    Node* tmp = obj.MergeTwoSortedLists();

    obj.TraverseList(tmp);

    return 0;
}
