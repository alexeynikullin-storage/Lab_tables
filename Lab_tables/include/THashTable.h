#pragma once

#include "TTable.h"

// Абстрактная хеш-таблица
class THashTable : public TTable {
protected:
    virtual unsigned long HashFunc(const TKey key); // хеш-функция

public:
    THashTable() : TTable() {} // конструктор
};
