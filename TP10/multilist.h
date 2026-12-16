#ifndef MULTILIST_H_INCLUDED
#define MULTILIST_H_INCLUDED

struct NodeLagu {
    int id;
    NodeLagu* next;
    NodeLagu* prev;
};

struct ListLagu {
    NodeLagu* first;
    NodeLagu* last;
};

struct NodePlaylist {
    int id;
    ListLagu lagu;
    NodePlaylist* next;
    NodePlaylist* prev;
};

struct ListPlaylist {
    NodePlaylist* first;
    NodePlaylist* last;
};

NodePlaylist* findPlaylist(const ListPlaylist& L, int idPlaylist);
void insertLastAnak(ListLagu& L, int idLagu);
bool delPAnak(ListLagu& L, int idLagu);

#endif // MULTILIST_H_INCLUDED