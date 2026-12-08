*This project has been created as part of the 42 curriculum by rautus.*

# push_swap

## Description

`push_swap`, kendisine argüman olarak verilen tam sayı listesini yalnızca iki yığın (`stack a` ve `stack b`) ve kısıtlı sayıda yığın operasyonu kullanarak, **en az işlem sayısıyla** küçükten büyüğe sıralayan bir C programıdır.

Projenin temel amacı **sıralama algoritmalarını**, **zaman ve işlem karmaşıklığını (complexity)** ve kısıtlı veri yapıları üzerinde optimizasyon mantığını kavramaktır.

### Kullanılan Operasyonlar

- `sa` / `sb` / `ss`: Yığının en üstündeki ilk 2 elemanı yer değiştirir.
- `pa` / `pb`: Bir yığının en üstündeki elemanı alıp diğer yığının en üstüne taşır.
- `ra` / `rb` / `rr`: Tüm elemanları 1 yukarı kaydırır (en üstteki en alta geçer).
- `rra` / `rrb` / `rrr`: Tüm elemanları 1 aşağı kaydırır (en alttaki en üste geçer).

### Ele Alınan Sınır Durumları (Edge Cases)

- Argüman verilmezse hiçbir şey basmadan temiz çıkış (`0`) yapar.
- Hem ayrı argümanları (`./push_swap 3 2 1`) hem tırnak içinde boşlukla ayrılmış argümanları (`./push_swap "3 2 1"`) destekler.
- Boş string (`""`), yalnızca boşluk içeren argüman (`"   "`), sayısal olmayan karakter, tekrar eden sayı (`duplicate`) veya `INT_MIN` / `INT_MAX` taşması durumlarında `stderr` çıktısına `Error\n` yazar ve `1` koduyla çıkar.
- Tek elemanlı veya zaten sıralı girdilerde hiçbir operasyon basmaz.

---

## Instructions

### Derleme

```bash
make          # push_swap çalıştırılabilir dosyasını üretir
make clean    # .o dosyalarını siler
make fclean   # .o dosyalarını ve push_swap dosyasını siler
make re       # fclean + all
```

### Kullanım

```bash
./push_swap 2 1 3 6 5 8
./push_swap "4 67 3 87 23"
```

### Norm Kontrolü

```bash
norminette *.c *.h
```

---

## Algorithm & Data Structure

### Veri Yapısı: Neden İki `int` Dizisi?

Bağlı liste (`struct` ve `->` işaretçi yönetimi) yerine iki adet düz `int` dizisi (`a` ve `b`) ile boyutlarını tutan 2 elemanlı `sz` dizisi (`sz[0] = na`, `sz[1] = nb`) kullanılmıştır. `a[0]` yığın A'nın en üstünü, `a[na - 1]` en altını temsil eder. Bu sayede bellek yönetimi sadedir, işaretçi kopması riski yoktur ve kod kolayca takip edilir.

### Sıralama Algoritması (İki Yönlü Maliyet Hesaplı Turk Algoritması)

1. **2 ve 3 Eleman (`sort_three`)**: En büyük elemanı en alta alıp gerekirse `sa` ile ilk ikiyi düzeltir (en fazla 2 işlem).
2. **A'dan B'ye Maliyet Odaklı Aktarım (`push_cheapest_to_b`)**: A'da 3 eleman kalana kadar her adımda A'daki her elemanın B'deki azalan sıralı yerine geçmesi için gereken döndürme maliyeti hesaplanır. A ve B aynı yöne dönebiliyorsa `rr` / `rrr` ile tek hamlede birleştirilir, en düşük toplam maliyetli eleman seçilip `pb` yapılır.
3. **3 Elemanın Sıralanması**: A'da kalan son 3 eleman `sort_three` ile sıralanır.
4. **B'den A'ya Maliyet Odaklı Geri Alma (`push_cheapest_to_a`)**: B boşalana kadar her eleman için A'daki artan sıralı hedef konumu ve en düşük ortak döndürme maliyeti hesaplanır, `rr`/`rrr`/tekli döndürmeler uygulanıp `pa` ile A'ya geri alınır.
5. **Son Hizalama (`rotate_min_to_top`)**: A içindeki en küçük eleman en kısa yoldan (`ra` veya `rra`) en üste getirilir.

### Performans Sonuçları

- **3 sayı**: En fazla 2 işlem (limit: ≤ 3)
- **5 sayı (120 permütasyonun tamamı)**: En fazla 11 işlem (limit: ≤ 12)
- **100 sayı**: Ortalama ~565, maksimum ≤ 616 işlem (5/5 tam puan limiti: < 700)
- **500 sayı**: Ortalama ~5120, maksimum ≤ 5408 işlem (5/5 tam puan limiti: < 5500)

---

## Resources

- `man 2 write`, `man 3 malloc`, `man 3 free`, `man 3 exit`
- 42 Norm v4 belgesi — kodlama standardı
- [laisarena/push_swap_tester](https://github.com/laisarena/push_swap_tester) — hata ve performans testleri

### Yapay Zekâ (AI) Kullanımı

- Turk algoritması maliyet optimizasyonu, sınır durum (`INT_MIN`/`INT_MAX`, boş string, tekrarlı sayı) doğrulamaları, 42 Norm uyumu ve bu `README.md` dokümantasyonunun düzenlenmesi aşamalarında destek alınmıştır.
