#include <iostream>

using namespace std;

int main(){
	int a1, a2;
	
	cout << "Masukkan jumlah array : ";
	cin >> a1;
	int arr1[a1];
	
	cout << "Masukkan elemen-elemen array pertama:\n";
	for (int i=0; i < a1; i++){
		cout << "arr1[" << i << "] = ";
		cin >> arr1[i];
	}
	
	cout << "\nMasukkan jumlah array kedua: ";
	cin >> a2;
	int arr2[a2];
	
	cout << "Masukkan elemen-elemen array kedua:\n";
	for (int i=0; i < a2; i++){
		cout << "arr2[" << i << "] = ";
		cin >> arr2[i];
	}
	
	int total = a1 + a2;
	int gabung[total];
	
	for (int i = 0; i < a1; i++){
		gabung[i] = arr1[i];
	}
	
	cout << "\nHasil penggabungan dua array :\n";
	for (int i = 0; i < total; i++){
		cout << gabung[i] << " ";
	}
	cout << endl;
	
	return 0;
 
}
