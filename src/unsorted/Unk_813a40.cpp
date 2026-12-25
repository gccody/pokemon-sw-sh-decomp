// Scope: common
#include <types.h>
struct Unk_813b40_Reader;
struct Unk_813a40_Self {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_813a40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_813a40_Self, field_4, 0x4);
struct Unk_813a40_S0 {
    u64 _0[0x8];
};
u16 Unk_813b40(Unk_813b40_Reader*, void*, u32, void*);

// 0x7100813a40
bool Unk_813a40(void* a0, u16 a1, u16 a2) {
    Unk_813a40_Self* self = reinterpret_cast<Unk_813a40_Self*>(a0);
    if (a1 == 0xffff || a2 == 0xffff) {
        return false;
    }
    u32 v2 = self->field_4;
    self->field_4 = a1;
    bool r = false;
    while (self->field_4 < a2 || self->field_4 == self->field_0) {
        u32 l0 = -1;
        Unk_813a40_S0 l1;
        u16 c = Unk_813b40(reinterpret_cast<Unk_813b40_Reader*>(self), &l1, 0x10, &l0);
        if (c >= 0x82 && c <= 0xbc && l0 >= a1 && l0 < a2) {
            r = true;
            break;
        }
    }
    self->field_4 = v2;
    return r;
}
