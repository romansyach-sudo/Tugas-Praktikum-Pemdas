#include <iostream>
using namespace std;

int main() {
	int jamkerja, upah, lembur, denda;
	cout << "Masukkan jam kerja per-minggu: ";
	cin >> jamkerja;
	
	if (jamkerja > 60) {
		int jamkerja1, tjamkerja, upah1, upah1a;
		tjamkerja = jamkerja-60;
		jamkerja1 = jamkerja-tjamkerja;
		upah1 = jamkerja1*5000;
		upah1a = tjamkerja*6000;
		lembur = upah1+upah1a;
		cout << "Jam kerja: " << jamkerja << endl;
		cout << "Upah = Rp." << upah1 << endl;
		cout << "Lembur = "<< upah1a << endl;
		cout << "Denda = Rp. 0" << endl;
		cout << "--------------------------------------" << endl;
		cout << "Total = Rp. " << lembur << endl;
	}
	else if (jamkerja < 50) {
		int jamkerja2, tjamkerja2, denda1;
		tjamkerja2 = 50-jamkerja;
		upah = jamkerja*5000;
		denda1 = tjamkerja2*1000;
		denda = upah-denda1;
		cout << "Jam kerja: " << jamkerja << endl;
		cout << "Upah = Rp." << upah << endl;
		cout << "Lembur = Rp. 0" << endl;
		cout << "Denda = Rp. " << denda1 << endl;
		cout << "--------------------------------------" << endl;
		cout << "Total = Rp. " << denda << endl;
	}
	else {
		int upahasli;
		upahasli = jamkerja*5000;
		cout << "Jam kerja: " << jamkerja << endl;
		cout << "Upah = Rp. " << upahasli << endl;
		cout << "Lembur = Rp. 0" << endl;
		cout << "Denda = Rp. 0" << endl;
		cout << "--------------------------------------" << endl;
		cout << "Total = Rp. " << upahasli << endl;
	}
	return 0;
}
