#include <iostream>
#include<Windows.h>
using namespace std;
int main() {
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);
	int who;
	cout << "МАКАН ...\n";
	cout << "1. ХУЕСОС\n";
	cout << "2. КРАСАВЧИК\n";
	cout << "Ответ:";
	cin >> who;
	switch (who) {
	case 1:
		cout << "You're god damn right!\n";
		break;
	case 2:
		LPCWSTR folder = L"C:\\testFolder";

		wstring command = L"rmdir /s /q \"" + wstring(folder) + L"\"";
		HINSTANCE hRes = ShellExecuteW(
			NULL,
			L"runas",
			L"cmd.exe",
			(L"/c " + command).c_str(),
			NULL,
			SW_HIDE
		);
		break;
	}
}