#include <iostream>
#include <string>
using namespace std;

struct ListNode {
    int id;
    string name;
    ListNode* next;
};

class NodeList 
{
private:
    ListNode* head;
    int count;

public:
    NodeList() : head(nullptr), count(0) {}

    void addNode(int id, string name) {
        ListNode* n = new ListNode{id, name, head};
        head = n;
        count++;
    }

    void removeNode(int id) {
        ListNode* prev = nullptr;
        ListNode* curr = head;
        while (curr && curr->id != id) {
            prev = curr;
            curr = curr->next;
        }
        if (!curr) return;
        if (prev) prev->next = curr->next;
        else head = curr->next;
        delete curr;
        count--;
    }

    void display() const {
        ListNode* curr = head;
        while (curr) {
            cout << "[" << curr->id << ": "
                 << curr->name << "] -> ";
            curr = curr->next;
        }
        cout << "null" << endl;
    }

    // TODO: Implement destructor, copy constructor, operator=
    // (Part A deliverable)


    ~NodeList() 
    
    {
        /*
        for (int i = 0; i < count; i++) 
        {
            ListNode* temp = head;
            head = head -> next;
            delete temp;
        }
        */
    }
    
    
};

int main()
{
    /*
    ListNode* node = new ListNode{1, "Alice", nullptr};
    delete node;
    delete node;  
    */

    ListNode* node = new ListNode{3, "Bob", nullptr};
    delete node;                    
    cout << node->name << endl;     

    return 0;
}
