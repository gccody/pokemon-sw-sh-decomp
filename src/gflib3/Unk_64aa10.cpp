// Scope: common
// Two lists of references: both drop the ones that have no object of the kind
// they are for. The owners' other members aren't known. Placeholder names:
// rename once the classes are.
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};

// Only their types are needed here (src/unsorted/types).
class Unk_239eab0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

class Unk_239ed38 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

struct Unk_64aa10_Object {
    virtual const Unk_239a418_Type* vf_type();
};

class Unk_64aa10_Item : public Unk_239a418 {
public:
    Unk_64aa10_Object* field_60;
};
PKMN_OFFSET_ASSERT(Unk_64aa10_Item, field_60, 0x60);

using Unk_64aa10_Ref = Unk_239a418_Ref<Unk_64aa10_Item>;
using Unk_64aa10_List = std::vector<Unk_64aa10_Ref, Unk_2771620_Allocator<Unk_64aa10_Ref>>;

struct Unk_64aa10_Self {
    u8 _0[0x190];
    Unk_64aa10_List field_190;
    u8 _1c0[0x550];
    Unk_64aa10_List field_710;
};
PKMN_OFFSET_ASSERT(Unk_64aa10_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_64aa10_Self, field_710, 0x710);

// Whether an object is a T (as contents/common/cast.h's).
template <class T>
inline bool Unk_IsA(Unk_64aa10_Object* object) {
    if (object == nullptr) {
        return false;
    }
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0) {
        if (type == kind) {
            return true;
        }
    }
    return false;
}

// 0x710064aa10
void Unk_64aa10(void* self) {
    Unk_64aa10_List& items = static_cast<Unk_64aa10_Self*>(self)->field_190;
    items.erase(std::remove_if(items.begin(), items.end(),
                               [](const Unk_64aa10_Ref& item) {
                                   return item.m_ptr == nullptr ||
                                          !Unk_IsA<Unk_239eab0>(item.m_ptr->field_60);
                               }),
                items.end());
}

// 0x710064aec0
void Unk_64aec0(void* self) {
    Unk_64aa10_List& items = static_cast<Unk_64aa10_Self*>(self)->field_710;
    items.erase(std::remove_if(items.begin(), items.end(),
                               [](const Unk_64aa10_Ref& item) {
                                   return item.m_ptr == nullptr ||
                                          !Unk_IsA<Unk_239ed38>(item.m_ptr->field_60);
                               }),
                items.end());
}
