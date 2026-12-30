#include <iostream>
#include "ErrorCollector.h"
#include <string>
#include "Q1.h"

using namespace std;
int main() {

    Q1 q1;
    int return_code;


    cout<<"At beginning, nb of caught errors should be equals to 0:"<<std::endl;
    /* to be completed : display the number of caught exception here */
    cout << "Errors Caught: " << ErrorCollector::getInstance().size() << endl;

    /* try an url : case where nothing wrong happens*/
    const string url_ok = "http://google.com";
    cout<<"Try to open "<<url_ok<<endl;
    q1.openUrl(url_ok);


    cout << "Errors Caught: " << ErrorCollector::getInstance().size() << endl;
    /* to be completed : display the number of caught exception here */

    /* try an url : case where something wrong happens*/
    const string url_bad = "IamBad";
    cout<<"Try to open "<<url_bad<<endl;
    q1.openUrl(url_bad);
    cout << "Errors Caught: " << ErrorCollector::getInstance().size() << endl;
    /* to be completed : display the number of caught exception here */

    return 0;
}
