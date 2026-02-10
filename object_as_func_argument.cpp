#include<iostream>
using namespace std;

class time {
private:
    int hrs;
    int minutes;
public:
    void set_time(int h , int m) {
        hrs = h;
        minutes = m;
    }

    void show_time() {
        cout << "hrs: " << hrs << "  minutes: " << minutes << endl;
    }

    void sum(time, time);
};

void time::sum(time t1, time t2) {
    minutes = t1.minutes + t2.minutes;
    hrs = minutes / 60;
    minutes = minutes % 60;
    hrs = hrs + t1.hrs + t2.hrs;
}

int main() {
    time t1, t2, t3;
    t1.set_time(2, 30);
    t2.set_time(3, 40);
    t3.sum(t1, t2);
    t3.show_time();

    return 0;
}
