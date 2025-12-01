#pragma once

#include "TDataCom.h"
#include "TDatValue.h"
#include "TTabRecord.h"

// Абстрактный базовый класс таблицы
class TTable : public TDataCom {
protected:
    int DataCount;    // количество записей в таблице
    int Efficiency;   // эффективность операций

public:
    TTable() { DataCount = 0; Efficiency = 0; }    // конструктор
    virtual ~TTable() {}                          // деструктор

    // информационные методы
    int GetDataCount() const { return DataCount; }     // получить число записей
    int GetEfficiency() const { return Efficiency; }   // получить эффективность
    int IsEmpty() const { return DataCount == 0; }     // таблица пуста?
    virtual int IsFull() const = 0;                    // таблица полна?

    // доступ к текущей записи
    virtual TKey GetKey(void) const = 0;               // получить ключ
    virtual PTDatValue GetValuePTR(void) const = 0;    // получить значение

    // основные операции
    virtual PTDatValue FindRecord(TKey k) = 0;             // найти запись по ключу
    virtual void InsRecord(TKey k, PTDatValue pVal) = 0;   // вставить запись
    virtual void DelRecord(TKey k) = 0;                    // удалить запись

    // навигация по таблице
    virtual int Reset(void) = 0;           // перейти к первой записи
    virtual int IsTabEnded(void) const = 0; // таблица завершена?
    virtual int GoNext(void) = 0;           // переход к следующей записи
};