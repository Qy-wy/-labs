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
	/*cout << "Введите координату вертикали и горизонтали(обе не больше 8 и не меньше 0) ферзя QueenX и QueenY" << endl;
	cout << "QueenX= ";
	cin >> QueenX;
	cout << "QueenY= ";
	cin >> QueenY;*/

	while (QueenX <= 0 || QueenX > 8 || QueenY <= 0 || QueenY > 8)
	{
		cout << "Введите координату вертикали и горизонтали(обе не больше 8 и не меньше 0) ферзя QueenX и QueenY" << endl;
		cout << "QueenX= ";
		cin >> QueenX;
		cout << "QueenY= ";
		cin >> QueenY;
	}

	/*cout << "Введите координату вертикали и горизонтали(обе не больше 8 и не меньше 0) коня knightX и knightY" << endl;
	cout << "knightX= ";
	cin >> knightX;
	cout << "knightY= ";
	cin >> knightY;*/

	while (knightX <= 0 || knightX > 8 || knightY <= 0 || knightY > 8 && (knightX == QueenX) && (knightY == QueenY))
	{
		cout << "Введите координату вертикали и горизонтали(обе не больше 8 и не меньше 0) коня knightX и knightY" << endl;
		cout << "knightX= ";
		cin >> knightX;
		cout << "knightY= ";
		cin >> knightY;
	}


	//проверка угрожает ли ферзь коню 
	if ((QueenX == knightX) || (QueenY == knightY) || (abs(knightX - QueenX) == abs(knightY - QueenY)))
	{
		cout << "Ферзь угрожает коню" << endl;
	}

	//проверка для коня
	int dx = abs(knightX - QueenX);
	int dy = abs(knightY - QueenY);
	if ((dx + dy) == 3 && dx != 0 && dy != 0)
	{
		cout << "Конь угрожает ферзю" << endl;
	}

	//после хода коня
	for (int i = 0; i < 8; ++i) 
	{
		int dx = (i % 4 < 2) ? 2 : -2;
		int dy = (i % 2 == 0) ? 1 : -1; 
		if (i >= 4)
		{
			dx = (i % 2 == 0) ? 1 : -1; 
			dy *= 2; 
		}

		int fx = abs(knightX + dx - QueenX);
		int fy = abs(knightY + dy - QueenY);

		if ((fx + fy) == 3 && fx != 0 && fy != 0) {
			cout << "Конь угрожает ферзю после хода" << endl;
			break;
		}
	}

	cout << "После любого хода ферзь угрожает коню";
	return 0;
}