#include <iostream>
#include <vector>
using namespace std;




int main()
{
   
    vector<vector<int>> cards = {
         {1,3,5,7,9,11,13,15,17,19,21,23,25,27,29},
         {2,3,6,7,10,11,14,15,18,19,22,23,26,27,30},
         {4,5,6,7,12,13,14,15,20,21,22,23,28,29,30},
         {8,9,10,11,12,13,14,15,24,25,26,27,28,29,30},
         {16,17,18,19,20,21,22,23,24,25,26,27,28,29,30}
    };

    char playagain = 'Y';
    while (playagain == 'Y' || playagain == 'y')
    {
        cout << "Welcom to the number gussing game" << endl;
        cout << "please entre a number between 1 and 30 \n \n " << endl;


        int guss = 0;
        for (int i = 0; i < 5; i++) {
            cout << " card " << i + 1 << "value " << (1 << i) << "\n \n " << endl;
            for (int num : cards[i]) cout << num << " ";
            cout << "\nIs your number in this card? (Y/N): ";

            char ans;
            cin >> ans;
            if (ans == 'y') {
                guss += (1 << i);
            }

            cout << "\n";
        }
        cout << "🎉 Your number is: " << guss << " 🎉\n\n";
        cout << "Do you want to play again? (Y/N): ";
        cin >> playagain;
        cout << "\n";


    }

}
