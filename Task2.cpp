#include <iostream>
#include <string>

using namespace std;

void main()
{
	system("chcp 65001 > nul");

	cout << "Вариант 8. Задание 2." << endl;

	string s;
	cout << "Введите текст:" << endl;
	getline(cin, s);
	cout << "Все найденные телефонные номера:" << endl;

	for (int i = 0; i <= (int)s.length() - 11; i++)
	{
		if (s[i] == '8')
		{
			bool phone = true;
			for (int j = 1; j < 11; j++)
			{
				if (!isdigit(s[i + j]))
				{
					phone = false;
					break;
				}
			}
			if (phone)
			{
				cout << s.substr(i, 11) << endl;
			}
		}
	}
}