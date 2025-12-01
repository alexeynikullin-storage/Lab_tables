#pragma once

#include "THashTable.h"

#define TabMaxSize 25
#define TabHashStep 5

// Хеш-таблица с открытым перемешиванием
class TArrayHash : public THashTable {
protected:
    PTTabRecord* pRecs;   // массив записей
    int TabSize;          // максимальное количество записей
    int HashStep;         // шаг пробинга (вторичного хеширования)
    int FreePos;          // первая свободная строка
    int CurrPos;          // текущая позиция
    PTTabRecord pMark;    // маркер удалённой записи

    int GetNextPos(int pos) { return (pos + HashStep) % TabSize; } // функция открытого перемешивания

public:
    TArrayHash(int Size = TabMaxSize, int Step = TabHashStep); // конструктор
    ~TArrayHash();                                              // деструктор

    virtual int IsFull() const;                  // таблица полна?

    virtual TKey GetKey(void) const;             // получить ключ текущей записи
    virtual PTDatValue GetValuePTR(void) const;  // получить значение текущей записи

    virtual PTDatValue FindRecord(TKey k);       // найти запись
    virtual void InsRecord(TKey k, PTDatValue pVal); // вставить запись
    virtual void DelRecord(TKey k);              // удалить запись

    virtual int Reset(void);                     // установить на первую запись
    virtual int IsTabEnded(void) const;          // таблица завершена?
    virtual int GoNext(void);                    // переход к следующей записи
};