#pragma once
#include <sqlite3.h>
#include <memory>

struct SqliteDeleter {
    void operator()(sqlite3* db) const noexcept {
        sqlite3_close(db);
    }

    void operator()(sqlite3_stmt* stmt) const noexcept {
        sqlite3_finalize(stmt);
    }
};

using DbPtr = std::unique_ptr<sqlite3, SqliteDeleter>;
using StmtPtr = std::unique_ptr<sqlite3_stmt, SqliteDeleter>;

