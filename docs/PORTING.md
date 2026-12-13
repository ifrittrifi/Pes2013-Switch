# Status port PES 2013

## Selesai (dicek di PC, bukan di konsol)

| Langkah | Hasil |
|---|---|
| XEX → PE | base `0x82000000`, entry `0x82A0B840`, `.text` `0x821B0000` (±17 MB) |
| Jump table | 914; 0 error setelah rekompilasi |
| Batas fungsi | 160 dari `fixbounds.py`, 1 manual (`0x828F5860`, thunk) |
| Instruksi | `lfdux` ditambahkan ke XenonRecomp; 0 tak dikenal |
| Impor kernel | 258 dipakai: 206 diimplementasi, 52 stub |
| Cek sintaks | semua file `ppc/` lolos `clang++ -fsyntax-only` di x86-64 |
| Hook D3D/XAudio | alamat dicocokkan dari PES 2017 (lihat `runtime/title.h`) |

## Belum

1. Kompilasi dan link dengan devkitA64 (workflow belum pernah dijalankan).
2. Uji boot di konsol. Perbaikan berikutnya bergantung pada log dan `crash.log`.
3. 52 impor kernel masih stub; yang benar-benar terpanggil akan muncul di log.
4. `bctr` di `0x827DD898` dan `0x82C2B088` tidak dikenali sebagai jump table (panjang tabel tidak terbaca).
5. Alur layar pertama (simpan data sistem) belum diperiksa; dua hook alur PES 2017 tidak dibawa.
6. Belum ditemukan: ArenaWait D3D, offset present interval (FPS limit), alamat aspek 16:9.
7. Tuning khusus PES 2017 di renderer (penonton, bayangan, kit) belum diperiksa untuk PES 2013.
8. Ikon NRO masih ikon PES 2017 (`switch/icon.jpg`).

Komentar di `runtime/` yang menyebut perilaku game berasal dari port PES 2017 (namanya ikut diganti); anggap belum terbukti untuk PES 2013.
