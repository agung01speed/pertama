#include <iostream>
#include <string>
using namespace std;

int main() {
	double pinjaman_awal = 10000000;
	double durasi_bulan = 12;
	
	pinjaman_awal += (pinjaman_awal * 0.05);
	
	double ciclan_perbulan;
	ciclan_perbulan = pinjaman_awal / durasi_bulan;
	
	cout << "total pinjaman = " << pinjaman_awal << endl;
	cout << "cicilan per bulan = " << ciclan_perbulan;
	
	return 0;
}
