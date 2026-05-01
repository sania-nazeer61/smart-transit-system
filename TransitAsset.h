#ifndef TRANSITASSET_H
#define TRANSITASSET_H

#include "Entity.h"
#include "GeoCoordinate.h"

enum class AssetStatus {
    ACTIVE,
    UNDER_MAINTENANCE,
    DECOMMISSIONED
};

class TransitAsset : public Entity {
protected:
    CustomString m_assetCode;
    CustomDate m_purchaseDate;
    double m_purchaseValue;
    double m_currentValue;
    AssetStatus m_status;
    GeoCoordinate m_location;

public:
    TransitAsset();

    double getCurrentValue() const;
    void depreciate(int years);
    void decommission();

    CustomString getEntityType() const override;
};

#endif