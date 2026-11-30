
#include <iostream>
#include <unordered_set>
using namespace std;

struct node
{
    int data;
    node* next;
};

bool detectCycle(node* head)
{
    unordered_set<node*> s;

    node* temp = head;

    while(temp != NULL)
    {
        if(s.find(temp) != s.end())
            return true;

        s.insert(temp);

        temp = temp->next;
    }

    return false;
}

int main()
{
    node* head = new node{1, NULL};
    head->next = new node{2, NULL};
    head->next->next = new node{3, NULL};
    head->next->next->next = new node{4, NULL};

    // Create cycle: 4 points to 2
    head->next->next->next->next = head->next;

    if(detectCycle(head))
        cout << "TRUE: Cycle detected";
    else
        cout << "FALSE: No cycle";

    return 0;
}

