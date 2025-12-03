#include <iostream>
using namespace std;

int pangkat(int a, int b) {
	if (b == 0) return 1;
	return a * pangkat(a, b-1);
}

int main() {
	int Angka, p;
	cout<<"Masukkan angka : ";
	cin>> Angka;
	cout<<"Masukkan pangkat : ";
	cin>> p;
	cout<<"hasilnya adalah : " << pangkat(Angka, p);
	return 0;
}
