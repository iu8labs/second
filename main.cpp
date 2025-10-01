#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

//тип возвращаемого значения название(аргументы, ){}
struct Node {
    int data;
    Node* next;
};


int func(int *mass, int n) {
    for (int i = 0; i < n; i++) {
        cout << mass[i] << " ";
    }
    cout << endl;
}

int main() {
    vector<Point> points;
    //Point *p2 = new Point{11.2, 22.3};
    Point p1{10.9, 15.5};
    points.push_back(p1);
    points.push_back({12.5, 15.5});
    cout<<points[1].x;
    //p1.x = 10.9;
    //p1.y = 15.5;
    //cout<<p2->x<<" "<<p2->y<<endl;

    return 0;
}