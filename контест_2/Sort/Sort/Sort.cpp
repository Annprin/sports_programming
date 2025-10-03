#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

int main()
{
	int n;
	cin >> n;
	vector<int> A(n), B;
	vector<string> answer;


	for (int i = n - 1; i >= 0; --i) {
		cin >> A[i];
	}

	int iter = 1;
	int l = A.size();
	while (A.size() != 0 || B.size() != 0) {
		bool find = false;
		for (int j = A.size() - 1; j >= 0; j--) {
			if (A[j] == iter) {
				find = true;
				int len = A.size();
				for (int k = len - 1; k > j; --k) {
					int valId = A.back();
					A.pop_back();
					B.push_back(valId);
					answer.push_back("push");
				}
				A.pop_back();
				answer.push_back("push");
				answer.push_back("pop");
				break;
			}
		}
		if ((!find) && (B.size() > 0) && (B.back() == iter)) {
			B.pop_back();
			answer.push_back("pop");
			find = true;
		}
		if (!find) {
			cout << "impossible" << endl;
			return 0;
		}
		++iter;
	}

	for (int i = 0; i < answer.size(); ++i) {
		cout << answer[i] << endl;
	}
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
