#ifndef DATABASE_ENGINE_TABLE_H
#define DATABASE_ENGINE_TABLE_H

#include <vector>
#include <string>
#include <unordered_map>
using namespace std;


class Table {
private:
    string name;
    vector<string> columns;
    string filePath;

    unordered_map<string, streampos> index;

public:
    Table() = default;
    Table(const string& name,const  vector<string>& columns, const string& dir);
        void insertRow(const vector<string>& values);
        void selectAll();
        void deleteWhere(const string& column, const string& value);
        int getColumnIndex(const string& col);
};


#endif //DATABASE_ENGINE_TABLE_H