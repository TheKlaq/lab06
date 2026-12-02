
#include <iostream>
#include <string>
using namespace std;

void zadanie1() {
	cout << "zadanie 1" << endl;
	int a = 7;
	int b = 2;
	cout << a / b << endl;
	cout << static_cast<double>(a) / b << endl;
		cout << static_cast<double>(a / b) << endl;
		cout << endl;
		cout << endl; 
}

void zadanie2() {
	cout << "zadanie 2" << endl;
	double a = 3.99;
	int b = a;
	int c = static_cast<int>(a);
	cout << "wartosc przed przepisaniem: " << a << endl;
	cout << "wartosc po przepisaniu: " << b << endl;
	cout << "wartosc po przepisaniu z rzutowaniem: " << c << endl;

	double x = -3.99;
	int y = x;
	int z = static_cast<int>(x);
	cout << "wartosc przed przepisaniem: " << x << endl;
	cout << "wartosc po przepisaniu: " << y << endl;
	cout << "wartosc po przepisaniu z rzutowaniem: " << z << endl;
	cout << endl;
	cout << endl;

}
void zadanie4() {
	cout << "zadanie 4" << endl;
	int suma = 15;
	int liczbaElementow = 4;
	double srednia1 = suma / liczbaElementow;
	cout << "srednia bez rzutowania: " << srednia1 << endl;

	double srednia2 = static_cast<double>(suma) / liczbaElementow;
	cout << "srednia z rzutowaniem: " << srednia2 << endl;
	cout << endl;
	cout << endl;

}
void zadanie5() {
	cout << "zadanie 5" << endl;
	int a, b;
	cout << "podaj liczbe wykonanych elementow: ";
	cin >> a;
	cout << "podaj calkowita liczbe elementow do wykonania: ";
	cin >> b;
	if(b != 0) {
		double procent = static_cast<double>(a) / b * 100;
		cout << "procent wykonanych elementow: " << procent << "%" << endl;
	}
	else {
		cout << "liczba elementow do wykonania nie moze byc rowna 0" << endl;
	}
	cout << endl;
	cout << endl;

}
void zadanie6() {
	cout << "zadanie 6" << endl;
	string tekst;
	cout << "wpisz tekst: ";
	getline (cin, tekst);
	cout << endl;
	cout << "dlugosc tekstu: " << tekst.length() << endl;\
		cout << endl;
	cout << endl;

}
void zadanie7() {
	cout << "zadanie 7" << endl;
	string tekst;
	int indeks, dlugosc;
	cout << "wpisz tekst: ";
	getline(cin, tekst);
	cout << "podaj indeks poczatkowy: ";
	cin >> indeks;
	cout << "podaj dlugosc: ";
	cin >> dlugosc;

	if (indeks <= tekst.length()) {
		string fragment = tekst.substr(indeks, dlugosc);
		cout << "fragment: " << fragment << endl;
	}
	else {
		cout << "indeks poczatkowy jest wiekszy niz dlugosc tekstu" << endl;

	}
	cout << endl;
	cout << endl;

}

int main()

{
	/*zadanie1();
	zadanie2();
	zadanie4();
	zadanie5();*/
	zadanie6();
	zadanie7();
   

}

