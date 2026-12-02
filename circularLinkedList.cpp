#include <bits/stdc++.h>

using namespace std;

class Node {
    public:
        int key;
        int data;
        Node* next;

        Node()
        {
            key = 0;
            data = 0;
            next = nullptr;
        }

        Node(int k, int d)
        {
            key = k;
            data = d;
            next = nullptr;
        }
};

class CircularLinkedList {
    public:
        Node* head;

        CircularLinkedList()
        {
            head = nullptr;
        }

        CircularLinkedList(Node* n)
        {
            head = n;
        }

        Node* nodeExists(int k)
        {
            Node* temp = nullptr;
            
            if(head != nullptr)
            {
                if(head->key == k)
                {
                    temp = head;
                }
                else
                {
                    Node* ptr = head->next;

                    while(ptr != head)
                    {
                        if(ptr->key == k)
                        {
                            temp = ptr;
                        }
                        ptr = ptr->next;
                    }
                }
            }
            return temp;
        }

        void appendNode(Node* n)
        {
            if(nodeExists(n->key) != nullptr)
            {
                cout << "\nNode already exists with key value: " << n->key << ". Append another node with a different key value." << endl;
                delete n;
            }
            else
            {
                if(head == nullptr)
                {
                    head = n;
                    head->next = head;
                    cout << "\nNode appended as HEAD node." << endl;
                }
                else
                {
                    Node* ptr = head;

                    while(ptr->next != head)
                    {
                        ptr = ptr->next;
                    }
                    ptr->next = n;
                    n->next = head;
                    cout << "\nNode appended.";
                }
            }
        }

        void prependNode(Node* n)
        {
            if(nodeExists(n->key) != nullptr)
            {
                cout << "\nNode already exists with key value: " << n->key << ". Prepend another node with a different key value." << endl;
                delete n;
            }
            else
            {
                if(head == nullptr)
                {
                    head = n;
                    head->next = head;
                    cout << "\nNode prepended as HEAD node." << endl;
                }
                else
                {
                    Node* ptr = head;
                    
                    while(ptr->next != head)
                    {
                        ptr = ptr->next;
                    }
                    n->next = head;
                    ptr->next = n;
                    head = n;
                    cout << "\nNode prepended as HEAD node." << endl;
                }
            }
        }

        void insertNodeAfter(int k, Node* n)
        {
            Node* ptr = nodeExists(k);

            if(ptr == nullptr)
            {
                cout << "\nNo node exists with key value: " << k << ". Insert after existing node." << endl;
                delete n;
            }
            else
            {
                if(nodeExists(n->key) != nullptr)
                {
                    cout << "\nNode already exists with key value: " << n->key << ". Insert another node with a different key value." << endl;
                    delete n;
                }
                else
                {
                    n->next = ptr->next;
                    ptr->next = n;
                    cout << "\nNode inserted." << endl;
                }
            }
        }

        void deleteNodeByKey(int k)
        {
            if(head == nullptr)
            {
                cout << "\nCircular Linked List already empty. Can't delete." << endl;
                return;
            }

            Node* ptr = nodeExists(k);

            if(ptr == nullptr)
            {
                cout << "\nNode doesn't exist with key value: " << k << endl;
                return;
            }

            if(head->next == head)
            {
                head = nullptr;
                delete ptr;
                cout << "\nNode unlinked with key value: " << k << endl;
                return;
            }
                
            Node* prevptr = head;
            Node* currentptr = head->next;

            while (currentptr != head)
            {
                if(currentptr == ptr)
                {
                    prevptr->next = currentptr->next;
                    delete ptr;
                    cout << "\nNode unlinked with key value: " << k << endl;
                    return;
                }
                
                prevptr = currentptr;
                currentptr = currentptr->next;
            }

            head = head->next;
            prevptr->next = head;
            delete ptr;    
            cout << "\nNode unlinked with key value: " << k << endl;
        }

        void updateNodeByKey(int k, int d)
        {
            Node* ptr = nodeExists(k);

            if(ptr == nullptr)
            {
                if(head == nullptr)
                {
                    cout << "\nCircular Linked List already empty. Can't update." << endl;
                }
                else
                {
                    cout << "\nNode doesn't exist with key value: " << k << endl; 
                }

                return;
            }

            ptr->data = d;
            cout << "\nNode data updated." << endl;
        }

        void printList()
        {
            if(head == nullptr)
            {
                cout << "\nNo nodes in Circular Linked List" << endl;
                return;
            }

            cout << endl << "\nCircular Linked List Values: --> ";

            Node* temp = head;

            do
            {
                cout << "(" << temp->key << "," << temp->data << ") --> ";
                temp = temp->next;
            }while(temp != head);
        }
};

int cLinkMain()
{
    CircularLinkedList obj;
    int option;
    int key1, k1, data1;

    do
    {
        cout << "\nWhat operation do you want to perform? Select Option number. Enter 0 to exit." << endl;
        cout << "1. appendNode()" << endl;
        cout << "2. prependNode()" << endl;
        cout << "3. insertNode()" << endl;
        cout << "4. deleteNodeByKey()" << endl;
        cout << "5. updateNodeByKey()" << endl;
        cout << "6. printList()" << endl;
        cout << "7. Clear Screen" << endl << endl;

        cin >> option;

        switch(option)
        {
            case 0:
                break;
            case 1:
            {
                cout << "\nAppend Node Operation \nEnter key & data of the node to be appended" << endl;
                cin >> key1;
                cin >> data1;
                
                Node* n1 = new Node(key1, data1);
                obj.appendNode(n1);
                break;
            }
            case 2:
            {
                cout << "\nPrepend Node Operation \nEnter key & data of the node to be prepended" << endl;
                cin >> key1;
                cin >> data1;

                Node* n1 = new Node(key1, data1);
                obj.prependNode(n1);
                break;
            }
            case 3:
            {
                cout << "\nInsert Node After Operation \nEnter key of existing node after which you want to insert this new node: " << endl;
                cin >> k1;
                cout << "\nEnter key & data of the New Node first: " << endl;
                cin >> key1;
                cin >> data1;

                Node* n1 = new Node(key1, data1);
                obj.insertNodeAfter(k1, n1);
                break;
            }
            case 4:
                cout << "\nDelete Node By Key Operation - \nEnter key of the node to be deleted: " << endl;
                cin >> k1;
                obj.deleteNodeByKey(k1);
                break;
            case 5:
                cout << "\nUpdate Node By Key Operation - \nEnter key & NEW data to be updated" << endl;
                cin >> k1;
                cin >> data1;
                obj.updateNodeByKey(k1, data1);
                break;
            case 6:
                obj.printList();
                break;
            case 7:
                system("clear");
                break;
            default:
                cout << "\nEnter Proper Option Number" << endl;

        }
    }while(option != 0);

    return 0;
}

void ingangTillCircularLinkedList()
{
    cLinkMain();
}