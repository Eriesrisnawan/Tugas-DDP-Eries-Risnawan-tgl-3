#include <iostream>
using namespace std;

int tambah(int a, int b) {
	return a + b;
}
int kurang(int a, int b) {
	return a - b;
}
int kali(int a, int b) {
	return a * b;
}
float bagi(float a, float b) {
	return a / b; 
}
int main() {
	int a, b;
	cout<<"Masukkan angka pertama : ";
	cin>> a;
	cout<<"Masukkan angka kedua : ";
	cin>> b;
	cout<<"Hasil dari penjumlahan " << a << " + " << b << " = " << tambah(a, b)<<endl;
	cout<<"Hasil dari pengurangan " << a << " - " << b << " = " << kurang(a, b)<<endl;
	cout<<"Hasil dari perkalian   " << a << " * " << b << " = " << kali(a, b)<<endl;
	cout<<"Hasil dari pembagian   " << a << " / " << b << " = " << bagi(a, b)<<endl;
}
