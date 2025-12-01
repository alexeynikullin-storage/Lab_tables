#pragma once

#include "TTreeNode.h"

#define BalOk 0
#define BalLeft -1
#define BalRight 1

// Узел сбалансированного дерева
class TBalanceNode : public TTreeNode {
protected:
    int Balance; // индекс балансировки вершины (-1,0,1)

public:
    TBalanceNode(TKey k = "", PTDatValue pVal = nullptr, PTTreeNode pL = nullptr, PTTreeNode pR = nullptr, int bal = BalOk)
        : TTreeNode(k, pVal, pL, pR), Balance(bal) {
    }

    virtual TDatValue* GetCopy();      // изготовить копию
    int GetBalance(void) const;        // получить значение баланса
    void SetBalance(int bal);          // установить значение баланса

    friend class TBalanceTree;
};
