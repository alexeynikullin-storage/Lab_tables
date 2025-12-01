#pragma once

#include "TArrayTable.h"

// Класс просматриваемой таблицы (линейный поиск)
class TScanTable : public TArrayTable {
public:
    TScanTable(int Size = TabMaxSize) : TArrayTable(Size) {} // конструктор

    virtual PTDatValue FindRecord(TKey k);              // найти запись
    virtual void InsRecord(TKey k, PTDatValue pVal);     // вставить запись
    virtual void DelRecord(TKey k);                      // удалить запись
};