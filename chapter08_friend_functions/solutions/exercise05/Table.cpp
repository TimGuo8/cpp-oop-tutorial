#include "Table.h"
#include <iomanip>
#include <map>

Table::Table(const std::string& name, const std::vector<std::string>& columns)
    : m_name(name), m_columns(columns) {}

void Table::addRow(const std::vector<std::string>& row) {
    m_rows.push_back(row);
}

Table innerJoin(const Table& t1, const Table& t2, int col1, int col2) {
    std::vector<std::string> newColumns = t1.m_columns;
    for (size_t i = 0; i < t2.m_columns.size(); ++i) {
        if (i != static_cast<size_t>(col2)) {
            newColumns.push_back(t2.m_columns[i]);
        }
    }

    Table result("InnerJoin", newColumns);

    for (const auto& row1 : t1.m_rows) {
        for (const auto& row2 : t2.m_rows) {
            if (row1[col1] == row2[col2]) {
                std::vector<std::string> newRow = row1;
                for (size_t i = 0; i < row2.size(); ++i) {
                    if (i != static_cast<size_t>(col2)) {
                        newRow.push_back(row2[i]);
                    }
                }
                result.addRow(newRow);
            }
        }
    }
    return result;
}

Table leftJoin(const Table& t1, const Table& t2, int col1, int col2) {
    std::vector<std::string> newColumns = t1.m_columns;
    for (size_t i = 0; i < t2.m_columns.size(); ++i) {
        if (i != static_cast<size_t>(col2)) {
            newColumns.push_back(t2.m_columns[i]);
        }
    }

    Table result("LeftJoin", newColumns);

    for (const auto& row1 : t1.m_rows) {
        bool matched = false;
        for (const auto& row2 : t2.m_rows) {
            if (row1[col1] == row2[col2]) {
                matched = true;
                std::vector<std::string> newRow = row1;
                for (size_t i = 0; i < row2.size(); ++i) {
                    if (i != static_cast<size_t>(col2)) {
                        newRow.push_back(row2[i]);
                    }
                }
                result.addRow(newRow);
            }
        }
        if (!matched) {
            std::vector<std::string> newRow = row1;
            for (size_t i = 0; i < t2.m_columns.size(); ++i) {
                if (i != static_cast<size_t>(col2)) {
                    newRow.push_back("NULL");
                }
            }
            result.addRow(newRow);
        }
    }
    return result;
}

std::ostream& operator<<(std::ostream& os, const Table& table) {
    os << table.m_name << " Table:\n";
    for (const auto& col : table.m_columns) {
        os << std::setw(10) << col << " | ";
    }
    os << "\n";
    for (size_t i = 0; i < table.m_columns.size(); ++i) {
        os << "------------";
    }
    os << "\n";
    for (const auto& row : table.m_rows) {
        for (const auto& cell : row) {
            os << std::setw(10) << cell << " | ";
        }
        os << "\n";
    }
    return os;
}
