#include <stdio.h>

int main() {
    int jumlah_mahasiswa = 5;
    int jumlah_matkul = 3;

    char nama[5][50];
    float nilai[5][3];
    char *matkul[3] = {
        "Pengantar Teknologi Informasi",
        "Otomatisasi Perkantoran",
        "Dasar Pemrograman"
    };

    float rata_mahasiswa[5];
    float rata_matkul[3];
    float nilai_tertinggi, nilai_terendah;

    for (int i = 0; i < jumlah_mahasiswa; i++) {
        printf("Masukkan nama mahasiswa ke-%d: ", i + 1);
        scanf(" %s", &nama[i]);

        printf("Masukkan nilai untuk %s:\n", nama[i]);
        for (int j = 0; j < jumlah_matkul; j++) {
            printf("  - %s (0-100): ", matkul[j]);
            scanf("%f", &nilai[i][j]);
        }
    }


    nilai_tertinggi = nilai[0][0];
    nilai_terendah = nilai[0][0];


    for (int i = 0; i < jumlah_mahasiswa; i++) {
        float total_mhs = 0;
        for (int j = 0; j < jumlah_matkul; j++) {
            total_mhs += nilai[i][j];


            if (nilai[i][j] > nilai_tertinggi) {
                nilai_tertinggi = nilai[i][j];
            }
            if (nilai[i][j] < nilai_terendah) {
                nilai_terendah = nilai[i][j];
            }
        }
        rata_mahasiswa[i] = total_mhs / jumlah_matkul;
    }


    for (int j = 0; j < jumlah_matkul; j++) {
        float total_mk = 0;
        for (int i = 0; i < jumlah_mahasiswa; i++) {
            total_mk += nilai[i][j];
        }
        rata_matkul[j] = total_mk / jumlah_mahasiswa;
    }

    printf("\nLAPORAN NILAI MAHASISWA\n");
    printf("%-15s | %-6s | %-6s | %-6s | %-8s | %-12s\n", "Nama", "Pengantar Teknologi Informasi", "Otomatisasi Perkantoran", "Dasar Pemrograman", "Rata-rata", "Status");

    for (int i = 0; i < jumlah_mahasiswa; i++) {
        printf("%-15s | %-29.1f | %-23.1f | %-17.1f | %-9.1f | ",
               nama[i], nilai[i][0], nilai[i][1], nilai[i][2], rata_mahasiswa[i]);


        if (rata_mahasiswa[i] >= 60) {
            printf("%-12s\n", "Lulus");
        } else {
            printf("%-12s\n", "Tidak Lulus");
        }
    }

    printf("\nRata-rata Nilai Setiap Mata Kuliah:\n");
    for (int j = 0; j < jumlah_matkul; j++) {
        printf("- %s: %.2f\n", matkul[j], rata_matkul[j]);
    }


    printf("\nStatistik Nilai Keseluruhan Mahasiswa:\n");
    printf("- Nilai Tertinggi : %.2f\n", nilai_tertinggi);
    printf("- Nilai Terendah  : %.2f\n", nilai_terendah);
    return 0;
}
