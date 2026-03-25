#include <iostream>
#include <string>

// var 26
// #1
// Последовательность S из нулей и единиц длиной L<30 зашифровать и
// поместить в массив D.Шифровать по следующему правилу : положить D1 = S1,
// а далее Di = 1, если Si = Si - 1, иначе – 0. Затем по данным из D расшифровать
// последовательность и поместить в массив R.

void task1() {
	
	int S[] = { 0, 1, 1, 1, 0, 0, 1, 0 };
	const int size = sizeof(S) / sizeof(S[0]);

	std::cout << "S: ";
	for (int i = 0; i < size; i++) {
		std::cout << S[i];
	}
	std::cout << std::endl;

	int D[size];
	D[0] = S[0];
	for (int i = 1; i < size; i++) {
		if (S[i] == S[i - 1]) D[i] = 1;
		else D[i] = 0;
	}

	std::cout << "D: ";
	for (int i = 0; i < size; i++) {
		std::cout << D[i];
	}
	std::cout << std::endl;

	// Расшифровка
	int R[size];
	R[0] = D[0];
	for (int i = 1; i < size; i++) {
		if (D[i] == 1) R[i] = R[i - 1];
		else R[i] = 1 - R[i - 1];
	}

	std::cout << "R: ";
	for (int i = 0; i < size; i++) {
		std::cout << R[i];
	}
	std::cout << std::endl;
}

// #2
// Даны 2 текста.Вывести те слова первого текста, которых нет во втором.

int words_array(const std::string& s, std::string words[]) {
	using namespace std;
	int count = 0;
	string word = "";

	for (int i = 0; i < s.length(); i++) {
		if (s[i] == ' ') {
			words[count] = word;
			count++;
			word = "";
		}
		else word += s[i];
	}
	words[count] = word;
	count++;
	word = "";

	return count;
}

void task2() {
	using namespace std;
	setlocale(LC_ALL, "");

	string string1{ "Это строка номер 1" };
	string string2{ "Это вторая строка" };

	
	string words1[100];
	string words2[100];
	int size1 = words_array(string1, words1);
	int size2 = words_array(string2, words2);

	string ans[100];
	int size = 0;

	for (int i = 0; i < size1; i++) {
		bool flag = 0;
		for (int k = 0; k < size2; k++) {
			if (words2[k] == words1[i]) flag = 1;
		}
		if (flag == 0) {
			ans[size] = words1[i];
			size++;
		}
	}
	for (int i = 0; i < size; i++) {
        std::cout << ans[i] << " ";
    }
}


int main() {
	std::cout << "var 26, task 1" << std::endl;
	task1();
	std::cout << std::endl << "var 26, task 2" << std::endl;
	task2();

	return 0;
}