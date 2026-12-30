#include <print>
#include "db.hpp"

int main() {

    sqlite3* raw = nullptr;
    if (sqlite3_open(":memory:", &raw) != SQLITE_OK) {
        std::println("Failed to open DB");
        return 1;
    }

    DbPtr db(raw);
    std::println("SQLite {} ready!", sqlite3_libversion());
    return 0;
}

