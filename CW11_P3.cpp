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

    NodeList(const NodeList& other) : head(nullptr), count(0) //Copy constructor
    {
        ListNode* curr = other.head;
        while (curr) 
        {
            addNode(curr->id, curr->name);
            curr = curr->next;
        }
    }

    NodeList& operator = (const NodeList& other) // Copy assignment operator
    {
        if( this != &other)
        {
           
            while (head)
            {
                ListNode* temp = head;
                head = head -> next;
                delete temp;
            }

             head = nullptr;
             count = 0;
            

            ListNode * curr = other.head;
            while(curr)
            {
                addNode(curr->id, curr->name);
                curr = curr->next;
            }
        }
        return *this;
    }


    ~NodeList() 
    
    {
        
        for (int i = 0; i < count; i++) 
        {
            ListNode* temp = head;
            head = head -> next;
            delete temp;
        }
        
    }
    
    
};

int main()
{
    /*
    ListNode* node = new ListNode{1, "Joe", nullptr};
    delete node;
    delete node;  
    */

    NodeList l1;
    l1.addNode(1,"Joe");
    l1.addNode(2, "Timmy");
    ListNode* node = new ListNode{3, "Bob", nullptr};
    delete node;                    
    cout << node->name << endl;     

    return 0;
}
