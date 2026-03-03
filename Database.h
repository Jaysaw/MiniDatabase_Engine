#ifndef DATABASE_ENGINE_DATABASE_H
#define DATABASE_ENGINE_DATABASE_H

#include <unordered_map>
#include <string>
#include "Table.h"
#include <vector>
using namespace std;

class Database {
private:
    string dataDir;
    unordered_map<string, Table> tables;

public:
    Database(const string& dir);

    void createTable(const string& name, const vector<string>& columns);
    Table& getTable(const string& name);
    bool tableExists(const string& name);
};


#endif //DATABASE_ENGINE_DATABASE_H