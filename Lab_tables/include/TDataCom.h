#pragma once

// Класс для сбора статистики работы таблицы (количество элементов, эффективность)
class TDataCom {
protected:
    int DataCount;   // количество записей в таблице
    int Efficiency;  // счётчик операций (например, при поиске)

public:
    TDataCom() : DataCount(0), Efficiency(0) {}
    int GetDataCount() const { return DataCount; }           // Получить количество записей
    int GetEfficiency() const { return Efficiency; }         // Получить эффективность (число операций)
    void ClearEfficiency() { Efficiency = 0; }               // Сбросить счётчик эффективности
};