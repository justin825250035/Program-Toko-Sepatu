#include <stdio.h>

int main() {
    long harga = 1500000; 
    int jumlah;
    char member;
    long total, potongan = 0;

    printf("BOOTS STORE\n");
    printf("Harga Sepatu: Rp %ld\n", harga);
    printf("Beli Berapa Pasang: ");
    scanf("%d", &jumlah);
    
    printf("Punya Member? (y/n): ");
    scanf(" %c", &member);

    total = harga * jumlah;

    if (member == 'y' || member == 'Y') {
        potongan = total * 0.05; 
        printf("Potongan Member (5%%): Rp %ld\n", potongan);
    }

    printf("Total Bayar: Rp %ld\n", total - potongan);
    printf("---------------------------\n");

    return 0;
}