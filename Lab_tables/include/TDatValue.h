#pragma once

class TDatValue {
public:
    virtual TDatValue* GetCopy() const = 0;
    virtual ~TDatValue() {}
};

typedef TDatValue* PTDatValue;
