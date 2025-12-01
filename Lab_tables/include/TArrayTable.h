#pragma once

#include "TTable.h"

#define TabMaxSize 25 // максимальный размер таблицы

enum TDataPos { FIRST_POS, CURRENT_POS, LAST_POS }; // позиции доступа к данным

// Абстрактный класс таблицы с непрерывной памятью
class TArrayTable : public TTable {
protected:
    PTTabRecord* pRecs;   // массив указателей на записи
    int TabSize;          // максимальное количество записей
    int CurrPos;          // индекс текущей записи

public:
    TArrayTable(int Size = TabMaxSize); // конструктор
    virtual ~TArrayTable() {}           // деструктор

    virtual int IsFull() const;        // таблица полна?
    int GetTabSize() const;            // получить размер таблицы

    virtual TKey GetKey(void) const;                 // ключ текущей записи
    virtual PTDatValue GetValuePTR(void) const;      // значение текущей записи
    virtual TKey GetKey(TDataPos mode) const;        // ключ по позиции
    virtual PTDatValue GetValuePTR(TDataPos mode) const; // значение по позиции

    virtual PTDatValue FindRecord(TKey k) = 0;       // поиск записи (абстрактно)
    virtual void InsRecord(TKey k, PTDatValue pVal) = 0; // вставка записи
    virtual void DelRecord(TKey k) = 0;              // удаление записи

    virtual int Reset(void);             // установить на первую запись
    virtual int IsTabEnded(void) const;  // достигнут ли конец таблицы
    virtual int GoNext(void);            // перейти к следующей записи

    virtual int SetCurrentPos(int pos);  // установить текущую позицию
    int GetCurrentPos(void) const;       // получить текущую позицию

    friend class TSortTable;
};
