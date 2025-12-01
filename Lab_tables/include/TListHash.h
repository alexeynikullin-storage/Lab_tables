#pragma once

#include "THashTable.h"
#include "TDatList.h"

#define TabMaxSize 25

// Хеш-таблица с цепочками (метод цепочек для разрешения коллизий)
class TListHash : public THashTable {
protected:
    PTDatList* pList;    // массив указателей на списки записей
    int TabSize;         // размер таблицы (количество списков)
    int CurrList;        // индекс текущего списка, в котором идёт обход

public:
    TListHash(int Size = TabMaxSize);  // конструктор
    ~TListHash();                      // деструктор

    virtual int IsFull() const;             // таблица полна?

    virtual TKey GetKey(void) const;        // получить ключ текущей записи
    virtual PTDatValue GetValuePTR(void) const; // получить значение текущей записи

    virtual PTDatValue FindRecord(TKey k);      // найти запись по ключу
    virtual void InsRecord(TKey k, PTDatValue pVal); // вставить запись
    virtual void DelRecord(TKey k);             // удалить запись

    virtual int Reset(void);                    // сброс итератора на начало
    virtual int IsTabEnded(void) const;         // таблица завершена?
    virtual int GoNext(void);                   // переход к следующей записи
};