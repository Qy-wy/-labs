#ifndef MYLIST_H
#define MYLIST_H

#include <iostream>
#include <string>
#include <ctime>

using namespace std;

template <typename T>
class MyList {
private:
    class Node {
    public:
        Node* pNext;
        T data;

        Node(T data = T(), Node* pNext = nullptr) {
            this->data = data;
            this->pNext = pNext;
        }
    };

    Node* head;
    int size;

public:
    MyList();
    MyList(const T& value);
    MyList(const MyList& other);
    MyList& operator=(const MyList& other);
    MyList(MyList&& other) noexcept;
    MyList& operator=(MyList&& other) noexcept;
    ~MyList();

    void Add(const T& value);
    int GetSize() const;
    void InitFirst(const T& value);
    void DeleteByKey(const T& value);
    T* FindByKey(const T& value) const;
    void PrintList() const;
    void DeleteList();

    T& operator[](const int key);
};

template<typename T>
MyList<T>::MyList()
{
    size = 0;
    head = nullptr;
}

template<typename T>
MyList<T>::MyList(const T& value)
{
    size = 0;
    head = nullptr;
    InitFirst(value);
}

template<typename T>
MyList<T>::MyList(const MyList& other)
{
    size = 0;
    head = nullptr;
    Node* current = other.head;
    while (current)
    {
        Add(current->data);
        current = current->pNext;
    }
}

template<typename T>
MyList<T>& MyList<T>::operator=(const MyList& other)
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
MyList<T>::MyList(MyList&& other) noexcept
{
    head = other.head;
    size = other.size;
    other.head = nullptr;
    other.size = 0;
}

template<typename T>
MyList<T>& MyList<T>::operator=(MyList&& other) noexcept
{
    if (this == &other)
    {
        return *this;
    }

    DeleteList();

    head = other.head;
    size = other.size;

    other.head = nullptr;
    other.size = 0;

    return *this;
}

template<typename T>
MyList<T>::~MyList() {
    DeleteList();
}

template<typename T>
void MyList<T>::Add(const T& value)
{
    if (!head)
    {
        InitFirst(value);
        size--;
    }
    else
    {
        Node* current = head;
        while (current->pNext != nullptr)
        {
            current = current->pNext;
        }
        current->pNext = new Node(value);
    }

    size++;
}

template<typename T>
int MyList<T>::GetSize() const
{
    return size;
}

template<typename T>
void MyList<T>::InitFirst(const T& value)
{
    if (!head)
    {
        head = new Node(value);
        size = 1;
    }
}

template<typename T>
void MyList<T>::DeleteByKey(const T& value)
{
    if (!head) 
    {
        return;
    }

    if (head->data == value)
    {
        Node* temp = head;
        head = head->pNext;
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
        current->pNext = current->pNext->pNext;
        delete temp;
        size--;
    }
}

template<typename T>
T* MyList<T>::FindByKey(const T& value) const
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
void MyList<T>::PrintList() const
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
void MyList<T>::DeleteList()
{
    Node* temp;
    while (head)
    {
        temp = head;
        head = head->pNext;
        delete temp;
    }

    size = 0;
}

template<typename T>
T& MyList<T>::operator[](const int key)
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

template<typename T>
MyList<T> FormList(MyList<T>& L1, MyList<T>& L2)
{
    MyList<int> L;

    for (int i = 0; i < L1.GetSize(); ++i)
    {
        T value = L1[i];
        if (!L2.FindByKey(value) && !L.FindByKey(value))
        {
            L.Add(value);
        }
    }

    return L;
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
#endif //MYLIST_H
