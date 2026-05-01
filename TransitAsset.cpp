#include "TransitAsset.h"

TransitAsset::TransitAsset() {
    m_purchaseValue = 0;
    m_currentValue = 0;
    m_status = AssetStatus::ACTIVE;
}

double TransitAsset::getCurrentValue() const {
    return m_currentValue;
}

void TransitAsset::depreciate(int years) {
    m_currentValue -= (m_purchaseValue * 0.1 * years);
}

void TransitAsset::decommission() {
    m_status = AssetStatus::DECOMMISSIONED;
}

CustomString TransitAsset::getEntityType() const {
    return CustomString("TransitAsset");
}