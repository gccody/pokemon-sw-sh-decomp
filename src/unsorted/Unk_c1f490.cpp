// Scope: common
//
// The six parts (0x110 bytes each) of a named item of a list, found by the
// item's name: one function per part. Placeholder names: rename once the
// classes are known.
#include <types.h>
#include <memory>

#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_5e7640.h"

namespace {

// What a name keeps: the characters and their hash.
struct Unk_NameData {
    u64 hash;
    const char* str;
};

// A name without a string object keeps them in the object's place.
inline const Unk_NameData* Unk_GetNameData(const Unk_23f4660_Name& name) {
    if (name.field_18 == 0)
        return reinterpret_cast<const Unk_NameData*>(&name);
    return reinterpret_cast<const Unk_NameData*>(&name.field_8);
}

inline bool Unk_NameEquals(const Unk_23f4660_Name& a, const Unk_23f4660_Name& b) {
    if (a.field_28 != b.field_28)
        return false;
    const Unk_NameData* dataA = Unk_GetNameData(a);
    const Unk_NameData* dataB = Unk_GetNameData(b);
    bool equal = dataA->hash == dataB->hash;
    if (b.field_18 && a.field_18 && equal)
        equal = reinterpret_cast<const Unk_5e7640_String&>(a.field_0).Hash() ==
                reinterpret_cast<const Unk_5e7640_String&>(b.field_0).Hash();
    return equal;
}

struct Unk_c1f490_Part {
    u8 _0[0x110];
};

struct Unk_c1f490_Item {
    Unk_23f4660_Name field_0;
    u8 _30[0x10];
    Unk_c1f490_Part field_40[6];
};
PKMN_OFFSET_ASSERT(Unk_c1f490_Item, field_40, 0x40);

struct Unk_c1f490_Self {
    void* FindPart(const Unk_23f4660_Name& name, s32 part) const {
        const std::unique_ptr<Unk_c1f490_Item, Unk_23f4660_Deleter>* end = field_80 + field_88;
        for (auto* p = field_80; p != end; ++p) {
            if (Unk_NameEquals((*p)->field_0, name))
                return &(*p)->field_40[part];
        }
        return nullptr;
    }

    u8 _0[0x80];
    const std::unique_ptr<Unk_c1f490_Item, Unk_23f4660_Deleter>* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_c1f490_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c1f490_Self, field_88, 0x88);

}  // namespace

// 0x7100c1f490
void* Unk_c1f490(void* self, const Unk_23f4660_Name* name) {
    return static_cast<Unk_c1f490_Self*>(self)->FindPart(*name, 0);
}

// 0x7100c1f550
void* Unk_c1f550(void* self, const Unk_23f4660_Name* name) {
    return static_cast<Unk_c1f490_Self*>(self)->FindPart(*name, 1);
}

// 0x7100c1f610
void* Unk_c1f610(void* self, const Unk_23f4660_Name* name) {
    return static_cast<Unk_c1f490_Self*>(self)->FindPart(*name, 2);
}

// 0x7100c1f6d0
void* Unk_c1f6d0(void* self, const Unk_23f4660_Name* name) {
    return static_cast<Unk_c1f490_Self*>(self)->FindPart(*name, 3);
}

// 0x7100c1f790
void* Unk_c1f790(void* self, const Unk_23f4660_Name* name) {
    return static_cast<Unk_c1f490_Self*>(self)->FindPart(*name, 4);
}

// 0x7100c1f850
void* Unk_c1f850(void* self, const Unk_23f4660_Name* name) {
    return static_cast<Unk_c1f490_Self*>(self)->FindPart(*name, 5);
}
