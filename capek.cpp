#include <iostream>
#include "httplib.h"
#include <fstream>
#include <string>

using namespace std;
using namespace httplib;

string read_file(const string &path){
    ifstream file(path);
    if (!file.is_open()) {
        cout << "Gagal membuka file: " << path << endl;
        return "";
    }

    return string((istreambuf_iterator<char>(file)), istreambuf_iterator<char>());
}

int main() {
    int choice;
    cout << "=== Menu === \n";
    cout << "1. Mulai Web Server\n";
    cout << "2. Keluar\n";
    cout << "Pilih opsi (1/2): ";
    cin >> choice;

    if(choice != 1) {
        cout << "Keluar dari program." << endl;
        return 0;
    }

    Server svr;

    svr.Get("/", [](const Request& req, Response& res) {
        string html = read_file("public/index.html");
        res.set_content(html, "text/html; charset=UTF-8");
    });

    cout << "Server Berjalan di http://localhost:8080\n";
    cout << "Tekan Ctrl+C untuk stop server";

    svr.listen("0.0.0.0", 8080);
    return 0;
}
