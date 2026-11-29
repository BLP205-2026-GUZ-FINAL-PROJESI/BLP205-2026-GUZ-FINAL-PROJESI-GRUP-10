#ifndef MODUL4_H
#define MODUL4_H

#include <string>

// Kampus grafi icin sabit dugum sayisi (6 kampus birimi)
const int KAMPUS_BIRIM_SAYISI = 6;

// 2 boyutlu komsuluk matrisi kullanan Kampus Grafi sinifi
class KampusGraf {
private:
    std::string birimler[KAMPUS_BIRIM_SAYISI];
    int komsulukMatrisi[KAMPUS_BIRIM_SAYISI][KAMPUS_BIRIM_SAYISI];

    void dfsYardimci(int dugum, bool ziyaret[], bool& ilkMi) const;

public:
    KampusGraf();

    void kenarEkle(int kaynak, int hedef, int mesafe);
    void birimleriListele() const;
    void matrisiYazdir() const;
    void bfs(int baslangic) const;
    void dfs(int baslangic) const;
    void dijkstra(int baslangic, int hedef) const;
};

// Modul 4 alt menusu
void modul4Menu(const KampusGraf& graf);

#endif
