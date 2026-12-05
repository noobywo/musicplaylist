#include <iostream>
#include "playliststruct.h"

using namespace std;

int main(){
    ListPlaylist L;
    CreatePlaylistList(L);
    int n = 0;
    while (n != 10){
        cout << "Please choose a number : " << endl;
        cout << "1. Add Playlist" << endl;
        cout << "2. Add Song" << endl;
        cout << "3. Delete Playlist" << endl;
        cout << "4. Delete Song" << endl;
        cout << "5. Display Playlist Info" << endl;
        cout << "6. Display Song Info" << endl;
        cout << "10. Exit" << endl;
        cin >> n;
        if (n = 1){

        }
    }
}
