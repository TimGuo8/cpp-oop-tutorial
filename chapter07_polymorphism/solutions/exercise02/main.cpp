#include "Storage.h"
#include <iostream>

int main() {
    std::cout << "=== Storage System ===" << std::endl;
    std::cout << std::endl;

    Storage* storages[3];
    storages[0] = new FileStorage("config", "/etc/config.txt");
    storages[1] = new DatabaseStorage("users", "localhost:5432/mydb");
    storages[2] = new CloudStorage("backup", "https://s3.amazonaws.com/bucket");

    for (int i = 0; i < 3; i++) {
        storages[i]->save("test_data");
        storages[i]->load();
        storages[i]->remove();
        std::cout << std::endl;
    }

    for (int i = 0; i < 3; i++) {
        delete storages[i];
    }

    return 0;
}
