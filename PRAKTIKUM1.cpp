#include <iostream>
#include <string>
using namespace std;
int main () {
 	int x = 5;
 	cout << ( x == 5 ? "Benar" : "Salah");
 	string a = "Romansyach Stevano Distira";
 	string b = "255150300111041";
 	string nama, nim;
 	cout << "\nMasukkan Nama: ";
 	getline(cin, nama);
 	cout << "Masukkan NIM: ";
 	cin >> nim;
 	
 	if (nama == a && nim == b) {
 		cout << "\nNama: " << nama << endl;
		cout << "NIM: " << nim << endl;	
	}
 	else if (nama != a) {
 		cout << "Input nama salah" << endl;
	}
	else if (nim != b) {
		cout << "Input NIM salah" << endl;
	}
 	return 0;
} 
