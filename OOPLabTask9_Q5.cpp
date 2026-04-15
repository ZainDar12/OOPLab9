#include<iostream>
using namespace std;

class Activity {
public:
    virtual double calculateCaloriesBurned() = 0;
};

class Running : public Activity {
private:
    double distance;
    double time;
public:
    Running(double d, double t) {
        distance = d;
        time = t;
    }

    // Formula: calories = distance * 70 (approx per km for avg person)
    double calculateCaloriesBurned() {
        return distance * 70;
    }

    void display() {
        cout << "Running - Distance: " << distance << " km, Time: " << time << " mins" << endl;
        cout << "Calories Burned: " << calculateCaloriesBurned() << " kcal" << endl;
    }
};

class Cycling : public Activity {
private:
    double speed;
    double time;
public:
    Cycling(double s, double t) {
        speed = s;
        time = t;
    }

    // Formula: calories = speed * time * 8 (approx)
    double calculateCaloriesBurned() {
        return speed * time * 8;
    }

    void display() {
        cout << "Cycling - Speed: " << speed << " km/h, Time: " << time << " hrs" << endl;
        cout << "Calories Burned: " << calculateCaloriesBurned() << " kcal" << endl;
    }
};

int main() {
    Running r(5.0, 30.0);
    Cycling c(20.0, 1.5);

    cout << "--- Running ---" << endl;
    r.display();

    cout << "--- Cycling ---" << endl;
    c.display();

    return 0;
}
