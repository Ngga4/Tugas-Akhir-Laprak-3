#include <iostream>
#include <string>
using namespace std;

const int MAX = 100; // Ukuran maksimum stack
string stackUndo[MAX];
int top = -1;

// Menyimpan tindakan (Push)
void push(string teks) {
    if (top == MAX - 1) {
        cout << "Tumpukan undo penuh, tidak bisa menyimpan tindakan baru.\n";
    } else {
        top++;
        stackUndo[top] = teks;
        cout << "Mengetik: \"" << teks << "\" berhasil disimpan.\n";
    }
}

// Mengembalikan tindakan terakhir (Pop)
void pop() {
    if (top == -1) {
        cout << "Tidak ada tindakan yang bisa di-undo.\n";
    } else {
        cout << "Undo: Menghapus teks \"" << stackUndo[top] << "\"\n";
        top--;
    }
}

// Melihat tindakan terakhir tanpa menghapusnya
void peek() {
    if (top == -1) {
        cout << "Belum ada teks yang diketik.\n";
    } else {
        cout << "Tindakan terakhir: \"" << stackUndo[top] << "\"\n";
    }
}

// Menampilkan seluruh riwayat ketikan
void tampilkan() {
    if (top == -1) {
        cout << "Belum ada riwayat teks.\n";
    } else {
        cout << "Riwayat ketikan:\n";
        for (int i = 0; i <= top; i++) {
            cout << i + 1 << ". " << stackUndo[i] << endl;
        }
    }
}

int main() {
    int pilihan;
    string teks;

    do {
        cout << "\n=== SIMULASI FITUR UNDO (STACK ARRAY) ===\n";
        cout << "1. Ketik teks baru\n";
        cout << "2. Undo\n";
        cout << "3. Lihat tindakan terakhir\n";
        cout << "4. Lihat seluruh riwayat\n";
        cout << "5. Keluar\n";
        cout << "Pilih: ";
        cin >> pilihan;
        cin.ignore(); // membersihkan buffer

        switch (pilihan) {
            case 1:
                cout << "Masukkan teks: ";
                getline(cin, teks);
                push(teks);
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                tampilkan();
                break;
            case 5:
                cout << "Program selesai.\n";
                break;
            default:
                cout << "Pilihan tidak valid!\n";
        }
    } while (pilihan != 5);

    return 0;
}
