# Teslim Öncesi Test Senaryoları (TEST_SENARYOLARI.md)

Yönergenin **6. Bölümü** kapsamında tüm zorunlu test senaryoları ve sınır durumları aşağıda tanımlanmıştır.

| Test No | Test Başlığı | Denenen Girdi / İşlem | Beklenen Sonuç | Gerçekleşen Sonuç |
| :--- | :--- | :--- | :--- | :--- |
| **T1** | Boş kitap listesi | Boş katalogda `5` (ileri listele), `6` (geri listele), `7` (analiz) ve Modül 3 seçenekleri | Program çökmeden `"Kitap katalogu su anda bos"` uyarısı vermeli | `[Test edilip isaretlenecek]` |
| **T2** | Kitap ekleme ve silme | Başa ekle (`1`), sona ekle (`2`), hedef ID öncesine ekle (`3`); ilk, orta ve son düğümü ID ile sil (`4`) | Düğümler doğru sıraya eklenmeli; ilk/orta/son silme sonrası bağlantılar (`prev`/`next`) bozulmamalı ve `delete` edilmeli | `[Test edilip isaretlenecek]` |
| **T3** | Liste yönleri | Modül 1'de `5` (ileri) ve `6` (geri) seçimleri | İleri ve geri listeleme aynı kitap kayıtlarını birebir ters sırayla göstermeli | `[Test edilip isaretlenecek]` |
| **T4** | Dairesel duyuru listesi | Modül 1'de `8` ile duyuru ekleyip tam tur listeleme | Başlangıç düğümüne geri dönülünce döngü durmalı, sonsuz döngü oluşmamalı | `[Test edilip isaretlenecek]` |
| **T5** | Dosya işlemleri | Modül 1'de `9` ile `kutuphane_katalog.txt` dosyasına yazma ve okuma | Kayıtlar `|` ayıracıyla dosyaya yazılmalı, yeniden açılıp ekranda gösterilmeli | `[Test edilip isaretlenecek]` |
| **T6** | Stack ve Queue sınır durumları | Boş yığın/kuyrukta `Pop`/`Peek`/`Dequeue`; ardından `Enqueue` (A, B, C) ve `Dequeue` | Boş durumlar hata vermeden uyarmalı; kuyruk ilk giren ilk çıkar (FIFO), yığın son giren ilk çıkar (LIFO) çalışmalı | `[Test edilip isaretlenecek]` |
| **T7** | Sıralama ve Binary Search | Modül 3'te Bubble vs Insertion Sort; Quick Sort sonrası ID `105` (mevcut) ve ID `999` (yok) arama | Sayfa ve ID sıralamaları doğru olmalı; karşılaştırma/takas/kaydırma ve Binary Search adım sayıları raporlanmalı | `[Test edilip isaretlenecek]` |
| **T8** | Graf, BFS, DFS, Dijkstra | Modül 4'te matris görüntüleme, `[0]` düğümünden BFS/DFS, `[0]` -> `[5]` Dijkstra rota sorgusu | Matris simetrik görünmeli; BFS/DFS tüm ulaşılabilir binaları gezmeli; `[0]->[3]->[4]->[5]` rotası `420 metre` hesaplanmalı | `[Test edilip isaretlenecek]` |
| **T9** | Geçersiz girdi & Bellek temizliği | Menüde harf (`abc`) veya aralık dışı (`99`) giriş; çıkışta `[0]` seçimi | Harf/aralık dışı girişlerde program döngüye girmeyip hata vermeli; çıkışta tüm düğümler `delete` edilmeli | `[Test edilip isaretlenecek]` |
