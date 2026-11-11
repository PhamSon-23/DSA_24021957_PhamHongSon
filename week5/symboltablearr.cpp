
#include <iostream>
#include <string>
using namespace std;

struct Symbol {
    string ten;
    string kieu;
    int diaChi;
};

Symbol a[100];
int n = 0;

void them(string ten, string kieu, int diaChi) {
    for (int i = 0; i < n; i++) {
        if (a[i].ten == ten) {
            cout << "Dinh danh da ton tai!\n";
            return;
        }
    }

    if (n == 100) {
        cout << "Symbol Table da day!\n";
        return;
    }

    a[n].ten = ten;
    a[n].kieu = kieu;
    a[n].diaChi = diaChi;
    n++;
}

void timKiem(string ten) {
    for (int i = 0; i < n; i++) {
        if (a[i].ten == ten) {
            cout << "Tim thay: " << a[i].ten << endl;
            cout << "Kieu: " << a[i].kieu << endl;
            cout << "Dia chi: " << a[i].diaChi << endl;
            return;
        }
    }

    cout << "Khong tim thay dinh danh!\n";
}

void xoa(string ten) {
    for (int i = 0; i < n; i++) {
        if (a[i].ten == ten) {
            for (int j = i; j < n - 1; j++) {
                a[j] = a[j + 1];
            }

            n--;
            cout << "Da xoa!\n";
            return;
        }
    }

    cout << "Khong tim thay!\n";
}

void hienThi() {
    cout << "\nSYMBOL TABLE\n";
    cout << "Ten\tKieu\tDia chi\n";

    for (int i = 0; i < n; i++) {
        cout << a[i].ten << "\t"
             << a[i].kieu << "\t"
             << a[i].diaChi << endl;
    }
}

int main() {
    them("a", "int", 100);
    them("b", "float", 104);
    them("c", "char", 108);

    hienThi();

    cout << "\nTim kiem:\n";
    timKiem("b");

    cout << "\nXoa:\n";
    xoa("a");

    hienThi();

    return 0;
}
