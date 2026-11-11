
#include <iostream>
#include <string>
using namespace std;

struct Node {
    string ten;
    string kieu;
    int diaChi;
    Node* next;
};

Node* dau = NULL;

void them(string ten, string kieu, int diaChi) {
    Node* p = dau;

    while (p != NULL) {
        if (p->ten == ten) {
            cout << "Dinh danh da ton tai!\n";
            return;
        }
        p = p->next;
    }

    Node* moi = new Node;
    moi->ten = ten;
    moi->kieu = kieu;
    moi->diaChi = diaChi;
    moi->next = NULL;

    if (dau == NULL) {
        dau = moi;
    } else {
        p = dau;
        while (p->next != NULL) {
            p = p->next;
        }
        p->next = moi;
    }
}

void timKiem(string ten) {
    Node* p = dau;

    while (p != NULL) {
        if (p->ten == ten) {
            cout << "Tim thay: " << p->ten << endl;
            cout << "Kieu: " << p->kieu << endl;
            cout << "Dia chi: " << p->diaChi << endl;
            return;
        }
        p = p->next;
    }

    cout << "Khong tim thay dinh danh!\n";
}

void xoa(string ten) {
    Node* p = dau;
    Node* truoc = NULL;

    while (p != NULL && p->ten != ten) {
        truoc = p;
        p = p->next;
    }

    if (p == NULL) {
        cout << "Khong tim thay!\n";
        return;
    }

    if (truoc == NULL) {
        dau = p->next;
    } else {
        truoc->next = p->next;
    }

    delete p;
    cout << "Da xoa!\n";
}

void hienThi() {
    Node* p = dau;

    cout << "\nSYMBOL TABLE\n";
    cout << "Ten\tKieu\tDia chi\n";

    while (p != NULL) {
        cout << p->ten << "\t"
             << p->kieu << "\t"
             << p->diaChi << endl;

        p = p->next;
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
