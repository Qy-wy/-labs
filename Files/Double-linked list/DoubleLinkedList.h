#ifndef LIST
#define LIST

#include <iostream>
#include <string>
#include <ctime>

using namespace std;

template <typename T>
class DoubleLinkedList {
private:
    class Node {
    public:
        Node* pNext;
        Node* pPrev;
        T data;

        Node(T data = T(), Node* pNext = nullptr, Node* pPrev = nullptr) {
            this->data = data;
            this->pNext = pNext;
            this->pPrev = pPrev;
        }
    };

    Node* head;
    Node* tail;
    int size;
public:
    DoubleLinkedList();
    DoubleLinkedList(const T& value);
    DoubleLinkedList(const DoubleLinkedList& other);
    DoubleLinkedList& operator=(const DoubleLinkedList& other);
    DoubleLinkedList(DoubleLinkedList&& other) noexcept;
    DoubleLinkedList& operator=(DoubleLinkedList&& other) noexcept;
    ~DoubleLinkedList();

    void Add(const T& value);
    int GetSize() const;
    void InitFirst(const T& value);
    void DeleteByKey(const T& value);
    T* FindByKey(const T& value) const;
    void PrintList() const;
    void DeleteList();
    void Sum(int n, int& sum);

    T& operator[](const int key);
};


template<typename T>
DoubleLinkedList<T>::DoubleLinkedList()
{
    size = 0;
    head = nullptr;
    tail = nullptr;
}

template<typename T>
DoubleLinkedList<T>::DoubleLinkedList(const T& value)
{
    size = 0;
    head = nullptr;
    tail = nullptr;
    InitFirst(value);
}

template<typename T>
DoubleLinkedList<T>::DoubleLinkedList(const DoubleLinkedList& other)
{
    size = 0;
    head = nullptr;
    tail = nullptr;
    Node* current = other.head;
    while (current)
    {
        Add(current->data);
        current = current->pNext;
    }
}

template<typename T>
DoubleLinkedList<T>& DoubleLinkedList<T>::operator=(const DoubleLinkedList& other)
{
    if (this == &other)
    {
        return *this;
    }

    DeleteList();
    Node* current = other.head;

    while (current)
    {
        Add(current->data);
        current = current->pNext;
    }
    return *this;
}

template<typename T>
DoubleLinkedList<T>::DoubleLinkedList(DoubleLinkedList&& other) noexcept
{
    head = other.head;
    tail = other.tail;
    size = other.size;
    other.head = nullptr;
    other.tail = nullptr;
    other.size = 0;
}

template<typename T>
DoubleLinkedList<T>& DoubleLinkedList<T>::operator=(DoubleLinkedList&& other) noexcept
{
    if (this == &other)
    {
        return *this;
    }

    DeleteList();

    head = other.head;
    tail = other.tail;
    size = other.size;

    other.head = nullptr;
    other.tail = nullptr;
    other.size = 0;

    return *this;
}

template<typename T>
DoubleLinkedList<T>::~DoubleLinkedList()
{
    DeleteList();
}

template<typename T>
void DoubleLinkedList<T>::Add(const T& value)
{
    if (!head)
    {
        InitFirst(value);
        size--;
    }
    else
    {
        Node* newNode = new Node(value, nullptr, tail);
        tail->pNext = newNode;
        tail = newNode;
    }

    size++;
}

template<typename T>
int DoubleLinkedList<T>::GetSize() const
{
    return size;
}

template<typename T>
void DoubleLinkedList<T>::InitFirst(const T& value)
{
    if (!head)
    {
        head = new Node(value);
        tail = head;
        size = 0;
    }

}

template<typename T>
void DoubleLinkedList<T>::DeleteByKey(const T& value)
{
    if (!head)
    {
        return;
    }

    if (head->data == value)
    {
        Node* temp = head;
        head = head->pNext;
        if(head)
        {
            head->pPrev = nullptr;
        }
        else
        {
            tail = nullptr;
        }
        delete temp;
        size--;
        return;
    }

    if (tail->data == value)
    {
        Node* temp = tail;
        tail = tail->pPrev;
        tail->pNext = nullptr;
        delete temp;
        size--;
        return;
    }

    Node* current = head;

    while (current->pNext && current->pNext->data != value)
    {
        current = current->pNext;
    }

    if (current->pNext)
    {
        Node* temp = current->pNext;
        current->pNext = temp->pNext;
        current->pNext->pPrev = temp->pPrev;
        delete temp;
        size--;
    }
}

template<typename T>
T* DoubleLinkedList<T>::FindByKey(const T& value) const
{
    Node* current = head;
    while (current)
    {
        if (current->data == value)
        {
            return &(current->data);
        }
        current = current->pNext;
    }

    return nullptr;
}

template<typename T>
void DoubleLinkedList<T>::PrintList() const
{
    cout << "Your list: ";

    Node* current = head;
    while (current != nullptr)
    {
        cout << current->data << " ";
        current = current->pNext;
    }

    cout << endl;
}

template<typename T>
void DoubleLinkedList<T>::DeleteList()
{
    Node* temp;
    while (head)
    {
        temp = head;
        head = head->pNext;
        delete temp;
    }

    tail = nullptr;
    size = 0;
}

template<typename T>
void DoubleLinkedList<T>::Sum(int n, int& sum)
{

    Node* temp1 = head;
    Node* temp2 = head;

    for (int i = 1; i < n; ++i)
    {
        temp1 = temp1->pNext;
        temp2 = temp2->pNext;
    }

    temp2 = temp2->pNext;

    if (temp1 == nullptr || temp2 == nullptr) {
        cout << "Not enough elements to calculate sum" << endl;
        return;
    }

    for (int i = n; (i < 2 * n) && (temp1 != nullptr) && (temp2 != nullptr); ++i)
    {
        sum += (temp1->data) * (temp2->data);
        temp1 = temp1->pPrev;
        temp2 = temp2->pNext;
    }
}

template<typename T>
T& DoubleLinkedList<T>::operator[](const int key)
{
    Node* current = this->head;
    int counter = 0;
    while (current != nullptr)
    {
        if (counter == key)
        {
            return current->data;
        }

        current = current->pNext;
        counter++;
    }

    cerr << "There is no data for this key" << endl;
}

void check(int& n)
{
    bool x = false;
    string str;

    while (!x)
    {
        cin >> str;

        for (int i = 0; i < str.length(); i++)
        {
            char ch = str.c_str()[i];

            if (!isdigit(ch))
            {
                cout << " \nERROR: try again!" << endl << endl;
                break;
            }
            if (i == (str.length() - 1))
            {
                x = true;
                n = stoi(str);

                if ((n <= 0) || (n > 40000))
                {
                    x = false;
                    cout << " \nERROR: try again" << endl << endl;
                }
            }
        }
    }
}
#endif //LIST