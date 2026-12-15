#include <iostream>
using namespace std;

// Struct for Our Array Info Types
struct Train_Stop_Info {
    string stop_name;
    string stop_fun_fact;
   
};

int main() 
{
    // Variables containing funfacts for the array as well as the actual stop the user selects

    int user_selected_stop;
    string funfact0_1 = "LIC used to be a major industrial area full of factories and warehouses. Today, it's known for its skyscrapers, art galleries, and amazing Manhattan skyline views";
    string funfact2_4 = "Astoria is famous for its large Greek-American community and has some of the best Greek restaurants and bakeries in NYC.";
    string funfact5_6 = "Woodside is nicknamed Little Manila because of its large Filipino community, especially around Roosevelt Avenue.";
    string funfact7 = "Jackson Heights is one of NYC's most culturally diverse neighborhoods, with food, shops, and communities representing countries from all over the world.";
    string funfact8_9 = "Elmhurst was originally called Newtown and dates back to the Dutch colonial era in the 1600s.";
    string funfact10_11 = "The name 'Rego' comes from Real Good Construction Company, the company that developed much of the neighborhood in the 1920s.";
    string funfact12_14 = "Forest Hills used to host the US Open tennis tournament at the West Side Tennis Club before it moved to Flushing Meadows in 1978.";
    string funfact15 = "Kew Gardens was named after the famous Royal Botanic Gardens at Kew in London, England.";
    string funfact16 = "Briarwood was once promoted as the 'Gateway to Queens' because of its location near major roads and transit connections.";
    string funfact17_19 = "Jamaica is one of NYC's biggest transportation hubs, connecting the subway, Long Island Rail Road, and JFK Airport AirTrain. Its name comes from the Indigenous Yameco people, not the Caribbean island.";
    
    // Our actual array:

    Train_Stop_Info stops[] = {
        {"Court Square 23rd St Stop", funfact0_1},
        {"Queens Plaza", funfact0_1},
        {"36th St Northern Blvd", funfact2_4},
        {"Steinway Northern Blvd", funfact2_4},
        {"46th St Northern Blvd", funfact2_4},
        {"Northern Blvd 54th St", funfact5_6},
        {"65th St Northern Blvd", funfact5_6},
        {"Jackson heights Rosevelt Ave", funfact7},
        {"Elmhurst Ave Broadway", funfact8_9},
        {"Grand Ave-Newton Broadway", funfact8_9},
        {"Woodhaven Blvd", funfact10_11},
        {"63 Dr-Rego Park", funfact10_11},
        {"67th Ave Queens Blvd", funfact12_14},
        {"Forest Hills-71 Ave", funfact12_14},
        {"75th Ave Queens Blvd", funfact12_14},
        {"Kew Gardens-Union Turnpike", funfact15},
        {"Briarwood-Van Wyck Blvd", funfact16},
        {"Jamaica-Van Wyck", funfact17_19},
        {"Sutphin Blvd-Archer Av-JFK Airport", funfact17_19},
        {"Jamaica Center-Parsons/Archer (LAST STOP)", funfact17_19}
    };

    cout << "Hello, Please enter a number 0-19 to find your stop. Furthermore I will provide you with a funfact of the area of the stop." << endl;
    cin >> user_selected_stop;
    
    if (cin.fail()) {
    cout << "Looks like you didn't input a number\nPlease try again!" << endl;
    }

    else if (user_selected_stop > 19 || user_selected_stop < 0 ){
        cout << "You must have misstyped there are only 19 stops in Queens\nPlease try again!" << endl;
    }

    else {
        cout << stops[user_selected_stop].stop_name << endl;
        cout << stops[user_selected_stop].stop_fun_fact << endl;
    }

    return 0;
}
