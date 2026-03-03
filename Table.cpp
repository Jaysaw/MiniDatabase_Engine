#include "Table.h"
#include <fstream>
#include <iostream>
#include <sstream>

Table::Table(const string& name, const vector<string>& columns, const string& dir) : name(name), columns(columns) {
    filePath = dir + "/" + name + ".tbl";
    ofstream file(filePath);

    for (const auto& col : columns) {
        file << col << ",";
    }
    file << "\n";
}

int Table::getColumnIndex(const string& col) {
    for (int i=0; i< columns.size(); i++) {
        if (columns[i] == col) return i;
    }
    return -1;
}


void Table::insertRow(const vector<string> &values) {
    if (values.size() != columns.size()) throw runtime_error("Column count Mismatch");

    ofstream file(filePath, ios::app);
    auto pos = file.tellp();

    for (const auto& v: values) {
        file << v << ",";
    }
    file << "\n";

    index[values[0]] = pos;
}

void Table::selectAll() {
    ifstream file(filePath);
    string line;

    while (getline(file, line)) cout << line << endl;
}

void Table::deleteWhere(const string &column, const string &value) {
    int idx = getColumnIndex(column);
    if (idx == -1) throw runtime_error("Invalid Column");

    ifstream file(filePath);
    ofstream temp("temp.tbl");

    string line;
    while (getline(file, line)) {
        stringstream ss(line);
        string item;
        vector<string> row;

        while (getline(ss, item , ',')) row.push_back(item);

        if (row.size() > idx && row[idx] != value) temp << line << "\n";
    }

    file.close();
    temp.close();
    remove(filePath.c_str());
    rename("temp.tbl", filePath.c_str());
}


