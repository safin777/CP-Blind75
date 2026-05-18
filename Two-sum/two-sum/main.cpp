#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;


int main()
{
    int sizeOfList;
    unordered_map<int,int> storedData;
    unordered_map<int,int> finalData;

    cout << "Size of List:";
    cin >> sizeOfList;



    int target;
    vector<int> listOfNumber(sizeOfList);

    cout << "Enter the List of number:";
    for(int i = 0; i < sizeOfList; i++) {
        cin >> listOfNumber[i];
    }

    cout << "Enter the target number:";
    cin >> target;

    for (int number = 0; number < listOfNumber.size(); number++) {

    int complement = target - listOfNumber[number];

    auto isAvailable = find(
        listOfNumber.begin(),
        listOfNumber.end(),
        complement
    );

    if (isAvailable != listOfNumber.end()) {

        finalData[number] = complement;

    } else {

        storedData[number] = complement;
    }
}

    return finalData[1];

}
