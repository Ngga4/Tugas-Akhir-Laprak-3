#include <iostream>
#include <string>
using namespace std;


struct Mahasiswa {
    int nim;
    string nama;
};

int main() {
    int n, cariNIM;
    Mahasiswa data[100];
    bool found = false;

    cout << "=== PROGRAM PENCARIAN DATA MAHASISWA (SEQUENTIAL SEARCH) ===\n";

    
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> n;

    
    cout << "\nMasukkan data mahasiswa (boleh tidak terurut):\n";
    for (int i = 0; i < n; i++) {
        cout << "Mahasiswa ke-" << i + 1 << endl;
        cout << "  NIM   : ";
        cin >> data[i].nim;
        cin.ignore(); 
        cout << "  Nama  : ";
        getline(cin, data[i].nama);
    }

    
    cout << "\nMasukkan NIM yang ingin dicari: ";
    cin >> cariNIM;

    
    int langkah = 0;
    for (int i = 0; i < n; i++) {
        langkah++;
        if (data[i].nim == cariNIM) {
            cout << "\nData ditemukan setelah " << langkah << " kali pencarian." << endl;
            cout << "-------------------------------------\n";
            cout << "NIM   : " << data[i].nim << endl;
            cout << "Nama  : " << data[i].nama << endl;
            cout << "-------------------------------------\n";
            found = true;
            break; 
        }
    }

    
    if (!found) {
        cout << "\nData dengan NIM " << cariNIM << " tidak ditemukan.\n";
    }

    return 0;
}

