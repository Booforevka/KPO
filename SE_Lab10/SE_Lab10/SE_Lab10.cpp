#include<iostream>
#include<algorithm>
#include<vector> 
#include <ctime>
#include<string>
int main() {
	srand(time(NULL));
	
	setlocale(LC_ALL, "Rus");

	std::vector<int> v{1,2,3,4,5,6,7,8,9,10};

	int target1 = 3;
	int num_items1 = std::count(v.begin(), v.end(), target1);
	std::cout << "Число: " << target1 << " количество: " << num_items1 << '\n';

	int num_items3 = std::count_if(v.begin(), v.end(), [](int i) {return i % 3 == 0;});
	std::cout << "количество элементов кратных 3: " << num_items3 << '\n';
	std::cout << std::endl << " Лямбда, захват переменных" << std::endl;

	for (auto i : v)[&i](){if (i % 3 == 0)std::cout << i << " ";}();
	std::cout << '\n' << "Лямбда с параметрами" << '\n';
	for (auto i : v)[](auto i){if (i % 3 == 0)std::cout << i << " ";}(i);

	std::cout << '\n' << "Лямбда без параметра" << '\n';
	for (auto i : v)[i]{if (i % 3 == 0)std::cout << i << " ";}();

	std::cout << "\nДопольнительное задание 1: \n";
	for (size_t i = 0; i < 5; i++)
	{
		int num = rand() % 50 - 25;
		bool flag = [num]() ->bool {return num > 0;}();
		std::cout << num; if (flag)std::cout << " положительное\n";else std::cout << " не положительное\n";
	}
	std::cout << "\nДопольнительное задание 3: \n";
	[](std::string a, std::string b) {
		std::cout << "Первая строка: "<< a << "\n" <<"Вторая строка : "<< b<<"\n" << "Получаемый результат : ";
		std::cout << a + b << std::endl;
		}("Hello","World");

	return 0;
}