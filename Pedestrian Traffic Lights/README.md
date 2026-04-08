# Pedestrian Light Control System (Zebra Cross)

* Tugas Sistem Mikrokontroler : H1H024039

Proyek ini adalah simulasi sistem kendali lampu lalu lintas 4 arah yang dilengkapi dengan fitur penyeberangan pejalan kaki (pedestrian) menggunakan tombol tekan (*push button*).

## Logika Kerja Sistem
Sistem beroperasi dengan dua kondisi utama:

1.  **Kondisi Standby (Awal):**
    * Lampu kendaraan berwarna **Hijau**.
    * Lampu pedestrian berwarna **Merah**.
2.  **Fase Penyeberangan (Saat Tombol Ditekan):**
    * Lampu kendaraan berubah menjadi **Kuning** (statis lalu berkedip).
    * Lampu kendaraan menjadi **Merah**.
    * Lampu pedestrian berubah menjadi **Hijau** selama 5 detik untuk memberikan waktu menyeberang.
    * Lampu pedestrian kembali **Merah**.
    * Lampu kendaraan masuk fase transisi **Kuning** sebelum kembali ke kondisi awal (**Hijau**).

## Konfigurasi Pin

### Lampu Kendaraan
| Komponen | Warna | Pin Arduino |
| :--- | :--- | :--- |
| LED | Hijau | 2 |
| LED | Kuning | 3 |
| LED | Merah | 4 |

### Lampu Pedestrian
| Komponen | Warna | Pin Arduino |
| :--- | :--- | :--- |
| LED | Hijau | 5 |
| LED | Merah | 6 |

### Input
| Komponen | Pin Arduino | Mode |
| :--- | :--- | :--- |
| Push Button | 11 | `INPUT_PULLUP` |

## Skema Rangkaian
* **LED:** Hubungkan masing-masing anoda LED ke pin yang sesuai melalui resistor (220Ω - 1kΩ) dan katoda ke GND.
* **Tombol:** Hubungkan satu terminal ke Pin 11 dan terminal lainnya ke GND. Menggunakan internal pull-up sehingga tidak memerlukan resistor eksternal untuk tombol.

## Cara Penggunaan
1.  Susun kode program di Arduino IDE.
2.  Hubungkan board Arduino ke komputer.
3.  Pastikan board dan port yang dipilih sudah benar.
4.  Lakukan *Upload*.
5.  Tekan tombol pedestrian untuk memicu siklus penyeberangan.

---
