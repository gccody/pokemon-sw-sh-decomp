// Scope: common
//
// The place the player stands at: whether it takes them (0x7100d25da0) and what kind it is
// (0x7100d25f30). It's the field object of Unk_13f67a0's type with the first of the names that
// the open maps have, looked for while there is one of the objects Unk_d28d20 knows.
#include <vector>

#include <types.h>

#include "field/content/Unk_13f1360.h"

// The object as one of those, or null.
void* Unk_d28d20(void* interface);
bool Unk_c73800(void* object);
const Unk_239a418_Type* Unk_13f67a0();

struct Unk_d25da0_Map {
    u8 _0[0x390];
    u64 field_390;
};
struct Unk_27e0700_Data {
    u8 _0[0x148];
    std::vector<Unk_d25da0_Map*> field_148;
};
PKMN_OFFSET_ASSERT(Unk_27e0700_Data, field_148, 0x148);
extern Unk_27e0700_Data* Unk_27e0700;

class Unk_d25da0_Object : public Unk_13f1360_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_13f67a0(); }

    u8 _1a8[0x390 - 0x1a8];
    u64 field_390;
    u8 _398[0x600 - 0x398];
    u32 field_600;
};
PKMN_OFFSET_ASSERT(Unk_d25da0_Object, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_d25da0_Object, field_600, 0x600);

// The names of up to four maps.
struct Unk_d25da0_Names {
    u64 field_0[4] = {};
};

inline void* Unk_FindPlayer() {
    for (Unk_13f1360_Object* const& object : Unk_27d6158->field_b0) {
        void* found = Unk_d28d20(&static_cast<Unk_239a498&>(*object));
        if (found != nullptr && !object->vf17())
            return found;
    }
    return nullptr;
}

inline void Unk_GetNames(Unk_d25da0_Names& names) {
    names = Unk_d25da0_Names();
    const std::vector<Unk_d25da0_Map*>& maps = Unk_27e0700->field_148;
    for (u64 i = 0; i < maps.size() && i < 4; ++i)
        names.field_0[i] = maps[i]->field_390;
}

inline Unk_d25da0_Names Unk_GetOpenNames() {
    Unk_d25da0_Names names;
    if (Unk_FindPlayer() != nullptr)
        Unk_GetNames(names);
    return names;
}

inline Unk_d25da0_Object* Unk_FindPlace(u64 name) {
    for (Unk_13f1360_Object* const& object : Unk_27d6158->field_b0) {
        Unk_d25da0_Object* place = object->Unk_Cast<Unk_d25da0_Object>();
        if (place != nullptr && place->field_390 == name && !object->vf17())
            return place;
    }
    return nullptr;
}

// 0x7100d25da0
bool Unk_d25da0() {
    const Unk_d25da0_Names names = Unk_GetOpenNames();
    Unk_d25da0_Object* place = Unk_FindPlace(names.field_0[0]);
    return place != nullptr && Unk_c73800(place);
}

// 0x7100d25f30
u32 Unk_d25f30() {
    const Unk_d25da0_Names names = Unk_GetOpenNames();
    Unk_d25da0_Object* place = Unk_FindPlace(names.field_0[0]);
    return place != nullptr ? place->field_600 : 0;
}
