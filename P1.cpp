#include <iostream>

using namespace std;

int main(){
    bool manage = true;
    int kapasitas = 100;
    int pilihan, jumlah;
    int jumlah_barang = 0;
    int jumlah_perbarang[kapasitas];
    string list_barang[kapasitas];
    string hapus_barang;
    
    do{
        cout << "\n=== Manajemen Stok Barang ===" << endl;
        cout << "1. Tambah Barang" << endl;
        cout << "2. Hapus Barang" << endl;
        cout << "3. Cek Kapasitas Stok" << endl;
        cout << "4. Lihat Stok Barang" << endl;
        cout << "5. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;
        cin.ignore(); // untuk mengabaikan newline setelah input angka


        switch (pilihan){
            case 1:{ // Tambah Barang
                bool tambah = true;
                do
                {
                    // Nama Barang
                    cout << "Masukkan nama barang : ";
                    getline(cin, list_barang[jumlah_barang]);

                    // Jumlah Barang
                    cout << "Masukkan jumlah barang : ";
                    cin >> jumlah;
                    jumlah_perbarang[jumlah_barang] = jumlah;
                    
                    if (kapasitas < jumlah){
                        cout << "Jumlah barang melebihi kapasitas!" << endl;
                        break;
                    }
                    jumlah_barang++;
                    kapasitas -= jumlah;

                    cout << "Barang berhasil ditambahkan!" << endl;

                    cout << "Apakah ingin menambah barang lagi? (y/n): ";
                    char jawab;
                    cin >> jawab;
                    cin.ignore(); // mengabaikan newline setelah input karakter
                    if (jawab == 'n' || jawab == 'N'){
                        tambah = false;
                    }
                } while (tambah);
                break;
            }
            case 2:{
                bool hapus = true;
                do
                {
                    cout << "Masukkan nama barang yang akan dihapus : ";
                    getline(cin, hapus_barang);

                    cout << "Masukkan jumlah barang yang akan dihapus : ";
                    cin >> jumlah;

                    bool pencarian = false;
                    for (int i = 0; i < jumlah_barang; i++){
                        if (list_barang[i] == hapus_barang){
                            if (jumlah_perbarang[i] < jumlah){
                                cout << "Jumlah barang yang dihapus melebihi stok!" << endl;
                                pencarian = true;
                                break;
                            }
                            jumlah_perbarang[i] -= jumlah;
                            kapasitas += jumlah;
                            if (jumlah_perbarang[i] <= 0){
                                // Geser elemen array untuk menghapus item
                                for (int j = i; j < jumlah_barang - 1; j++){
                                    list_barang[j] = list_barang[j+1];
                                    jumlah_perbarang[j] = jumlah_perbarang[j+1];
                                }
                                jumlah_barang--;
                            }
                            cout << "Barang berhasil dihapus!" << endl;
                            pencarian = true;
                            break;
                        }
                    }
                    if (!pencarian){
                        cout << "Barang tidak ditemukan!" << endl;
                    }
                    cout << "Apakah ingin menghapus barang lagi? (y/n): ";
                    char jawab;
                    cin >> jawab;
                    cin.ignore(); // mengabaikan newline setelah input karakter
                    if (jawab == 'n' || jawab == 'N'){
                        hapus = false;
                    }
                } while (hapus);
                break;
            }
            
            case 3:
                if (kapasitas == 100){
                    cout << "Stok Barang anda kosong!" << endl;
                    break;
                } else if (kapasitas < 100 && kapasitas > 0){
                    cout << "Stok Barang anda tersisa : " << kapasitas << endl;
                    break;
                } else {
                    cout << "Stok Barang anda penuh!" << endl;
                    break;
                }
                break;
            
            case 4:
                cout << "\n=== Stok Barang ===" << endl;
                cout << "No. \tNama Barang\tJumlah" << endl;
                cout << "----------------------------------" << endl;
                for (int i = 0; i < jumlah_barang; i++){
                    if (list_barang[i].length() <= 7){
                        cout << i+1 << ". " << "\t" << list_barang[i] << "\t\t" << jumlah_perbarang[i] << endl;
                    } else {
                        cout << i+1 << ". " << "\t" << list_barang[i] << "\t" << jumlah_perbarang[i] << endl;
                    }
                    
                }
                break;
            
            case 5:
                cout << "Terima Kasih!" << endl;
                manage = false;
                break;
            
            default:
                break;
        }

    } while (manage == true);
    
    
}