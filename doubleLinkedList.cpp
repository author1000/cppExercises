#include <bits/stdc++.h>
#include <cstddef>

using namespace std;

class Node {
    public:
        int key;
        int data;
        Node *next;
        Node *previous;

        Node()
        {
            key = 0;
            data = 0;
            next = NULL;
            previous = NULL;
        }

        Node(int k, int d)
        {
            key = k;
            data = d;
        }
};

class DoubleLinkedList {
    public:
        Node* head;

        DoubleLinkedList()
        {
            head = NULL;
        }
        DoubleLinkedList(Node* n)
        {
            head = n;
        }

        Node* nodeExists(int k)
        {
            Node* temp = NULL;
            Node* ptr = head;

            while(ptr != NULL)
            {
                if(ptr->key == k)
                {
                    temp = ptr;
                }
                ptr = ptr->next;
            }

            return temp;
        }

        void appendNode(Node* n)
        {
            if(nodeExists(n->key) != NULL)
            {
                cout << "Node already exists with key value: " << n->key << ". Append another node with a different key value." << endl;   
            }
            else
            {
                if(head == NULL)
                {
                    head = n;
                    cout << "Node appended as HEAD node." << endl;
                }
                else
                {
                    Node* ptr = head;

                    while(ptr->next != NULL)
                    {
                        ptr = ptr->next;
                    }
                    ptr->next = n;
                    n->previous = ptr;
                    cout << "Node appended." << endl;
                }
            }
        }

        void prependNode(Node* n)
        { 
            if(nodeExists(n->key) != NULL)
            {
                cout << "Node already exists with key value: " << n->key << ". Prepend another node with a different key value." << endl;   
            }
            else
            {
                if(head == NULL)
                {
                    head = n;
                    cout << "Node prepended." << endl;
                }
                else
                {
                    head->previous = n;
                    n->next = head;
                    head = n;
                    cout << "Node prepended." << endl;
                }
            }
        }

        void insertNodeAfter(int k, Node* n)
        {
            Node* ptr = nodeExists(k);
            
            if(ptr == NULL)
            {
                cout << "No node exists with key value: " << k << ". Insert after existing node." << endl; 
            }
            else
            {
                if(nodeExists(n->key) != NULL)
                {
                    cout << "Node already exists with key value: " << n->key << ". Insert another node with different key value." << endl; 
                }
                else
                {
                    if(ptr->next == NULL)
                    {
                        ptr->next = n;
                        n->previous = ptr;
                        cout << "Node inserted at the end." << endl;
                    }
                    else
                    {
                        n->next = ptr->next;
                        n->previous = ptr;
                        ptr->next->previous = n;
                        ptr->next = n;
                        cout << "Node inserted in between." << endl;
                    
                    }
                }
            }
        }

        void deleteNodeByKey(int k)
        {
            if(head == NULL)
            {
                cout << "Double Linked List alredy empty. Can't delete." << endl;
            }
            else
            {
                Node* ptr = nodeExists(k);

                if(ptr == NULL)
                {
                    cout << "No node exists with key value: " << k << endl;
                }
                else
                {
                    if(head->key == k)
                    {
                        Node* temp = head;
                        head = head->next;
                        if(head != NULL)
                        {
                            head->previous = NULL;
                        }
                        delete temp;
                        cout << "Node unlinked with key value: " << k << endl;
                    }
                    else
                    {
                        if(ptr->next == NULL)
                        {
                            ptr->previous->next = NULL;
                            delete ptr;
                            cout << "Node unlinked at the end." << endl;
                        }
                        else
                        {
                            ptr->previous->next = ptr->next;
                            ptr->next->previous = ptr->previous;
                            delete ptr;
                            cout << "Node unlinked in between." << endl;   
                        }
                    }
                } 
            }
        }

        void updateNodeByKey(int k, int d)
        {
            Node* ptr = nodeExists(k);
            
            if(ptr != NULL)
            {
                ptr->data = d;
                cout << "Node data updated." << endl;
            }
            else
            {
                cout << "Node doesn't exist with key value: " << k << endl;
            }
        }

        void printList()
        {
            if(head == NULL)
            {
                cout << "No nodes in Double Linked List" << endl;
            }
            else
            {
                cout << endl << "Double Linked List Values: ";

                Node* temp = head;
                while(temp != NULL)
                {
                    cout << "(" << temp->key << "," << temp->data << ") <--> ";
                    temp = temp->next;
                }
            }
        }
};

int dLinkMain()
{
    DoubleLinkedList obj;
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
        Node* n1 = new Node();

        switch(option)
        {
            case 0:
                break;
            case 1:
                cout << "Append Node Operation \nEnter key & data of the Node to be Appended" << endl;
                cin >> key1;
                cin >> data1;
                n1->key = key1;
                n1->data = data1;
                obj.appendNode(n1);
                break;
            case 2:
                cout << "Prepend Node Operation \nEnter key & data of the Node to be Prepended" << endl;
                cin >> key1;
                cin >> data1;
                n1->key = key1;
                n1->data = data1;
                obj.prependNode(n1);
                break;
            case 3:
                cout << "Insert Node After Operation \nEnter key of existing Node after which you want to Insert this New Node: " << endl;
                cin >> k1;
                cout << "Enter key & data of the New Node first: " << endl;
                cin >> key1;
                cin >> data1;
                n1->key = key1;
                n1->data = data1;

                obj.insertNodeAfter(k1, n1);
                break;
            case 4:
                cout << "Delete Node By Key Operation - \nEnter key of the Node to be deleted: " << endl;
                cin >> k1;
                obj.deleteNodeByKey(k1);
                break;
            case 5:
                cout << "Update Node By Key Operation - \nEnter key & NEW data to be updated" << endl;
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
                cout << "Enter Proper Option Number" << endl;

        }
    }while(option != 0);

    return 0;
}

void ingangTillDoubleLinkedList()
{
    dLinkMain();
}

