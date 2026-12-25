// Scope: common
#include <types.h>

#include "contents/pokecamp/source/Unk_LockIf.h"
#include "gflib3/Unk_239a418.h"

Unk_239a418_Type* Unk_1168fa0();

// The object the weak reference is locked as: its type is 0x7101168fa0's.
class Unk_1167c50_Object : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_1168fa0(); }
};

struct Unk_1167c50_Self {
    struct Holder {
        u8 _0[0x60];
        Unk_239a418_Handle* field_60;
    };

    u8 _0[0x58];
    Holder* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1167c50_Self::Holder, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1167c50_Self, field_58, 0x58);

// 0x7101167c50
Unk_239a418_Ref<Unk_1167c50_Object> Unk_1167c50(void* a0) {
    return Unk_LockIf<Unk_1167c50_Object>(static_cast<Unk_1167c50_Self*>(a0)->field_58->field_60);
}
