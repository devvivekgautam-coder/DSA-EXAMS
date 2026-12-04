
#include <iostream>
using namespace std;

// Node Class
class Node
{
public:
    int data;
    Node *next;

    // Constructor
    Node(int value)
    {
        data = value;
        next = nullptr;
    }
};

// Linked List Class
class LinkedList
{
private:
    Node *head;

public:
    // Constructor
    LinkedList()
    {
        head = nullptr;
    }

    // Insert Node at End
    void append(int data)
    {

        Node *newNode = new Node(data);

        if (head == nullptr)
        {
            head = newNode;
            return;
        }

        Node *temp = head;

        while (temp->next != nullptr)
        {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    // Display Linked List
    void display()
    {

        Node *temp = head;

        if (head == nullptr)
        {
            cout << "Linked List is Empty!" << endl;
            return;
        }

        while (temp != nullptr)
        {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL" << endl;
    }

    // Insert at Beginning
    void insert_at_beginning(int data)
    {

        Node *newNode = new Node(data);

        newNode->next = head;
        head = newNode;
    }

    // Search Node
    void Search(int key)
    {

        Node *temp = head;
        int position = 1;

        while (temp != nullptr)
        {

            if (temp->data == key)
            {
                cout << key << " Found at position "
                     << position << endl;
                return;
            }

            temp = temp->next;
            position++;
        }

        cout << key << " Not Found!" << endl;
    }

    // Delete Node by Value
    void Delete_node(int key)
    {

        if (head == nullptr)
        {
            cout << "Linked List is Empty!" << endl;
            return;
        }

        Node *temp = head;
        Node *previous = nullptr;

        if (temp->data == key)
        {
            head = head->next;
            delete temp;

            cout << key << " Deleted Successfully!" << endl;
            return;
        }

        while (temp != nullptr && temp->data != key)
        {

            previous = temp;
            temp = temp->next;
        }

        if (temp == nullptr)
        {
            cout << key << " Not Found!" << endl;
            return;
        }

        previous->next = temp->next;

        delete temp;

        cout << key << " Deleted Successfully!" << endl;
    }

    // Reverse Linked List
    void reverse()
    {

        Node *previous = nullptr;
        Node *current = head;
        Node *nextNode = nullptr;

        while (current != nullptr)
        {

            nextNode = current->next;

            current->next = previous;

            previous = current;

            current = nextNode;
        }

        head = previous;

        cout << "Linked List Reversed Successfully!" << endl;
    }

    // Destructor
    ~LinkedList()
    {

        Node *temp = head;

        while (temp != nullptr)
        {

            Node *nextNode = temp->next;

            delete temp;

            temp = nextNode;
        }
    }
};

int main()
{

    LinkedList list;

    int choice, data;

    while (true)
    {

        cout << endl << "===== SINGLY LINKED LIST =====" << endl;

        cout << "1. Append" << endl;
        cout << "2. Display" << endl;
        cout << "3. Insert at Beginning" << endl;
        cout << "4. Search" << endl;
        cout << "5. Delete Node" << endl;
        cout << "6. Reverse Linked List" << endl;
        cout << "7. Exit" << endl;

        cout << endl << "Enter Your Choice: ";
        cin >> choice;

        switch (choice)
        {

        case 1:
            cout << "Enter Data: ";
            cin >> data;

            list.append(data);
            break;

        case 2:
            list.display();
            break;

        case 3:
            cout << "Enter Data: ";
            cin >> data;

            list.insert_at_beginning(data);
            break;

        case 4:
            cout << "Enter Value to Search: ";
            cin >> data;

            list.Search(data);
            break;

        case 5:
            cout << "Enter Value to Delete: ";
            cin >> data;

            list.Delete_node(data);
            break;

        case 6:
            list.reverse();
            break;

        case 7:
            cout << "Program Exited!" << endl;
            return 0;

        default:
            cout << "Invalid Choice! Try Again." << endl;
        }
    }

    return 0;
}