#pragma once

#include "TTreeNode.h"
#include <stack>

// Таблица на бинарном дереве поиска
class TTreeTable : public TTable {
protected:
    PTTreeNode pRoot;         // корень дерева
    PTTreeNode* ppRef;        // ссылка на указатель результата поиска
    PTTreeNode pCurrent;      // текущий узел
    int CurrPos;              // текущая позиция
    std::stack<PTTreeNode> St; // стек для итератора

    void DeleteTreeTab(PTTreeNode pNode); // удаление дерева

public:
    TTreeTable() : TTable() { CurrPos = 0; pRoot = pCurrent = nullptr; ppRef = nullptr; } // конструктор
    ~TTreeTable() { DeleteTreeTab(pRoot); }                                               // деструктор

    virtual int IsFull() const;                   // таблица полна?
    virtual PTDatValue FindRecord(TKey k);        // поиск по ключу
    virtual void InsRecord(TKey k, PTDatValue pVal); // вставка
    virtual void DelRecord(TKey k);               // удаление

    virtual TKey GetKey(void) const;              // получить ключ текущей записи
    virtual PTDatValue GetValuePTR(void) const;   // получить значение текущей записи

    virtual int Reset(void);                      // сброс итератора
    virtual int IsTabEnded(void) const;           // достигнут ли конец
    virtual int GoNext(void);                     // переход к следующей записи
};
