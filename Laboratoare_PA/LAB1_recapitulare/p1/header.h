#pragma once
#include <iostream>

struct Node
{
    int data;
    Node *succ = nullptr, *pred = nullptr;
};

class LDI
{
    public:
        Node *head;

        LDI() : head(nullptr) {}

        void insereaza(int data, int poz)
        {
            Node *newNode = new Node;

            newNode->data = data;
            newNode->pred = newNode->succ = nullptr;

            if (head == nullptr)
                head = newNode;
            else if (poz == 0)
            {
                newNode->succ = head;
                head->pred = newNode;
                head = newNode;
            }
            else
            {
                int i = 0;
                Node *p = head;

                while (i < poz - 1 && p->succ != 0)
                {
                    i++;
                    p = p->succ;
                }

                if (p->succ != nullptr)
                {
                    newNode->succ = p->succ;
                    p->succ->pred = newNode;
                    p->succ = newNode;
                    newNode->pred = p;
                }
                else
                {
                    newNode->pred = p;
                    p->succ = newNode;
                }
            }
        }
        
        void Afisare()
        {
            Node *p = head;

            while(p != nullptr)
            {
                std::cout << p->data << " ";
                p = p->succ;
            }
            std::cout<<'\n';
        }

        ~LDI()
        {
            Node *p = head, *next;

            while (p != nullptr)
            {
                next = p->succ;
                delete p;
                p = next;
            }

            p = nullptr;
        }
};