// Scope: common
// The owners the camp's objects keep a weak reference to, locked: none if
// there's no handle or its object is gone. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_LockIf.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1163f80_Bases.h"

// The type 0x71027d8f88, which 0x71011632b0 locks its reference as: its
// parent is Unk_27d8f98's.
class Unk_241b428 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};

// What the functions read of the objects: the weak reference's handle.
struct Unk_115f700_Self {
    u8 _0[0x60];
    Unk_239a418_Handle* field_60;
    Unk_239a418_Handle* field_68;
};
PKMN_OFFSET_ASSERT(Unk_115f700_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_115f700_Self, field_68, 0x68);

class Unk_241b640;
struct Unk_11632b0_Self {
    u8 _0[0x98];
    Unk_239a418_Handle* field_98;
};
PKMN_OFFSET_ASSERT(Unk_11632b0_Self, field_98, 0x98);

// 0x710115f700
Unk_239a418_Ref<Unk_27771c8> Unk_115f700(Unk_239a418* self) {
    return Unk_LockIf<Unk_27771c8>(reinterpret_cast<Unk_115f700_Self*>(self)->field_60);
}

// 0x710115f830
Unk_239a418_Ref<Unk_27771c8> Unk_115f830(Unk_239a418* self) {
    return Unk_LockIf<Unk_27771c8>(reinterpret_cast<Unk_115f700_Self*>(self)->field_68);
}

// 0x71011632b0
Unk_239a418_Ref<Unk_241b428> Unk_11632b0(Unk_241b640* self) {
    return Unk_LockIf<Unk_241b428>(reinterpret_cast<Unk_11632b0_Self*>(self)->field_98);
}
