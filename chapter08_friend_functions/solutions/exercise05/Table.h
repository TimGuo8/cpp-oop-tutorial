#ifndef TABLE_H
#define TABLE_H

#include <iostream>
#include <vector>
#include <string>

class Table {
private:
    std::string m_name;
    std::vector<std::string> m_columns;
    std::vector<std::vector<std::string>> m_rows;

public:
    Table(const std::string& name, const std::vector<std::string>& columns);
    void addRow(const std::vector<std::string>& row);

    friend Table innerJoin(const Table& t1, const Table& t2, int col1, int col2);
    friend Table leftJoin(const Table& t1, const Table& t2, int col1, int col2);
    friend std::ostream& operator<<(std::ostream& os, const Table& table);
};

#endif
