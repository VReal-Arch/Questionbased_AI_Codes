#include <iostream>
#include <string>

using namespace std;

bool ask(string question) {
    string answer;
    cout << question << " (yes/no): ";
    cin >> answer;
    
    if (answer == "yes" || answer == "y" || answer == "Yes" || answer == "Y") {
        return true;
    }
    return false;
}

int main() {
    cout << "20 Questions Knowledge-Based System\n";
    cout << "Think of one of the following objects:\nCat, Bird, Fish, Car, or Apple.\n\n";
    
    if (ask("Is the object a living thing/animal?")) {
        
        if (ask("Can it fly?")) {
            cout << "My guess is: Bird\n";
        } 
        else if (ask("Does it have fur and produce a meowing sound?")) {
            cout << "My guess is: Cat\n";
        } 
        else if (ask("Does it live in water and have scales?")) {
            cout << "My guess is: Fish\n";
        } 
        else {
            cout << "Your animal is not in the knowledge base.\n";
        }
    } else {
        if (ask("Does it have wheels and is used for transportation?")) {
            cout << "My guess is: Car\n";
        } 
        else if (ask("Is it natural, edible, and grown on trees?")) {
            cout << "My guess is: Apple\n";
        } 
        else {
            cout << "Your object is not in the knowledge base.\n";
        }
    }

    return 0;
}