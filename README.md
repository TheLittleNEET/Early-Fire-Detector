**Indonesia** | [English](README.en.md)

# Pendeteksi Kebakaran Dini

Pendeteksi Kebakaran Dini berbasis Arduino yang memantau asap dan gas mudah terbakar menggunakan sensor **MQ-2** dan **MQ-6**, lalu membunyikan **buzzer** dengan nada berbeda untuk tiap jenis bahaya.

Proyek akhir mata kuliah Mikroprosesor dan Mikrokontroler, Kelas Teknik Komputer (D), Fakultas Ilmu Komputer, Universitas Brawijaya, 2024.

## Authors

- Naufal Arya Pradipta / 235150300111028
- Adhitya Noer Effendi / 235150307111024
- Irham Dzaki Alfaruq / 235150037111025

| Profil | Nama | NIM |
| :---: | :---: | :---: |
| <a href="https://github.com/naufalpr"><img src="https://github.com/naufalpr.png" width="60" style="border-radius: 50%;" alt="naufalpr" /></a> | Naufal Arya Pradipta | 235150300111028 |
| <a href="https://github.com/Adhitya-NE"><img src="https://github.com/Adhitya-NE.png" width="60" style="border-radius: 50%;" alt="Adhitya-NE" /></a> | Adhitya Noer Effendi | 235150307111024 |
| <a href="https://github.com/TheLittleNEET"><img src="https://github.com/TheLittleNEET.png" width="60" style="border-radius: 50%;" alt="TheLittleNEET" /></a> | Irham Dzaki Alfaruq | 235150307111025 |

## Fitur

- Deteksi asap menggunakan sensor MQ-2.
- Deteksi kebocoran gas (misalnya LPG/butana) menggunakan sensor MQ-6.
- Alarm buzzer dengan nada berbeda:
  - **Gas** terdeteksi: nada 1000 Hz.
  - **Asap** terdeteksi: nada 1200 Hz.
- Ambang batas (threshold) mudah diubah di kode.

## Komponen

| Komponen | Jumlah | Keterangan |
| --- | --- | --- |
| Arduino (mis. Uno) | 1 | Mikrokontroler utama |
| Sensor MQ-2 | 1 | Asap & gas mudah terbakar |
| Sensor MQ-6 | 1 | Gas LPG/butana |
| Buzzer (pasif) | 1 | Output alarm |
| Kabel jumper & breadboard | secukupnya | |

## Skema Pin

| Perangkat | Pin Arduino |
| --- | --- |
| MQ-2 (AO) | A0 |
| MQ-6 (AO) | A1 |
| Buzzer (+) | D8 |
| VCC sensor | 5V |
| GND sensor & buzzer (-) | GND |

> Gunakan buzzer **pasif** agar perbedaan nada (1000 Hz dan 1200 Hz) terdengar. Buzzer aktif hanya menghasilkan satu nada tetap.

## Cara Kerja

1. Arduino membaca nilai analog (0–1023) dari MQ-2 (`smokeValue`) dan MQ-6 (`gasValue`).
2. Jika `gasValue >= 500`, buzzer berbunyi 1000 Hz selama 500 ms, lalu jeda 1 detik.
3. Jika `smokeValue >= 400`, buzzer berbunyi 1200 Hz selama 500 ms, lalu jeda 0,5 detik.
4. Proses diulang terus-menerus.

Jika asap dan gas terdeteksi bersamaan, alarm gas dibunyikan lebih dulu, disusul alarm asap.

## Konfigurasi

Ubah nilai berikut di `early-fire-detector.ino` sesuai kondisi ruangan:

```cpp
int smokeThreshold = 400;  // ambang batas asap (MQ-2)
int gasThreshold   = 500;  // ambang batas gas (MQ-6)
```

## Cara Penggunaan

1. Rangkai komponen sesuai skema pin di atas.
2. Buka `early-fire-detector/early-fire-detector.ino` di Arduino IDE.
3. Pilih board dan port yang sesuai, lalu klik **Upload**.
4. Biarkan sensor MQ menyala beberapa menit (pemanasan) sebelum digunakan agar pembacaan stabil.
5. Uji dengan sumber asap atau gas yang aman, lalu sesuaikan threshold bila perlu.

## Catatan

- Nilai threshold bersifat awal dan perlu **dikalibrasi** karena pembacaan sensor MQ dipengaruhi suhu, kelembapan, dan lama pemanasan.
- Proyek ini adalah prototipe untuk pembelajaran dan **bukan pengganti** alat deteksi kebakaran bersertifikat.

## Demo
https://youtu.be/6OvZXrAInAo
