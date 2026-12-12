#include <stdio.h>

int main() {
    int port;

    printf("Ag Port & Servis Analiz Araci\n");
    printf("Analiz edilecek port numarasini girin (1 - 65535): ");

    if (scanf("%d", &port) != 1 || port < 1 || port > 65535) {
        printf("Gecersiz port! 1 ile 65535 arasinda bir sayi girin.\n");
        return 1;
    }

    printf("\nPort: %d\n", port);

    if (port == 21) {
        printf("Servis: FTP (Dosya Transfer Protokolu)\n");
        printf("Guvenlik Notu: Veriler sifresiz iletilir. SFTP tercih edilmelidir.\n");
    } else if (port == 22) {
        printf("Servis: SSH (Guvenli Kabuk Baglantisi)\n");
        printf("Guvenlik Notu: Uzaktan erisim saglar. Brute-force saldirilarina karsi guclu sifre/anahtar kullanilmalidir.\n");
    } else if (port == 23) {
        printf("Servis: Telnet\n");
        printf("Guvenlik Notu: Yuksek risk! Tum trafik duz metin gider, kapatilmali ve SSH kullanilmalidir.\n");
    } else if (port == 53) {
        printf("Servis: DNS (Alan Adi Sistemi)\n");
        printf("Guvenlik Notu: DNS spoofing ve DDoS saldirilarina karsi korunmalidir.\n");
    } else if (port == 80) {
        printf("Servis: HTTP (Web Trafigi)\n");
        printf("Guvenlik Notu: Trafik sifreli degildir. HTTPS (443) kullanilmalidir.\n");
    } else if (port == 443) {
        printf("Servis: HTTPS (Guvenli Web Trafigi)\n");
        printf("Guvenlik Notu: SSL/TLS ile sifrelenmis guvenli web baglantisi.\n");
    } else if (port == 3389) {
        printf("Servis: RDP (Uzak Masaustu Protokolu)\n");
        printf("Guvenlik Notu: Dis aglara dogrudan acik birakilmamali, VPN arkasinda tutulmalidir.\n");
    } else if (port >= 1 && port <= 1023) {
        printf("Kategori: Well-Known Port (Sistem / Bilinen Port Araligi)\n");
        printf("Guvenlik Notu: Standart sistem servisleri icin ayrilmis aralik.\n");
    } else if (port >= 1024 && port <= 49151) {
        printf("Kategori: Registered Port (Kayitli Kullanici / Uygulama Portu)\n");
    } else {
        printf("Kategori: Dynamic / Private Port (Gecici / Dinamik Port)\n");
    }

    return 0;
}
