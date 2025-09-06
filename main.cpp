/*
Aditya Patra
COMSC 210
Lab 3A
9/5/25

Program description - create Restaurant with user-specified attributes and return attributes to user
*/

#include <iostream>
#include <string>

using namespace std;

struct Restaurant {
    string name;
    char health_score;
    int founding_date;
    double annual_revenue;
    bool pos_net_profit;
};

Restaurant create_struct() {
    Restaurant temp_restaurant;
    cout << "Enter restaurant name: " << endl;
    getline(cin, temp_restaurant.name);
    cout << "Enter restaurant health score: " << endl;
    cin >> temp_restaurant.health_score;
    cout << "Enter restaurant founding date: " << endl;
    cin >> temp_restaurant.founding_date;
    cout << "Enter restaurant annual revenue: " << endl;
    cin >> temp_restaurant.annual_revenue;
    cout << "Enter whether the restaurant has a positive net profit: " << endl;
    cin >> temp_restaurant.pos_net_profit;
    return temp_restaurant;
}

void print_struct(Restaurant restaurant) {
    cout << "Summary of " << restaurant.name << endl;
    cout << "Current health rating: " << restaurant.health_score << endl;
    cout << "Founding date: " << restaurant.founding_date << endl;
    cout << "Annual Revenue: " << restaurant.annual_revenue << endl;
    if (restaurant.pos_net_profit) {
        cout << "Restaurant has positive net profit";
    } else {
        cout << "Restaurant does not have positive net profit";
    }
}

int main() {
    Restaurant restaurant = create_struct();
    print_struct(restaurant);
    return 0;
}