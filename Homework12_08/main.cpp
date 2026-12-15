#include <iostream>
using namespace std;

int main() {
	int input_value = 0;
	cout << "何人分のテストの点数を計算しますか？" << endl;
	cin >> input_value;
	int* score_array = new int[input_value];
	for (int i = 0; i < input_value; ++i) {
		cout << i + 1 << "人目の点数を入力してください" << endl;
		cin >> score_array[i];
	}
	int sum = 0;
	for (int i = 0; i < input_value;++i) {
		sum += score_array[i];
	}
	int average = 0;
	average = sum / input_value;
	cout << input_value << "人のテスト結果の合計値は" << sum << "でした" << endl;
	cout << "平均点は " << average << "でした" << endl;
	delete[] score_array;
}