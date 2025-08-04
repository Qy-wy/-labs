#include <iostream>
#include <string>

using namespace std;

struct Node
{
	unsigned char data;
	Node* next;
};

void add(Node*& head, int new_data)
{
	Node* nv = new Node;
	nv->data = new_data;
	nv->next = nullptr;

	if (!head) 
	{
		head = nv;
	}
	else 
	{
		nv->next = head;
		head = nv;
	}
}

void print_list(Node* head) 
{
	Node* temp = head;

	while (temp != nullptr) 
	{
		cout << temp->data << " ";
		temp = temp->next;
	}

	cout << endl;
}

Node* form_list(Node* L1, Node* L2)
{
	Node* L = nullptr;
	Node* temp1 = L1;
	Node* temp2 = L2;
	bool belongs_L2 = false;

	while (temp1 != nullptr)
	{
		belongs_L2 = false;
		temp2 = L2;

		while (temp2)
		{
			if ((temp1->data) == (temp2->data))
			{
				belongs_L2 = true;
				break;
			}

			temp2 = temp2->next;
		}

		if (!belongs_L2)
		{
			add(L, temp1->data);
		}

		temp1 = temp1->next;
		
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

				if ((n <= 0) || (n > 1e12))
				{
					x = false;
					cout << " \nERROR: try again" << endl << endl;
				}
			}
		}
	}
}

void delete_list(Node*& head)
{
	Node* temp = nullptr;

	while (head)
	{
		temp = head;
		head = head->next;
		delete temp;
	}
}

int main()
{
	Node* L1 = nullptr;
	Node* L2 = nullptr;
	int n = 0;
	int m = 0;
	int k = 0;

	cout << "Enter the quantity of L1:\n n = ";
	check(n);
	cout << "\nEnter elements of L1:\n";

	for (int i = 0; i < n; ++i)
	{
		cin >> k;
		add(L1, k);
	}
	print_list(L1);

	cout << "\nEnter the quantity of L2:\n m = ";
	check(m);

	for (int i = 0; i < m; ++i)
	{
		cin >> k;
		add(L2, k);
	}
	print_list(L2);

	cout << "List L:\n";
	Node* L = form_list(L1, L2);
	print_list(L);

	delete_list(L1);
	delete_list(L2);
	delete_list(L);

	return 0;
}