#include <iostream>
#include <string>

using namespace std;

struct Node
{
	int data;
	Node* next;
	Node* prev;
};

void add(Node*& head, Node*& tail, int new_data)
{
	Node* nv = new Node;
	nv->data = new_data;
	nv->next = nullptr;
	nv->prev = tail;

	if (!head)
	{
		head = nv;
		tail = nv;
	}
	else
	{
		tail->next = nv;
		nv->prev = tail;
		tail = nv;
	}
}

void Sum(Node*& head, int n, int& sum)
{
	Node* temp1 = head;
	Node* temp2 = head;

	for (int i = 1; i < n; ++i)
	{
		temp1 = temp1->next;
		temp2 = temp2->next;
	}

	temp2 = temp2->next;

	if (temp1 == nullptr || temp2 == nullptr) {
		cout << "Not enough elements to calculate sum" << endl;
		return;
	}

	for (int i = n; (i < 2 * n) && (temp1 != nullptr) && (temp2 != nullptr); ++i)
	{
		sum += (temp1->data) * (temp2->data);
		temp1 = temp1->prev;
		temp2 = temp2->next;
	}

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

				if (n > 1e12)
				{
					x = false;
					cout << " \nERROR: try again" << endl << endl;
				}
			}
		}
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

int main()
{
	int n = 0;
	int sum = 0;
	int k = 0;
	Node* head = nullptr;
	Node* tail = nullptr;

	cout << "Enter the size of list:\n n = ";
	check(n);
	cout << "Enter " << 2 * n << " numbers: " << endl;

	for (int i = 0; i < 2 * n; ++i)
	{
		cin >> k;
		add(head, tail, k);
	}

	print_list(head);

	Sum(head, n, sum);
	cout << "Sum = " << sum;

	return 0;
}