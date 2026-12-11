#include "sqlite3.h"
#include <iostream>
#include <string>

int main() {
    sqlite3* db;
    int result;

    // Open (or create) database file
    result = sqlite3_open("mydata.db", &db);
    if (result != SQLITE_OK) {
        std::cout << "Cannot open database: " << sqlite3_errmsg(db) << std::endl;
        return 1;
    }
    std::cout << "Database opened successfully!" << std::endl;

    // Create a simple table
    const char* createTable =
        "CREATE TABLE IF NOT EXISTS students ("
        "id INTEGER PRIMARY KEY AUTOINCREMENT,"
        "name TEXT NOT NULL,"
        "marks INTEGER"
        ");";

    char* errorMsg = nullptr;
    result = sqlite3_exec(db, createTable, nullptr, nullptr, &errorMsg);
    if (result != SQLITE_OK) {
        std::cout << "Error creating table: " << errorMsg << std::endl;
        sqlite3_free(errorMsg);
    } else {
        std::cout << "Table created successfully!" << std::endl;
    }

    // Insert a record
    const char* insertData =
        "INSERT INTO students (name, marks) VALUES ('Krashnkant', 95);";

    result = sqlite3_exec(db, insertData, nullptr, nullptr, &errorMsg);
    if (result != SQLITE_OK) {
        std::cout << "Error inserting data: " << errorMsg << std::endl;
        sqlite3_free(errorMsg);
    } else {
        std::cout << "Data inserted successfully!" << std::endl;
    }

    // Close database
    sqlite3_close(db);
    std::cout << "Database closed." << std::endl;

    return 0;
}
