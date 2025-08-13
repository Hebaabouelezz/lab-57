#include<iostream>
using namespace std;
void swap(int*, int*, int*);
int main() {
	int num1, num2, num3, result;
	cout << "input the value of 1st element";
	cin >> num1;
	cout << "input the value of 2nd element";
	cin >> num2;
	cout << "input the value of 3rd element";
	cin >> num3;
	swap(&num1, &num2, &num3);
	cout << "element 1=" << num1<<endl;
	cout << "element 2=" << num2 << endl;
	cout << "element 3=" << num3 << endl;

}
void swap(int* num1, int* num2, int* num3) {
	int result = *num1;
	*num1 = *num3;
	*num3 =  result;
	result = *num2;
	*num2 = *num1;
	*num1 = result;

}