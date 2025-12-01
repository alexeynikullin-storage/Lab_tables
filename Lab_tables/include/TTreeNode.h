#pragma once

#include "TTabRecord.h"

class TTreeNode; // предварительное объ€вление

typedef TTreeNode* PTTreeNode;

// јбстрактный базовый класс узла дерева
class TTreeNode : public TTabRecord {
protected:
    PTTreeNode pLeft, pRight; // указатели на левое и правое поддерево

public:
    TTreeNode(TKey k = "", PTDatValue pVal = nullptr, PTTreeNode pL = nullptr, PTTreeNode pR = nullptr)
        : TTabRecord(k, pVal), pLeft(pL), pRight(pR) {
    }

    PTTreeNode GetLeft(void) const;   // получить левое поддерево
    PTTreeNode GetRight(void) const;  // получить правое поддерево
    virtual TDatValue* GetCopy();     // создать копию узла

    friend class TTreeTable;
    friend class TBalanceTree;
};
