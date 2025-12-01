#pragma once

#include "TScanTable.h"

enum TSortMethod { INSERT_SORT, MERGE_SORT, QUIQ_SORT }; // методы сортировки

// Класс упорядоченной таблицы
class TSortTable : public TScanTable {
protected:
    TSortMethod SortMethod;                      // метод сортировки
    void SortData();                             // сортировка данных
    void InsertSort(PTTabRecord* pMem, int DataCount); // метод сортировки вставками
    void MergeSort(PTTabRecord* pMem, int DataCount);  // метод сортировки слиянием
    void MergeSorter(PTTabRecord*& pData, PTTabRecord*& pBuff, int Size); // рекурсивная часть merge sort
    void MergeData(PTTabRecord*& pData, PTTabRecord*& pBuff, int n1, int n2); // слияние двух частей
    void QuiqSort(PTTabRecord* pMem, int DataCount);    // быстрая сортировка
    void QuiqSplit(PTTabRecord* pData, int Size, int& Pivot); // разбиение для быстрой сортировки

public:
    TSortTable(int Size = TabMaxSize) : TScanTable(Size) {} // конструктор
    TSortTable(const TScanTable& tab);                      // копирование из неупорядоченной таблицы
    TSortTable& operator=(const TScanTable& tab);           // присваивание из неупорядоченной таблицы

    TSortMethod GetSortMethod();           // получить текущий метод сортировки
    void SetSortMethod(TSortMethod sm);    // установить метод сортировки

    virtual PTDatValue FindRecord(TKey k);     // найти запись (бинарный поиск)
    virtual void InsRecord(TKey k, PTDatValue pVal); // вставить запись
    virtual void DelRecord(TKey k);           // удалить запись
};
