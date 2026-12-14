# Status port PES 2013

## Selesai (dicek di PC)

| Langkah | Hasil |
|---|---|
| XEX → PE | base `0x82000000`, entry `0x82A0B840`, `.text` `0x821B0000` (±17 MB) |
| Jump table | 914; 0 error setelah rekompilasi |
| Batas fungsi | 160 dari `fixbounds.py`, 1 manual (`0x828F5860`, thunk) |
| Instruksi | `lfdux` ditambahkan ke XenonRecomp; 0 tak dikenal |
| Impor kernel | 258 dipakai: 206 diimplementasi, 52 stub |
| Cek sintaks | semua file `ppc/` lolos `clang++ -fsyntax-only` di x86-64 |
| Hook D3D/XAudio | alamat dicocokkan dari PES 2017 (lihat `runtime/title.h`) |

## Uji di konsol (14 Des 2026)

- NRO terbangun dan jalan; NVK aktif, game masuk ke kode guest.
- Macet tanpa frame (`pm4: packet ... invalid`): write pointer ring lama tidak di-reset saat
  `VdInitializeRingBuffer` kedua. Diperbaiki di `gpu::SetRingBuffer`, belum diuji ulang.

## Belum

1. Uji ulang boot setelah perbaikan ring buffer.
2. Perbaikan berikutnya bergantung pada log dan `crash.log`.
3. 52 impor kernel masih stub; yang benar-benar terpanggil akan muncul di log.
4. `bctr` di `0x827DD898` dan `0x82C2B088` tidak dikenali sebagai jump table (panjang tabel tidak terbaca).
5. Alur layar pertama (simpan data sistem) belum diperiksa; dua hook alur PES 2017 tidak dibawa.
6. Belum ditemukan: ArenaWait D3D, offset present interval (FPS limit), alamat aspek 16:9.
7. Tuning khusus PES 2017 di renderer (penonton, bayangan, kit) belum diperiksa untuk PES 2013.
8. Ikon NRO masih ikon PES 2017 (`switch/icon.jpg`).

Komentar di `runtime/` yang menyebut perilaku game berasal dari port PES 2017 (namanya ikut diganti); anggap belum terbukti untuk PES 2013.

## Tes konsol 14 Des (kedua): `indirect call to 822982C4`

Perbaikan ring terbukti jalan. Game berhenti di percabangan tabel tanpa `cmplwi/bgt` (indeks sudah
dicek pemanggilnya), yang dilewati XenonAnalyse. Ada 11 percabangan seperti ini; semuanya sekarang
dibuat oleh `tools/find_missed_switches.py` (jumlah entri tiap tabel dibaca manual dari `.rdata`,
lihat `COUNTS`). Belum diuji di konsol.

NRO sekarang bernama `Pes2013-Switch.nro` (atas permintaan).

## Tes konsol 14 Des (ketiga): frame sudah tampil

Game menampilkan frame sampai 60 fps. Thread CRI memanggil `NtSuspendThread` pada dirinya sendiri
sekitar satu juta kali per detik karena panggilan itu langsung kembali; sekarang thread yang
men-suspend dirinya benar-benar menunggu `NtResumeThread`/`KeResumeThread`. Belum diuji di konsol.

## Tes konsol 14 Des (keempat): layar hitam

Game membuka `D:\` lalu mencari `dt05_<bahasa>.img` lewat `NtQueryDirectoryFile`, yang tadinya
selalu dijawab kosong. Sekarang fungsi itu benar-benar memindai folder. Belum diuji di konsol.
