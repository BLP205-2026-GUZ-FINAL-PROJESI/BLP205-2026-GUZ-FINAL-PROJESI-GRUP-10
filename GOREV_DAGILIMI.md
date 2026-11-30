# Görev Dağılımı Tablosu (GOREV_DAGILIMI.md)

> **Not:** GitHub deposunu oluştururken aşağıdaki `[...]` alanlarını kendi grup üyelerinizin gerçek ad-soyad, öğrenci numarası ve GitHub kullanıcı adlarıyla güncelleyiniz.

| Modül | Öğrenci Ad-Soyad | Öğrenci No | GitHub Kullanıcı Adı | Ana Sorumluluk | Yazdığı Dosyalar / Fonksiyonlar | Test Ettiği Bölümler | Ortak Çalışmalar |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| **Modül 1** | Kaan Gökhan | `202507012051` | `[nixarlee]` | Çift yönlü doğrusal bağlı liste, tek yönlü dairesel bağlı liste, dosya G/Ç | `modul1.h`, `modul1.cpp` (`basaEkle`, `sonaEkle`, `hedefOnuneEkle`, `idIleSil`, `ileriListele`, `geriListele`, `analizEt`, `DuyuruPanosu`, `dosyayaYaz`, `dosyadanOkuVeGoster`) | Boş liste, ilk/orta/son düğüm silme, ileri-geri tutarlılık, tek tur dairesel duyuru, dosya okuma/yazma | `ortak.h` veri modeli ve Modül 2 Stack entegrasyonu |
| **Modül 2** | Umut Yalçın Yel | `202507012052` | `[umutyel]` | Bağlı liste tabanlı Yığın (Stack) ve Kuyruk (Queue) | `modul2.h`, `modul2.cpp` (`IslemYigini::push/pop/peek/listele/temizle`, `OduncKuyrugu::enqueue/dequeue/listele/temizle`) | Boş yığın/kuyruk kontrolü, LIFO ve FIFO sıralaması, bellek temizleme (`delete`) | Modül 1 işlemlerinin Stack geçmişine bağlanması |
| **Modül 3** | Umut Yalçın Yel | `202507012052` | `[umutyel]` | Diziye aktarım, Bubble Sort, Insertion Sort, Quick Sort ve Binary Search | `modul3.h`, `modul3.cpp` (`bubbleSortSayfa`, `insertionSortSayfa`, `quickSortID`, `binarySearchID`, `diziKopyala`) | Sayfa sayısına göre sıralama metrikleri, ID'ye göre Quick Sort, bulunan ve bulunamayan ID ile Binary Search | `KitapKatalogu::diziyeAktar` entegrasyonu ve bellek iadesi (`delete[]`) |
| **Modül 4** | Yiğit Can Polat | `202507012054` | `[polatyigitcan400-cmyk]` | 2B komşuluk matrisi ile kampüs grafı, BFS, DFS ve Dijkstra | `modul4.h`, `modul4.cpp` (`kenarEkle`, `matrisiYazdir`, `bfs`, `dfs`, `dijkstra`) | Komşuluk matrisi tablosu, tüm düğümlerden BFS/DFS, Dijkstra en kısa mesafe ve rota takibi | `main.cpp` ana menü, demo ve `TEST_SENARYOLARI.md` hazırlanması |

*(Eğer grubunuz 5 kişilikse, iki öğrencinin ortak çalıştığı modülün satırına 5. öğrenciyi ve spesifik fonksiyon/test paylaşımını ekleyiniz.)*
