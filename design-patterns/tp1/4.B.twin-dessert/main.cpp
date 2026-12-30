#include <iostream>

#include<vector>
#include <iostream>

#include "it/Tiramisu.h"

using namespace std;
int main()
{
    Tiramisu t;

    //uncomment once you have coded the Tiramisu class such as it is a Cake and a Verrine

    cout<<t.getName()<<" is a cake and a verrine "<<endl;
    cout<<"Is there some fresh fruit inside? "<<(t.withFruit()?"True":"False")<<endl;
    cout<<"Could it be prepared the day before? "<<(t.couldBePreparedTheDayBefore()?"True":"False")<<endl;
    cout<<"Cooking time: "<<t.getOvenCookingTime()<<endl;

    return 0;
}
