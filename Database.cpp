#include "Database.h"
#include <filesystem>

Database::Database(const string &dir) {
    dataDir = dir;
    filesystem::create_directory(dataDir);
}

void Database::createTable(const string& name, const vector<string>& columns) {
    if (tables.count(name)) throw runtime_error("Table Already Exists");
    tables.emplace(name, Table(name, columns, dataDir));
}

Table& Database::getTable(const string& name) {
    if (!tables.count(name)) throw runtime_error("Table not Found");
    return tables[name];
}


bool Database::tableExists(const string &name) {
    return tables.count(name);
}
