#include <iostream>
#include <fstream>
#include <string>
#include <cstring>

using namespace std;

struct inf_student {
	char* name;
	char gender;
	short int age;
	short int course;
	double average_score;
};

void check_age(short int& n)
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

				if ((n <= 0) || (n > 100))
				{
					x = false;
					cout << " \nERROR: try again" << endl << endl;
				}
			}
		}
	}
}

void check_course(short int& n)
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

				if ((n <= 0) || (n > 7))
				{
					x = false;
					cout << " \nERROR: try again" << endl << endl;
				}
			}
		}
	}
}

void check_gender(char& g)
{
	while (g != 'F' && g != 'M')
	{
		cout << "Error: wrong gender" << endl << "Enter your gender again:\n ";
		cin >> g;
	}
}

void input_name(inf_student& s)
{
	string temp_name;
	cout << "Enter student's full name: ";
	getline(cin,temp_name);
	

	s.name = new char[temp_name.length() + 1];
	strcpy_s(s.name, temp_name.length() + 1, temp_name.c_str());

}

void fill_inf(inf_student& s)
{
	cin.ignore();
	input_name(s);

	cout << "Enter gender( M - male, F - female): ";
	cin >> s.gender;
	check_gender(s.gender);

	cout << "Enter age: ";
	check_age(s.age);

	cout << "Enter course: ";
	check_course(s.course);

	cout << "Enter average score: ";
	cin >> s.average_score;

	cout << endl;

}

void fill_file(int n, ofstream& file)
{
	inf_student* a = new inf_student[n];

	for (int i = 0; i < n; ++i)
	{
		fill_inf(a[i]);
	}

	file.write(reinterpret_cast<char*>(a), n * sizeof(inf_student));

	delete[] a;
}

void print_file_contents(ifstream& file)
{
	inf_student student;

	while (file.read(reinterpret_cast<char*>(&student), sizeof(inf_student)))
	{
			cout << "Full Name: " << student.name << endl;
			cout << "Age: " << student.age << endl;
			cout << "Course: " << student.course << endl;
			cout << "Gender: " << ((student.gender == 'M') ? "Male" : "Female") << endl;
			cout << "Academic performance: " << student.average_score << endl << endl;
			cout << endl;

	}
}

void form_bad_students_file(ifstream& f, ofstream& g)
{
	inf_student student;

	while (f.read(reinterpret_cast<char*>(&student), sizeof(inf_student)))
	{
		if(student.average_score<4)
		{
			g.write(reinterpret_cast<char*>(&student), sizeof(inf_student));
		}
	}
}

int main() {
	int n = 0;
	cout << "Enter the quantity of students:\n n = ";
	cin >> n;
	
	ofstream file_out;
	file_out.open("File.bin", ios::binary);

	if (!file_out.is_open())
	{
		cerr << "Error: Unable to open file for writing!" << endl;
		return 1;
	}
	

	fill_file(n, file_out);

	file_out.close();

	ifstream file_in("File.bin", ios::binary);

	ofstream bad_students_out;
	bad_students_out.open("Bad students.bin", ios::binary);

	if ((!file_in.is_open()) || (!bad_students_out.is_open()))
	{
		cerr << "Error: Unable to open file for reading!" << endl;
		return 1;
	}

	form_bad_students_file(file_in, bad_students_out);

	bad_students_out.close();
	file_in.close();

	ifstream bad_students_in("Bad students.bin", ios::binary);

	if (!bad_students_in.is_open())
	{
		cerr << "Error: Unable to open file for writing!" << endl;
		return 1;
	}
	
	cout << "Students with average score < 4:\n";
	print_file_contents(bad_students_in);

	bad_students_in.close();
	return 0;
}