// Yungman_pr5_ST.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include<list>
class DoublyLinkedList 
{
    struct Node 
    {
        int data;
        Node* next;
        Node* prev;

        Node(int value) : data(value), next(nullptr), prev(nullptr) {}
    };
    Node* head;
    Node* tail;

    public:DoublyLinkedList() : head(nullptr) , tail(nullptr) {}

    void Push_front(int value)//добав в начало
    {
        Node* newNode = new Node(value);
        if (head != nullptr) 
        { 
            newNode->next = head; 
            head->prev = newNode;
            head = newNode;
        }
        else
        {
            head = newNode;
            tail = newNode;
        }
        
        //DoubleLinkedList.push_front()
    }
    void Push_back(int value) //добав в конец
    {
        Node* newNode = new Node(value);
        if (tail != nullptr) 
        {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
        else 
        {
            // Список пуст
            head = newNode;
            tail = newNode;
        }
    }
    void Pop_front()// удаление с начала
    {
        if (head == nullptr) 
        {
            std::cout << "Список пуст, нечего удалять." << std::endl;
            return;
        }
        head = head->next;

        if (head != nullptr) 
        {
            head->prev = nullptr;
        }
        else 
        {
            tail = nullptr;
        }

    }
    void Pop_back()//удалевние с конца
    {
        if (tail == nullptr) 
        {
            std::cout << "Список пуст, ничего не удалить." << std::endl;
            return;
        }
        tail = tail->prev;

        if (tail != nullptr) 
        {
            tail->next = nullptr;
        }
        else 
        {
            head = nullptr;
        }

    }
    void display()
    {
        Node* element = head;
        if (element == nullptr) 
        {
            std::cout << "Список пуст." << std::endl;
            return;
        }
        std::cout << "Список: ";

        while (element != nullptr)
        {
            std::cout << element->data << " "; 
            element = element->next;
        }
    }
    void Sort()
    {
        if (head == nullptr || head->next == nullptr) 
        {
            std::cout << "Список пуст." << std::endl;
            return;
        }

        bool flag;
        do
        {
            flag = false;
            Node* element = head;

            while (element->next != nullptr)
            {
                if (element->data > element->next->data)
                {
                    int temp = element->data;
                    element->data = element->next->data;
                    element->next->data = temp;

                    flag = true;
                }
                element = element->next;
            }
        } while (flag);
    }
    void remove()
    {
        if (head == nullptr) { return; }

        Node* element = head;

        while (element != nullptr) 
        {
            Node* nextelem = element->next;

            while (nextelem != nullptr) 
            {
                if (nextelem->data == element->data) 
                {
                    if (nextelem->prev != nullptr)
                    {
                        nextelem->prev->next = nextelem->next;
                    }
                    if (nextelem->next != nullptr)
                    {
                        nextelem->next->prev = nextelem->prev;
                    }

                    if (nextelem == tail)
                    {
                        tail = nextelem->prev;
                    }

                    Node* dublicat = nextelem;
                    nextelem = nextelem->next;
                    delete dublicat;
                }
                else 
                {
                    nextelem = nextelem->next;
                }
            }
            element = element->next;
        }
    
    }
};


int main()
{
    setlocale(0, "rus");
    DoublyLinkedList list;
    int menu ;
    int value;
    do
    {
        std::cout << "\n Выберите действие" << std::endl;
        std::cout << "1. Добавить элемент в начало" << std::endl;
        std::cout << "2. Добавить элемент в конец" << std::endl;
        std::cout << "3. Удалить элемент с начала" << std::endl;
        std::cout << "4. Удалить элемент с конца" << std::endl;
        std::cout << "5. Отобразить список" << std::endl;
        std::cout << "6. Сортировать список" << std::endl;
        std::cout << "7. Удалить дубликаты" << std::endl;
        std::cout << "8. Выйти" << std::endl;
        std::cin >> menu;
        if (menu == 1) 
        {
            std::cout << "Введите значение для добавления в начало: ";
            std::cin >> value;
            list.Push_front(value);
        }
        else if (menu == 2) 
        {
            std::cout << "Введите значение для добавления в конец: ";
            std::cin >> value;
            list.Push_back(value);
        }
        else if (menu == 3)
            list.Pop_front();
        else if (menu == 4)
            list.Pop_back();
        else if (menu == 5)
            list.display();
        else if (menu == 6)
            list.Sort();
        else if (menu == 7)
            list.remove();
        else if (menu == 8);
        else
            std::cout << "Нужно число от 1 до 8" << std::endl;

    } while (menu != 8);
    return 0;


}
