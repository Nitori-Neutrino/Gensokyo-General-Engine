#include "object/Basic.h"

namespace G2E {
Basic::Basic():RuntimeID(RuntimeEnumerator.Next()) {}
Basic::~Basic() = default;

const UUID& Basic::getID() const {
    if(PersistentID.is_nil()) PersistentID = UUIDGenerator::Generate();
    return PersistentID;
}
} // namespace G2E
