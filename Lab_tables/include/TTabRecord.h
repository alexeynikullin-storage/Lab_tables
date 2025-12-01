// TTabRecord.h
#pragma once

#include <string>
#include "TDatValue.h"

typedef std::string TKey;

// Класс объектов-значений для записей таблицы
class TTabRecord : public TDatValue {
protected:
    TKey Key;                 // ключ записи
    PTDatValue pValue;        // указатель на значение записи

public:
    TTabRecord(TKey k = "", PTDatValue pVal = nullptr); // конструктор записи

    void SetKey(TKey k);                // установить ключ
    TKey GetKey();                      // получить ключ

    void SetValuePtr(PTDatValue p);     // установить значение
    PTDatValue GetValuePTR();           // получить указатель на значение

    virtual TDatValue* GetCopy();       // изготовить копию объекта

    TTabRecord& operator=(TTabRecord& tr);             // операция присваивания
    virtual int operator==(const TTabRecord& tr);      // операция сравнения "=="
    virtual int operator<(const TTabRecord& tr);       // операция сравнения "<"
    virtual int operator>(const TTabRecord& tr);       // операция сравнения ">"

    // дружественные классы (разрешён доступ к protected)
    friend class TArrayTable;
    friend class TScanTable;
    friend class TSortTable;
    friend class TTreeNode;
    friend class TTreeTable;
    friend class TArrayHash;
    friend class TListHash;
};