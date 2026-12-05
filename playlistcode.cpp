#include "playliststruct.h"

void CreatePlaylistList(ListPlaylist &L){
    L->firstp = nullptr;
    L->lastp = nullptr;
}

bool isEmptyPlaylist(ListPlaylist L){
    return (L->firstp == nullptr);
}

adrplaylist createElemPlaylist(string title, string desc, string creator){
    adrplaylist p = new elemplaylist;
    p.info.title = title;
    p.info.creator = creator;
    p.info.desc = desc;
    p->firstsong = nullptr;
    p->next = nullptr;
    p->prev = nullptr;
    return p;
}

bool isEmptysong(adrplaylist p){
    return (p->firstsong == nullptr);
}

adrsongs createElemSongs(string title, string artist, string genre, int durm, int durs){
    adrsongs p = new elemsongs;
    p.info.artist = artist;
    p.info.title = title;
    p.info.genre = genre;
    p.info.durationm = durm;
    p.info.durations = durs;
    p->next = nullptr;
    p->prev = nullptr;
    return p;
}

void addPlaylist(ListPlaylist &L, adrplaylist p){
    if (isEmptyPlaylist(L)){
        L->firstp = p;
        L->lastp = p;
    } else {
        p = L->lastp->next;
        p->prev = L->lastp;
        L->lastp = p;
    }
}

void addSong(ListPlaylist &L, adrsongs s, string title){
    adrplaylist p = searchPlaylist(L, title);
    if (p==nullptr){
        cout << "Playlist with title ' " << title << " ' not found." << endl;
    } else {
        if (isEmptysong(p)){
            p->firstsong = s;
        } else {
            adrsongs q = p->firstsong;
            while (q->next != nullptr){
                q = q->next;
            }
            q->next = s;
        }
    }
}

adrplaylist searchPlaylist(ListPlaylist L, string title){
    adrplaylist p = L->firstp;
    while (p->info->title != title && p != nullptr){
        p=p->next;
    }
    return p;
}

void deletePlaylist(ListPlaylist &L, string title){
    adrplaylist p = searchPlaylist(L, title);
    if (p == nullptr){
        cout << "Playlist with title ' " << title << " ' not found." << endl;
    } else if (p == L->firstp) {
        L->firstp = p->next;
        p->next = nullptr;
        L->firstp->prev = nullptr;
    } else if (p == L->lastp) {
        L->lastp = p->prev;
        L->lastp->next = nullptr;
        p->prev = nullptr;
    } else {
        adrplaylist temp = p->prev;
        temp->next = p->next;
        p->next->prev = temp;
        p->next = nullptr;
        p->prev = nullptr;
    }
}

adrsongs searchSong(ListPlaylist L, string title, string stitle){
    adrplaylist p = searchPlaylist(L, title);
    if (p == nullptr){
        return nullptr;
    } else {
        adrsongs temp = p->firstsong;
        while (temp != nullptr && temp->info->title != stitle){
            temp = temp->next;
        }
        return temp;
    }
}

void deleteSong(ListPlaylist &L, string titleplaylist, string titlesong){
    adrplaylist p = searchPlaylist(L, titleplaylist);
    if (p == nullptr){
        cout << "Playlist with title ' " << titleplaylist << " ' not found." << endl;
    } else {
        adrsongs s = searchSong(L, titleplaylist, titlesong);
        if (s == nullptr){
            cout << "Song with title ' " << titlesong << " ' not found." << endl;
        } else {
            if (s == p->firstsong){
                p->firstsong = s->next;
                s->next = nullptr;
                p->firstsong->prev = nullptr;
            } else {
                adrsongs temp = s->prev;
                temp->next = s->next;
                s->next->prev = temp;
                s->next = nullptr;
                s->prev = nullptr;
            }
        }
    }
}
