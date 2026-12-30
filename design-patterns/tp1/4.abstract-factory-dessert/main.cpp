#include <iostream>

#include<vector>
#include <iostream>
#include <memory>

#include "FrenchRestaurant.h"
#include "ItalianRestaurant.h"



using namespace std;
int main()
{


    //Uncomment only when you have finished the abstract factory pattern implementation
    unique_ptr<Restaurant> dessertChoice = make_unique<FrenchRestaurant>();

    vector<unique_ptr<Dessert>> menu;
    menu.push_back(dessertChoice->provideCake());
    menu.push_back(dessertChoice->provideVerrine());

    for(auto  & dessert: menu  )
        cout<<dessert->getName()<<endl;



    return 0;
}
