#include <iostream>
using namespace std;

void showDashboard() {
    cout << "--- Dashboard ---" << endl;
}

void addWidget() {
    cout << "Widget added to dashboard." << endl;
}

int widgetCount = 0;

void countWidgets() {
    cout << "Total widgets: " << widgetCount << endl;
}

void clearDashboard() {
    widgetCount = 0;
    cout << "Dashboard cleared." << endl;
}