#include <iostream>
using namespace std;

int main (){
    int jmlobat;
    
    cout << "Masukkan Jumlah Obat: ";
    cin >> jmlobat;
    
    string data[jmlobat][3];
    
    for (int i = 0; i < jmlobat; i++){
        cout << "\nObat ke-" << i + 1 << endl;
        cout << "Nama Obat: ";
        cin >> data[i][0];
        
        cout << "Stok     : ";
        cin >> data[i][1];
        
        cout << "Harga    : ";
        cin >> data[i][2];
        
    }
    
    cout << "\nNama Obat\tStok\tHarga\n";
    cout << "-----------------------------";
    
    for (int i = 0; i < jmlobat; i++){
        cout << "\n" << data[i][0] << "\t";
        cout << data[i][1] << "\t";
        cout << data[i][2] << "\t";
    }
    
    return 0;
}