#include <iostream>
#include <string>

int main() {
    
    std::string nama, nim, kelas, alasan;

    std::cout << "=== Input Data Diri ===" << std::endl;
    
    std::cout << "Masukkan Nama Lengkap: ";
    std::getline(std::cin, nama);
    
    std::cout << "Masukkan NIM: ";
    std::getline(std::cin, nim);
    
    std::cout << "Masukkan Kelas: ";
    std::getline(std::cin, kelas);
    
    std::cout << "Masukkan Alasan Belajar C++: ";
    std::getline(std::cin, alasan);
    
    std::cout << "\n=== Data Diri Anda ===" << std::endl;
    std::cout << "Nama Lengkap        : " << nama << std::endl;
    std::cout << "NIM                 : " << nim << std::endl;
    std::cout << "Kelas               : " << kelas << std::endl;
    std::cout << "Alasan Belajar C++  : " << alasan << std::endl;
    std::cout << "======================\n" << std::endl; return 0;
}