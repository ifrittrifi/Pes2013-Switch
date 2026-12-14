# PES 2013 — port Nintendo Switch (Pes2013-Switch)

Rekompilasi statis *Pro Evolution Soccer 2013* (Xbox 360, `default.xex` versi 0x3, Title ID `0x4B4E084C`)
dari PowerPC ke C++ (XenonRecomp), dibangun sebagai NRO libnx dengan driver Vulkan NVK dari
[MesaBO2-Switch](https://github.com/ifrittrifi/MesaBO2-Switch). Basisnya
[Pes2017-Switch](https://github.com/ifrittrifi/Pes2017-Switch).

**Status: sudah terbangun dan boot di Switch, belum menampilkan gambar game.**
Rincian ada di [docs/PORTING.md](docs/PORTING.md).

## Build

Actions → Run workflow, pilih salah satu. Hasilnya artifact `Pes2013-Switch-nro` (`Pes2013-Switch.nro` dan `pes13.map`).

- **Build Switch NRO (full build, dari nol)** — `build-nro.yml`: mengompilasi semua file, opsi PGO/LTO, lalu menyimpan cache.
- **Build Switch NRO (cepat, pakai cache)** — `build-nro-skip-cache.yml`: memakai cache build sebelumnya.

Hasil rekompilasi `default.xex` ada di folder `ppc/`.

Membuat ulang `ppc/`: taruh `default.xex` dari disc sendiri di root repo (jangan di-commit), lalu jalankan (cmake, clang, python3, openssl):

```bash
RECOMPILE_ONLY=1 ./build.sh
```

## Menjalankan

1. Salin `Pes2013-Switch.nro` ke `sdmc:/switch/Pes2013-Switch/`.
2. Salin `default.xex` dan semua file data dari disc sendiri (`dt*.img`, dll.) ke `sdmc:/switch/Pes2013-Switch/game/`.
3. Buka lewat hbmenu dalam mode aplikasi penuh (tahan **R** saat membuka game).
4. Log: `sdmc:/switch/Pes2013-Switch/pes2013-switch.log`; kalau crash juga `crash.log`.
   Kirim bersama `pes13.map` dari build yang sama.

Pengaturan ada di `sdmc:/switch/Pes2013-Switch/config.ini` (kunci berawalan `pes2013_`), dibuat otomatis.

Lisensi: GPL-3.0-only. *Pro Evolution Soccer 2013* milik Konami.
