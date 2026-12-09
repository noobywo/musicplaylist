#ifndef PLAYLISTSTRUCT_H_INCLUDED
#define PLAYLISTSTRUCT_H_INCLUDED
#include <iostream>

using namespace std;

typedef struct elemplaylist *adrplaylist;
typedef struct elemsongs *adrsongs;

struct songs{
    string title;
    string artist;
    string genre;
    string durationm;
    string durations;
};

struct elemsongs {
    songs info;
    adrsongs next;
    adrsongs prev;
};

struct playlist {
    string title;
    string desc;
    string creator;
};

struct elemplaylist {
    playlist info;
    adrplaylist next;
    adrplaylist prev;
    adrsongs firstsong;
};

struct ListPlaylist {
    adrplaylist firstp;
    adrplaylist lastp;
};

void CreatePlaylistList(ListPlaylist &L);
bool isEmptyPlaylist(ListPlaylist L);
adrplaylist createElemPlaylist(string title, string desc, string creator);
bool isEmptysong(adrplaylist p);
adrsongs createElemSongs(string title, string artist, string genre, string durm, string durs);
void addPlaylist(ListPlaylist &L, adrplaylist p);
void addSong(ListPlaylist &L, adrsongs s, string title);
void deletePlaylist(ListPlaylist &L, string title);
void deleteSong(ListPlaylist &L, string titleplaylist, string titlesong);
adrplaylist searchPlaylist(ListPlaylist L, string title);
adrsongs searchSong(ListPlaylist L, string title, string stitle);
void displaySongsinPlaylist(ListPlaylist L, adrplaylist p);

#endif // PLAYLISTSTRUCT_H_INCLUDED
