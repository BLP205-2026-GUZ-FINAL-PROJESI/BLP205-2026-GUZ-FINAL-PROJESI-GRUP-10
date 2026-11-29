#include "modul4.h"
#include "ortak.h"
#include <climits>
#include <iomanip>
#include <iostream>

KampusGraf::KampusGraf() {
    birimler[0] = "Merkez Kutuphane";
    birimler[1] = "MYO Bilgisayar Laboratuvari";
    birimler[2] = "Muhendislik Binasi";
    birimler[3] = "Ogrenci Isleri";
    birimler[4] = "Yemekhane ve Sosyal Alan";
    birimler[5] = "Konferans Salonu";

    for (int i = 0; i < KAMPUS_BIRIM_SAYISI; ++i) {
        for (int j = 0; j < KAMPUS_BIRIM_SAYISI; ++j) {
            komsulukMatrisi[i][j] = 0;
        }
    }
}

void KampusGraf::kenarEkle(int kaynak, int hedef, int mesafe) {
    if (kaynak < 0 || kaynak >= KAMPUS_BIRIM_SAYISI ||
        hedef < 0 || hedef >= KAMPUS_BIRIM_SAYISI ||
        kaynak == hedef || mesafe <= 0) {
        return;
    }
    komsulukMatrisi[kaynak][hedef] = mesafe;
    komsulukMatrisi[hedef][kaynak] = mesafe;
}

void KampusGraf::birimleriListele() const {
    std::cout << "\n--- KAMPUS BIRIMLERI ---\n";
    for (int i = 0; i < KAMPUS_BIRIM_SAYISI; ++i) {
        std::cout << " [" << i << "] " << birimler[i] << "\n";
    }
}

void KampusGraf::matrisiYazdir() const {
    birimleriListele();
    std::cout << "\n--- KAMPUS KOMSULUK MATRISI (Yurume Mesafeleri - Metre, 0 = Baglanti Yok) ---\n";
    std::cout << "      ";
    for (int j = 0; j < KAMPUS_BIRIM_SAYISI; ++j) {
        std::cout << std::setw(6) << ("[" + std::to_string(j) + "]");
    }
    std::cout << "\n";

    for (int i = 0; i < KAMPUS_BIRIM_SAYISI; ++i) {
        std::cout << " [" << i << "]  ";
        for (int j = 0; j < KAMPUS_BIRIM_SAYISI; ++j) {
            std::cout << std::setw(6) << komsulukMatrisi[i][j];
        }
        std::cout << "   (" << birimler[i] << ")\n";
    }
}

void KampusGraf::bfs(int baslangic) const {
    if (baslangic < 0 || baslangic >= KAMPUS_BIRIM_SAYISI) {
        std::cout << "[HATA] Gecersiz baslangic birimi numarasi!\n";
        return;
    }

    bool ziyaret[KAMPUS_BIRIM_SAYISI] = {false};
    int kuyruk[KAMPUS_BIRIM_SAYISI];
    int front = 0;
    int rear = 0;

    ziyaret[baslangic] = true;
    kuyruk[rear++] = baslangic;

    std::cout << "\n--- BFS GEZINME SIRASI (Baslangic: [" << baslangic << "] "
              << birimler[baslangic] << ") ---\n ";

    bool ilkMi = true;
    while (front < rear) {
        int mevcut = kuyruk[front++];
        if (!ilkMi) {
            std::cout << " -> ";
        }
        std::cout << "[" << mevcut << "] " << birimler[mevcut];
        ilkMi = false;

        for (int komsu = 0; komsu < KAMPUS_BIRIM_SAYISI; ++komsu) {
            if (komsulukMatrisi[mevcut][komsu] > 0 && !ziyaret[komsu]) {
                ziyaret[komsu] = true;
                kuyruk[rear++] = komsu;
            }
        }
    }
    std::cout << "\n";
}

void KampusGraf::dfsYardimci(int dugum, bool ziyaret[], bool& ilkMi) const {
    ziyaret[dugum] = true;
    if (!ilkMi) {
        std::cout << " -> ";
    }
    std::cout << "[" << dugum << "] " << birimler[dugum];
    ilkMi = false;

    for (int komsu = 0; komsu < KAMPUS_BIRIM_SAYISI; ++komsu) {
        if (komsulukMatrisi[dugum][komsu] > 0 && !ziyaret[komsu]) {
            dfsYardimci(komsu, ziyaret, ilkMi);
        }
    }
}

void KampusGraf::dfs(int baslangic) const {
    if (baslangic < 0 || baslangic >= KAMPUS_BIRIM_SAYISI) {
        std::cout << "[HATA] Gecersiz baslangic birimi numarasi!\n";
        return;
    }

    bool ziyaret[KAMPUS_BIRIM_SAYISI] = {false};
    bool ilkMi = true;

    std::cout << "\n--- DFS GEZINME SIRASI (Baslangic: [" << baslangic << "] "
              << birimler[baslangic] << ") ---\n ";
    dfsYardimci(baslangic, ziyaret, ilkMi);
    std::cout << "\n";
}

void KampusGraf::dijkstra(int baslangic, int hedef) const {
    if (baslangic < 0 || baslangic >= KAMPUS_BIRIM_SAYISI ||
        hedef < 0 || hedef >= KAMPUS_BIRIM_SAYISI) {
        std::cout << "[HATA] Gecersiz kampus birimi numarasi!\n";
        return;
    }

    int mesafe[KAMPUS_BIRIM_SAYISI];
    int onceki[KAMPUS_BIRIM_SAYISI];
    bool islenen[KAMPUS_BIRIM_SAYISI];

    for (int i = 0; i < KAMPUS_BIRIM_SAYISI; ++i) {
        mesafe[i] = INT_MAX;
        onceki[i] = -1;
        islenen[i] = false;
    }
    mesafe[baslangic] = 0;

    for (int adim = 0; adim < KAMPUS_BIRIM_SAYISI - 1; ++adim) {
        int enYakin = -1;
        int minMesafe = INT_MAX;

        for (int v = 0; v < KAMPUS_BIRIM_SAYISI; ++v) {
            if (!islenen[v] && mesafe[v] < minMesafe) {
                minMesafe = mesafe[v];
                enYakin = v;
            }
        }

        if (enYakin == -1) {
            break;
        }
        islenen[enYakin] = true;

        for (int komsu = 0; komsu < KAMPUS_BIRIM_SAYISI; ++komsu) {
            int agirlik = komsulukMatrisi[enYakin][komsu];
            if (!islenen[komsu] && agirlik > 0 && mesafe[enYakin] != INT_MAX &&
                mesafe[enYakin] + agirlik < mesafe[komsu]) {
                mesafe[komsu] = mesafe[enYakin] + agirlik;
                onceki[komsu] = enYakin;
            }
        }
    }

    if (mesafe[hedef] == INT_MAX) {
        std::cout << "[UYARI] [" << baslangic << "] " << birimler[baslangic]
                  << " ile [" << hedef << "] " << birimler[hedef]
                  << " arasinda ulasilabilir bir rota yok.\n";
        return;
    }

    // Rotayi sondan basa takip edip duz siraya cevir
    int rota[KAMPUS_BIRIM_SAYISI];
    int rotaUzunlugu = 0;
    int mevcut = hedef;
    while (mevcut != -1) {
        rota[rotaUzunlugu++] = mevcut;
        mevcut = onceki[mevcut];
    }

    std::cout << "\n--- DIJKSTRA EN KISA KAMPUS ROTASI ---\n";
    std::cout << "Baslangic : [" << baslangic << "] " << birimler[baslangic] << "\n";
    std::cout << "Hedef     : [" << hedef << "] " << birimler[hedef] << "\n";
    std::cout << "En Kisa Mesafe : " << mesafe[hedef] << " metre\n";
    std::cout << "Izlenen Rota   : ";
    for (int i = rotaUzunlugu - 1; i >= 0; --i) {
        int b = rota[i];
        std::cout << "[" << b << "] " << birimler[b];
        if (i > 0) {
            std::cout << " -> ";
        }
    }
    std::cout << "\n";
}

void modul4Menu(const KampusGraf& graf) {
    int secim;
    do {
        std::cout << "\n--- [MODUL 4: GRAF (GRAPH) VERI YAPISI & KAMPUS ROTA ANALIZI] ---\n";
        std::cout << "1. Kampus Binalari Komsuluk Matrisini Goruntule (2B Dizi)\n";
        std::cout << "2. Graf BFS (Genislik Oncelikli Arama) Gezinmesi\n";
        std::cout << "3. Graf DFS (Derinlik Oncelikli Arama) Gezinmesi\n";
        std::cout << "4. Iki Kampus Binasi Arasi En Kisa Rota (Dijkstra Algoritmasi)\n";
        std::cout << "0. Ana Menuye Don\n";

        secim = tamSayiOku("Alt Seciminiz: ", 0, 4);

        if (secim == 1) {
            graf.matrisiYazdir();
        } else if (secim == 2) {
            graf.birimleriListele();
            int baslangic = tamSayiOku("BFS Baslangic Birim No (0-5): ", 0, KAMPUS_BIRIM_SAYISI - 1);
            graf.bfs(baslangic);
        } else if (secim == 3) {
            graf.birimleriListele();
            int baslangic = tamSayiOku("DFS Baslangic Birim No (0-5): ", 0, KAMPUS_BIRIM_SAYISI - 1);
            graf.dfs(baslangic);
        } else if (secim == 4) {
            graf.birimleriListele();
            int baslangic = tamSayiOku("Baslangic Birim No (0-5): ", 0, KAMPUS_BIRIM_SAYISI - 1);
            int hedef = tamSayiOku("Hedef Birim No (0-5): ", 0, KAMPUS_BIRIM_SAYISI - 1);
            graf.dijkstra(baslangic, hedef);
        }
    } while (secim != 0);
}
