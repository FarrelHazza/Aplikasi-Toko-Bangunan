#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <conio.h>

struct toko{
    char kelompok[30];
    char nama[100];
    char deskripsi[100];
    int harga;

};

void bacafile(struct toko data[],int *jumlah){
    FILE *fp = fopen("Toko.txt","r");

    *jumlah = 0;

    if(fp == 0){
        *jumlah = 0;
        printf("File error!");
        return;
    }

    while(*jumlah < 100 && fscanf(fp, " %29[^|]|%99[^|]|%99[^|]|%d", data[*jumlah].kelompok, data[*jumlah].nama, data[*jumlah].deskripsi, &data[*jumlah].harga) == 4){
        *jumlah += 1;
    }

    fclose(fp);
}

void simpandata(struct toko data[],int *jumlah){
    FILE *fp = fopen("Toko.txt","w");

    if(fp == 0){
        printf("File error!");
        return;
    }

    for(int i = 0; i < *jumlah; i++){
        fprintf(fp, "%s|%s|%s|%d\n", data[i].kelompok, data[i].nama, data[i].deskripsi, data[i].harga);
    }

    fclose(fp);
}

//Fungsi tambah data
void tambahdata(struct toko data[], int *jumlah){

    if(*jumlah >= 100){
        printf("Barang penuh! Tolong hapus item terlebih dahulu!");
        return;
    }


    int pilihkelompok = 0;
    printf("\nSilahkan pilih salah satu dari kelompok berikut!\n");
    printf("1. Semen\n");
    printf("2. Cat\n");
    printf("3. Keramik\n");
    printf("4. Sanitasi\n");
    printf("5. Elektronik\n");
    printf("Pilihan angka: ");
    if(scanf(" %d", &pilihkelompok) != 1){
        printf("Pilihan harus berupa angka!\n");

        int c;
        while((c = getchar()) != '\n' && c != EOF);

        return;
    }

    char kelompok[5][30] = {
        "Semen",
        "Cat",
        "Keramik",
        "Sanitasi",
        "Elektronik"
    };

    if(pilihkelompok < 1 || pilihkelompok > 5){
        printf("Pilihan kelompok tidak valid!\n");

        int c;
        while((c = getchar()) != '\n' && c != EOF);

        return;
    }

    if(pilihkelompok == 1){
        strcpy(data[*jumlah].kelompok, kelompok[0]);
    }

    if(pilihkelompok == 2){
        strcpy(data[*jumlah].kelompok, kelompok[1]);
    }

    if(pilihkelompok == 3){
        strcpy(data[*jumlah].kelompok, kelompok[2]);
    }

    if(pilihkelompok == 4){
        strcpy(data[*jumlah].kelompok, kelompok[3]);
    }

    if(pilihkelompok == 5){
        strcpy(data[*jumlah].kelompok, kelompok[4]);
    }

    printf("Nama: ");
    scanf(" %99[^\n]", data[*jumlah].nama);

    printf("Deskripsi: ");
    scanf(" %99[^\n]", data[*jumlah].deskripsi);

    printf("Harga: ");
    if(scanf(" %d", &data[*jumlah].harga) != 1){
        printf("Harga harus berupa angka!\n");

        int c;
        while((c = getchar()) != '\n' && c != EOF);

        return;
    }

    *jumlah += 1;
}

//Fungsi Nampilin Data
void tampildata(struct toko data[], int *jumlah){

    printf("\n====== List Barang ======\n\n");


    printf("----- Semen -----\n");
    printf("No | Nama Barang | Kategori | Deskripsi | Harga\n");
    for(int i = 0; i < *jumlah; i++){
        if(strcmp(data[i].kelompok, "Semen") == 0){
        printf("%d | %s | %s | %s | %d\n", i+1, data[i].nama, data[i].kelompok, data[i].deskripsi, data[i].harga);
        }
    }
    printf("\n");
    printf("----- Cat -----\n");
    printf("No | Nama Barang | Kategori | Deskripsi | Harga\n");
    for(int i = 0; i < *jumlah; i++){
        if(strcmp(data[i].kelompok, "Cat") == 0){
        printf("%d | %s | %s | %s | %d\n", i+1, data[i].nama, data[i].kelompok, data[i].deskripsi, data[i].harga);
        }
    }
    printf("\n");
    printf("----- Keramik -----\n");
    printf("No | Nama Barang | Kategori | Deskripsi | Harga\n");
    for(int i = 0; i < *jumlah; i++){
        if(strcmp(data[i].kelompok, "Keramik") == 0){
        printf("%d | %s | %s | %s | %d\n", i+1, data[i].nama, data[i].kelompok, data[i].deskripsi, data[i].harga);
        }
    }
    printf("\n");
    printf("----- Sanitasi -----\n");
    printf("No | Nama Barang | Kategori | Deskripsi | Harga\n");
    for(int i = 0; i < *jumlah; i++){
        if(strcmp(data[i].kelompok, "Sanitasi") == 0){
        printf("%d | %s | %s | %s | %d\n", i+1, data[i].nama, data[i].kelompok, data[i].deskripsi, data[i].harga);
        }
    }
    printf("\n");
    printf("----- Elektronik -----\n");
    printf("No | Nama Barang | Kategori | Deskripsi | Harga\n");
    for(int i = 0; i < *jumlah; i++){
        if(strcmp(data[i].kelompok, "Elektronik") == 0){
        printf("%d | %s | %s | %s | %d\n", i+1, data[i].nama, data[i].kelompok, data[i].deskripsi, data[i].harga);
        }
    }

}

//Fungsi Ubah data
void ubahdata(struct toko data[], int *jumlah){

    int index;

    printf("===== List Barang =====\n");
    printf("No | Nama Barang | Kategori | Deskripsi | Harga\n");

    for(int i = 0; i < *jumlah; i++){
        printf("%d | %s | %s | %s | %d\n", i+1, data[i].nama, data[i].kelompok, data[i].deskripsi, data[i].harga);
    }

    if(*jumlah == 0){
        printf("Belum ada barang!\n");
        return;
    }

    printf("Pilih data yang ingin diubah: ");
    if(scanf(" %d", &index) != 1){
        printf("Input harus berupa angka!\n");

        int c;
        while((c = getchar()) != '\n' && c != EOF);

        return;
    }

    if(index < 1 || index > *jumlah){
        printf("Nomor barang tidak valid!\n");
        return;
    }

    printf("\nBagian mana yang ingin diubah?\n");
    printf("1. Kelompok\n");
    printf("2. Nama\n");
    printf("3. Deskripsi\n");
    printf("4. Harga\n");
    int pilihubah;
    printf("Pilihan angka: ");

    if(scanf(" %d", &pilihubah) != 1){
        printf("Pilihan harus berupa angka!\n");

        int c;
        while((c = getchar()) != '\n' && c != EOF);

        return;
    }

    if(pilihubah < 1 || pilihubah > 4){
        printf("Pilihan tidak valid!\n");
        return;
    }

    if(pilihubah == 1){
    int pilihkelompok = 0;
    printf("\nSilahkan pilih salah satu dari kelompok berikut!\n");
    printf("1. Semen\n");
    printf("2. Cat\n");
    printf("3. Keramik\n");
    printf("4. Sanitasi\n");
    printf("5. Elektronik\n");
    printf("Pilihan angka: ");
    if(scanf(" %d", &pilihkelompok) != 1){
        printf("Pilihan harus berupa angka!\n");

        int c;
        while((c = getchar()) != '\n' && c != EOF);

        return;
    }

    char kelompok[5][30] = {
        "Semen",
        "Cat",
        "Keramik",
        "Sanitasi",
        "Elektronik"
    };

    if(pilihkelompok < 1 || pilihkelompok > 5){
        printf("Pilihan kelompok tidak valid!\n");

        int c;
        while((c = getchar()) != '\n' && c != EOF);

        return;
    }

    if(pilihkelompok == 1){
        strcpy(data[index-1].kelompok, kelompok[0]);
    }

    if(pilihkelompok == 2){
        strcpy(data[index-1].kelompok, kelompok[1]);
    }

    if(pilihkelompok == 3){
        strcpy(data[index-1].kelompok, kelompok[2]);
    }

    if(pilihkelompok == 4){
        strcpy(data[index-1].kelompok, kelompok[3]);
    }

    if(pilihkelompok == 5){
        strcpy(data[index-1].kelompok, kelompok[4]);
    }
    }

    if(pilihubah == 2){
        printf("Nama: ");
        scanf(" %99[^\n]", data[index-1].nama);
    }

    if(pilihubah == 3){
        printf("Deskripsi: ");
        scanf(" %99[^\n]", data[index-1].deskripsi);
    }

    if(pilihubah == 4){
        printf("Harga: ");
        if(scanf(" %d", &data[index-1].harga) != 1){
            printf("Harga harus berupa angka!\n");

            int c;
            while((c = getchar()) != '\n' && c != EOF);

            return;
        }
    }
}

//Fungsi hapus data
void hapusdata(struct toko data[], int *jumlah){
    int index;

    printf("===== List Barang =====\n");
    printf("No | Nama Barang | Kategori | Deskripsi | Harga\n");

    for(int i = 0; i < *jumlah; i++){
        printf("%d | %s | %s | %s | %d\n", i+1, data[i].nama, data[i].kelompok, data[i].deskripsi, data[i].harga);
    }

    if(*jumlah == 0){
        printf("Belum ada barang!\n");
        return;
    }

    printf("Pilih data yang ingin dihapus: ");
    if(scanf(" %d", &index) != 1){
        printf("Input harus berupa angka!\n");

        int c;
        while((c = getchar()) != '\n' && c != EOF);

        return;
    }

    if(index < 1 || index > *jumlah){
        printf("Nomor barang tidak valid!\n");
        return;
    }

    for(int i = index-1; i < *jumlah-1; i++){
        strcpy(data[i].kelompok, data[i+1].kelompok);
        strcpy(data[i].nama, data[i+1].nama);
        strcpy(data[i].deskripsi, data[i+1].deskripsi);
        data[i].harga = data[i+1].harga;
    }

    (*jumlah)--;
}

//Navigasi menu
char menu(int *pilihan){

    int tombol;

    while(1){
    system("cls");

    printf("===== Toko Bangunan =====\n");
    printf("Silahkan pilih salah satu dari menu berikut:\n\n");
    if(*pilihan == 0){
        printf("(T) Tambah Data <<\n");
    }else {
        printf("(T) Tambah Data \n");
    }
    if(*pilihan == 1){
        printf("(U) Ubah Data <<\n");
    }else {
        printf("(U) Ubah Data \n");
    }
    if(*pilihan == 2){
        printf("(H) Hapus Data <<\n");
    }else {
        printf("(H) Hapus Data \n");
    }
    if(*pilihan == 3){
        printf("(L) Tampilkan Data <<\n");
    }else {
        printf("(L) Tampilkan Data \n");
    }
    if(*pilihan == 4){
        printf("(K) Keluar <<\n");
    }else {
        printf("(K) Keluar\n");
    }

    tombol = _getch();

    if(tombol == 'T' || tombol == 't'){
        return 'T';
    }
    else if(tombol == 'U' || tombol == 'u'){
        return 'U';
    }
    else if(tombol == 'H' || tombol == 'h'){
        return 'H';
    }
    else if(tombol == 'L' || tombol == 'l'){
        return 'L';
    }
    else if(tombol == 'K' || tombol == 'k'){
        return 'K';
    }

    if(tombol == 13){
        if(*pilihan == 0){
            return 'T';
        }
        if(*pilihan == 1){
            return 'U';
        }
        if(*pilihan == 2){
            return 'H';
        }
        if(*pilihan == 3){
            return 'L';
        }
        if(*pilihan == 4){
            return 'K';
        }
    }

    if(tombol == 224){
        tombol = _getch();

        if(tombol == 72){
            (*pilihan)--;
            if(*pilihan < 0){
                *pilihan = 4;
            }
        }
        else if(tombol == 80){
            (*pilihan)++;
            if(*pilihan > 4){
                *pilihan = 0;
            }
            }
    }


    }
}

int main(){

    struct toko data[100];
    int jumlah = 0;
    int pilihan = 0;
    char input;

    bacafile(data, &jumlah);


    while(1){

        input = menu(&pilihan);

        switch(input){

        case 'T':
            tambahdata(data, &jumlah);
            simpandata(data, &jumlah);
            break;

        case 'U':
            ubahdata(data, &jumlah);
            simpandata(data, &jumlah);
            break;

        case 'H':
            hapusdata(data, &jumlah);
            simpandata(data, &jumlah);
            break;

        case 'L':
            tampildata(data, &jumlah);
            break;

        case 'K':
            simpandata(data, &jumlah);
            return 0;

        }

        printf("\nTekan tombol apa saja untuk kembali ke menu...");
        _getch();
    }
}
