#include <iostream>
#include <string>
using namespace std;

string theme = "high-contrast";

void printSettings() {
    cout << "Theme: " << theme << endl;
}

void updateTheme(string newTheme) {
    theme = newTheme;
    cout << "Theme updated to " << theme << endl;
}

void resetToDefaults() {
    theme = "light";
    cout << "Settings reset to defaults." << endl;
}

void printThemeStatus() {
    cout << "Current theme is: " << theme << endl;
}