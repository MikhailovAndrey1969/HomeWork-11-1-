#include <iostream>
#include <string>

int main() {

	std::setlocale(LC_ALL, "");
	std::wcin.imbue(std::locale("rus_rus.866"));

	std::wcout << std::endl;
	std::wcout << L"Введите имя: ";
	std::wstring	name{L""};
	std::getline(std::wcin, name);

	std::wcout << L"Введите фамилию: ";
	std::wstring	fam{L""};
	std::getline(std::wcin, fam);

	std::wcout << L"Здравствуйте, " << name + L" " + fam << "!";
	std::wcout << std::endl;

	return 0;
}