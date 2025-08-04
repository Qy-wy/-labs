#include <iostream>
using namespace std;
int main()
{
	setlocale(LC_ALL, "Russian");

	int x = 0;
	int y = 0;
	int QueenX = 0;
	int QueenY = 0;
	int knightX = 0;
	int knightY = 0;

	//Ввод координат ферзя и коня
	cout << "Введите координату вертикали и горизонтали(обе не больше 8 и не меньше 0) ферзя QueenX и QueenY" << endl;
	cout << "QueenX= ";
	cin >> QueenX ;
	cout << "QueenY= ";
	cin >> QueenY;

	while (QueenX<=0 || QueenX>8|| QueenY<=0|| QueenY>8)
	{
		cout << "Введите координату вертикали и горизонтали(обе не больше 8 и не меньше 0) ферзя QueenX и QueenY" << endl;
		cout << "QueenX= ";
		cin >> QueenX;
		cout << "QueenY= ";
		cin >> QueenY;
	}

	cout << "Введите координату вертикали и горизонтали(обе не больше 8 и не меньше 0) коня knightX и knightY" << endl;
	cout << "knightX= ";
	cin >> knightX;
	cout << "knightY= ";
	cin >> knightY;
	while (knightX <= 0 || knightX > 8 || knightY <= 0 || knightY > 8)
	{
		cout << "Введите координату вертикали и горизонтали(обе не больше 8 и не меньше 0) коня knightX и knightY" << endl;
		cout << "knightX= ";
		cin >> knightX;
		cout << "knightY= ";
		cin >> knightY;
	}


	//проверка угрожает ли ферзь коню по вертикали или горизонтали
	if ( QueenX == knightX || QueenY == knightY) 
	{
		cout << "Ферзь угрожает коню" << endl;
	}


	//проверка угрожает ли ферзь коню по диагонали вправо
	int d_x = QueenX, d_y = QueenY;
	while (d_x <= 8 && d_y <= 8) 
	{ 
		d_x++;
		d_y++;
		if (d_x == knightX && d_y == knightY)
		{
			cout << "Ферзь угрожает коню" << endl;
		}
	}


	

	//Проверка по диагонали влево
	d_x = QueenX, d_y = QueenY;
	while (d_x >= 1 && d_y >= 1)
	{
		d_x--;
		d_y--;
		if (d_x == knightX && d_y == knightY)
		{
			cout << "Ферзь угрожает коню" << endl;
		}
	}


	//проверка для другой диагонали вправо
	d_x = QueenX, d_y = QueenY;
	while (d_x <= 8 && d_y <= 1)
	{
		d_x++;
		d_y--;
		if (d_x == knightX && d_y == knightY)
		{
			cout << "Ферзь угрожает коню" << endl;
		}
	}


	//проверка для другой диагонали влево
	d_x = QueenX, d_y = QueenY;
	while (d_x <= 1 && d_y <= 8)
	{
		d_x--;
		d_y++;
		if (d_x == knightX && d_y == knightY)
		{
			cout << "Ферзь угрожает коню" << endl;
		}
	}

	//проверка наоборот
	if ( knightX + 1 == QueenX && knightY + 2 == QueenY) 
	{
		cout << "Конь угрожает ферзю" << endl;
	}

	if ( knightX - 1 == QueenX && knightY + 2 == QueenY)
	{
		cout << "Конь угрожает ферзю" << endl;
	}

	if (knightX + 1 == QueenX && knightY - 2 == QueenY) 
	{
		cout << "Конь угрожает ферзю" << endl;
	}

	if (knightX + -1 == QueenX && knightY - 2 == QueenY) 
	{
		cout << "Конь угрожает ферзю" << endl;
	}

	if (knightX + 2 == QueenX && knightY + 1 == QueenY) 
	{
		cout << "Конь угрожает ферзю" << endl;
	}

	if (knightX - 2 == QueenX && knightY + 1 == QueenY)
	{
		cout << "Конь угрожает ферзю" << endl;
	}

	if (knightX + 2 == QueenX && knightY - 1 == QueenY)
	{
		cout << "Конь угрожает ферзю" << endl;
	}

	if (knightX - 2 == QueenX && knightY - 1 == QueenY)
	{
		cout << "Конь угрожает ферзю" << endl;
	}

	cout << "После любого хода ферзь угрожает коню";
	return 0;
}
