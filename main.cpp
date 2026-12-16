#include <iostream>
using namespace std;

// Struct for Our Array Info Types
struct Train_Stop_Info {
    string stop_name;
   
};

int main() {

    int user_selected_stop;

    // Our actual array:

    Train_Stop_Info stops[] = {
        {"Court Square 23rd St Stop"},
        {"Queens Plaza"},
        {"36th St Northern Blvd"},
        {"Steinway Northern Blvd"},
        {"46th St Northern Blvd"},
        {"Northern Blvd 54th St"},
        {"65th St Northern Blvd"},
        {"Jackson heights Rosevelt Ave"},
        {"Elmhurst Ave Broadway"},
        {"Grand Ave-Newton Broadway"},
        {"Woodhaven Blvd"},
        {"63 Dr-Rego Park"},
        {"67th Ave Queens Blvd"},
        {"Forest Hills-71 Ave"},
        {"75th Ave Queens Blvd"},
        {"Kew Gardens-Union Turnpike"},
        {"Briarwood-Van Wyck Blvd"},
        {"Jamaica-Van Wyck"},
        {"Sutphin Blvd-Archer Av-JFK Airport"},
        {"Jamaica Center-Parsons/Archer (LAST STOP)"}
    };

    int (number_of_stops) = sizeof(stops) / sizeof(stops[0]);

    // Math to get size of array for our loop

       for (int i = 0; i < number_of_stops; i++ ) {
        cout << stops[i].stop_name << endl;
       }

    return 0;
}
