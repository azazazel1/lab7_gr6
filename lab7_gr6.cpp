

#include <iostream>
using namespace std;
#include <cmath>
#include <cstdlib>
void zad1();
void zad2();
//void zad3();
void zad4();
void srednia(int* tablica, int rozmiar);

int main()
{
	zad1();
	zad2();
	//zad3();
	zad4();
	
}
void zad1(){
	int liczba;
	int *wskaznik;

	wskaznik = &liczba;

	cout << "podaj liczbe";
	cin >> *wskaznik;

	cout << "wczytana liczba " << liczba << endl;
}

void zad2() {
	int tablica[10] = { 0 };
	int* wsk = tablica;

	cout << "Tablica przed zmiana: ";
	for (int i = 0; i < 10; i++) {
		cout << tablica[i] << " ";
	}
	cout << endl;

	for (int i = 0; i < 10; i++) {
		*(wsk + i) = 9;
	}

	cout << "Tablica po zmianie:    ";
	for (int i = 0; i < 10; i++) {
		cout << *(wsk + i) << " ";
	}
	cout << endl;
}
//void zad3() {
//	int rozmiar;
//	cout << "podaj rozmiar tablicy: ";
//	cin >> rozmiar;
//
//	if (rozmiar <= 0) {
//		cout << "tablica nie moze byc mienjsza niz zero";
//	}
//
//	float* tab = new float[rozmiar]; //zrobienie tablicy z inputu uzytkownika
//
//	for (int i = 0; i < rozmiar; i++) {
//		tab[i] = i;
//	}
//
//	float* wsk = &tab[rozmiar - 1]; //ustawienie gowna na ostatni element tablicy
//
//	cout << "odczyt elementow od konca:" << endl;
//
//
//	while (1) {
//		cout << *wsk << " ";
//
//
//		if (*wsk == 0) {
//			break;
//		}
//
//		wsk--;
//
//	}
//}

void zad4() {
	srand(time(NULL));

	int n;
	cout << "Podaj rozmiar tablicy: ";
	cin >> n;

	//robienie tablicy
	int* tablica = new int[n];

	//losowanie
	cout << "Wylosowane elementy: ";
	for (int i = 0; i < n; i++) {
		tablica [i] = rand() % 100 + 1;
		cout << tablica[i] << " ";
	}
	cout << endl;
}
void srednia(int* tablica, int rozmiar ) {
	if (rozmiar <= 0) {
		cout << "blad";
	}
	double suma = 0;
	for (int i = 0; i < rozmiar; i++) {
		suma += tablica[i];
		}
	cout << "srednia wynosi: " << suma / rozmiar << endl;
}