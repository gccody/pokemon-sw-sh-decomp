// Scope: common
#include <types.h>

#include "contents/pokecamp/source/Unk_LockIf.h"

// Its members are in src/gflib3/Unk_5cbe20.h; the type getter is the out-of-line
// one here (0x71013ca4c0).
class Unk_5cbe20 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    void Unk_SetField60(bool value) { field_60 = value; }

    bool field_60;
};

class Unk_2399268 : public Unk_5cbe20 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};

struct Unk_c73490_Self {
    u8 _0[0x80];
    Unk_239a418_Handle* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c73490_Self, field_80, 0x80);

// 0x7100c73490
void Unk_c73490(void* a0, bool a1) {
    Unk_c73490_Self* self = static_cast<Unk_c73490_Self*>(a0);
    if (self->field_80 != nullptr && self->field_80->field_54.load(std::memory_order_acquire) != 0)
        Unk_LockIf<Unk_2399268>(self->field_80).m_ptr->Unk_SetField60(a1);
}
