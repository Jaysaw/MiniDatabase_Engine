#ifndef DATABASE_ENGINE_PARSER_H
#define DATABASE_ENGINE_PARSER_H

#include <string>
#include "Database.h"


class Parser {
public:
    static void execute(const string& query, Database& db);
};


#endif