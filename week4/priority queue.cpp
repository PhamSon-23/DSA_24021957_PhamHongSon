
#include <iostream>
using namespace std;

class PriorityQueue {
private:
    int a[1000];
    int n;

public:
    PriorityQueue() {
        n = 0;
    }

    // Dua phan tu len tren
    void siftUp(int i) {
        while (i > 0) {
            int cha = (i - 1) / 2;

            if (a[cha] >= a[i])
                break;

            swap(a[cha], a[i]);
            i = cha;
        }
    }

    // Day phan tu xuong duoi
    void siftDown(int i) {
        while (2 * i + 1 < n) {
            int con = 2 * i + 1;

            if (con + 1 < n && a[con + 1] > a[con])
                con++;

            if (a[i] >= a[con])
                break;

            swap(a[i], a[con]);
            i = con;
        }
    }

    // Them phan tu
    void push(int x) {
        a[n] = x;
        siftUp(n);
        n++;
    }

    // Lay phan tu uu tien cao nhat
    int top() {
        if (n == 0) return -1;
        return a[0];
    }

    // Xoa phan tu uu tien cao nhat
    void pop() {
        if (n == 0) return;

        a[0] = a[n - 1];
        n--;
        siftDown(0);
    }

    // Kiem tra rong
    bool empty() {
        return n == 0;
    }

    // So luong phan tu
    int size() {
        return n;
    }
};

int main() {
    PriorityQueue pq;

    pq.push(10);
    pq.push(5);
    pq.push(20);
    pq.push(8);
    pq.push(15);

    while (!pq.empty()) {
        cout << pq.top() << " ";
        pq.pop();
    }

    return 0;
}
