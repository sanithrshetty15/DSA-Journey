#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

struct CityRecord
{
    string Name;
    uint Population;
    double latitude,longitude;
};

int main()
{
    vector<CityRecord> cities;

    cities.emplace_back("Mangalore",5000000, 2.4, 9.4);
    cities.emplace_back("Udupi",5000000, 2.4, 9.4);
    cities.emplace_back("Kundapura",5000000, 2.4, 9.4);
    cities.emplace_back("Moodubidre",5000000, 2.4, 9.4);
    cities.emplace_back("Bengaluru",5000000, 2.4, 9.4);

    for(auto city : cities)
    {
        if(city.Name == "Kundapura")
        {
            cout << city.Population <<endl;;
            break;
        }
    }

    unordered_map<string, CityRecord> cityMap;
    cityMap["Mangalore"] = CityRecord{"Mangalore",5000000, 2.4, 9.4};
    cityMap["Udupi"] = CityRecord{"Udupi",5000000, 2.4, 9.4};
    cityMap["Kundapura"] = CityRecord{"Kundapura",5000000, 2.4, 9.4};
    cityMap["Moodubidre"] = CityRecord{"Moodubidre",5000000, 2.4, 9.4};
    cityMap["Bengaluru"] = CityRecord{"Bengaluru",5000000, 2.4, 9.4};

    CityRecord& KData = cityMap["Kundapura"];
    cout << KData.longitude <<endl;;

    return 0;
}