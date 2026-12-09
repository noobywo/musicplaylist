#include <iostream>
#include "playliststruct.h"

using namespace std;

int main(){
    ListPlaylist L;
    CreatePlaylistList(L);
    string titlep, titles, desc, creator, artist, genre, durm, durs;
    int n = 0;
    while (n != 10){
        cout << "Please choose a number : " << endl;
        cout << "1. Add Playlist" << endl;
        cout << "2. Add Song" << endl;
        cout << "3. Delete Playlist" << endl;
        cout << "4. Delete Song" << endl;
        cout << "5. Display Playlist Info" << endl;
        cout << "6. Display Song Info" << endl;
        cout << "7. Display All Playlists" << endl;
        cout << "10. Exit" << endl << endl;
        cin >> n;
        cout << endl;
        switch (n) {
        case 1 : {
            cout << "Enter the playlist title : ";
            cin >> titlep;
            cout << endl << "Enter the description of the playlist (Use '_' for spaces) : ";
            cin >> desc;
            cout << endl << "Enter the creator of this playlist : ";
            cin >> creator;
            cout << endl << endl;
            adrplaylist p = createElemPlaylist(titlep, desc, creator);
            addPlaylist(L, p);
            break;
        }
        case 2 : {
            cout << "Enter the playlist title you want to enter the song into : ";
            cin >> titlep;
            cout << endl << "Enter the title of the song : ";
            cin >> titles;
            cout << endl << "Enter the artist of the song : ";
            cin >> artist;
            cout << endl << "Enter the genre of the song : ";
            cin >> genre;
            cout << endl << "Enter the duration of the song (MM SS): ";
            cin >> durm;
            cin >> durs;
            cout << endl << endl;
            adrsongs q = createElemSongs(titles, artist, genre, durm, durs);
            addSong(L, q, titlep);
            break;
        }
        case 3 : {
            cout << "Enter the title of the playlist you want to delete : ";
            cin >> titlep;
            cout << endl << endl;
            deletePlaylist(L, titlep);
            break;
        }
        case 4 : {
            cout << "Enter the title of the playlist you want the song to be deleted from : ";
            cin >> titlep;
            cout << endl << "Enter the title of the song you want to delete : ";
            cin >> titles;
            cout << endl << endl;
            deleteSong(L, titlep, titles);
            break;
        }
        case 5 : {
            cout << "Enter the title of the playlist to be displayed : ";
            cin >> titlep;
            cout << endl;
            adrplaylist p = searchPlaylist(L, titlep);
            if (p == nullptr){
                cout << "Playlist with title '" << titlep << "' not found." << endl;
            } else {
                cout << "Title : " << p->info.title << endl;
                cout << "Description : " << p->info.desc << endl;
                cout << "Creator : " << p->info.creator << endl;
                cout << "Songs in the playlist : " << endl;
                displaySongsinPlaylist(L, p);
                cout << endl;
            }
            break;
        }
        case 6 : {
            cout << "Enter the title of the playlist the song is located in : ";
            cin >> titlep;
            cout << endl << "Enter the title of the song : ";
            cin >> titles;
            adrsongs s = searchSong(L, titlep, titles);
            cout << endl;
            cout << s->info.title << " by " << s->info.artist << " ( " << s->info.durationm << ":" << s->info.durations << " ) Genre : " << s->info.genre << endl << endl;
            break;
        }
        case 7 : {
            adrplaylist p = L.firstp;
            int n = 1;
            while (p != nullptr){
                cout << n << ". " << endl;
                cout << "Playlist Title : " << p->info.title << endl;
                cout << "Playlist Description : " << p->info.desc << endl;
                cout << "Playlist Creator : " << p->info.creator << endl;
                cout << "Songs in the playlist : " << endl;
                displaySongsinPlaylist(L, p);
                p=p->next;
                n++;
            }
            cout << endl;
            break;
        }
        case 10 : {
            cout << "Thank you";
            break;
        }
        default :{
            cout << "Please choose an appropriate number : " << endl;
            break;
        }
        }
    }
}
