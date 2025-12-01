#pragma once

#include "TTreeTable.h"
#include "TBalanceNode.h"

//  ласс сбалансированного дерева (например, AVL)
class TBalanceTree : public TTreeTable {
protected:
    int InsBalanceTree(PTBalanceNode& pNode, TKey k, PTDatValue pVal); // вставка с балансировкой
    int LeftTreeBalancing(PTBalanceNode& pNode);  // балансировка левого поддерева
    int RightTreeBalancing(PTBalanceNode& pNode); // балансировка правого поддерева

public:
    TBalanceTree() : TTreeTable() {} // конструктор

    virtual void InsRecord(TKey k, PTDatValue pVal); // вставка записи
    virtual void DelRecord(TKey k);                  // удаление записи
};