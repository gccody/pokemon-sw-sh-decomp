// Scope: common
#include <types.h>
struct Unk_db7de0_Self_258 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_db7de0_Self_258, field_170, 0x170);
struct Unk_db7de0_Self_148;
struct Unk_db7de0_Self {
    u64 _0[0x29];
    Unk_db7de0_Self_148* field_148;
    u8 _150[0x108];
    Unk_db7de0_Self_258* field_258;
};
PKMN_OFFSET_ASSERT(Unk_db7de0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_db7de0_Self, field_258, 0x258);
struct Unk_db7de0_Self_148 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_db7de0_Self_148, field_170, 0x170);

inline u8 Unk_On(Unk_db7de0_Self_148* p) {
    return p != nullptr ? reinterpret_cast<u8&>(p->field_170) : 0;
}
// 0x7100db7de0
u8 Unk_db7de0(void* a0) {
    Unk_db7de0_Self* self = static_cast<Unk_db7de0_Self*>(a0);
    if (Unk_On(self->field_148) && Unk_On(reinterpret_cast<Unk_db7de0_Self_148*>(self->field_258)))
        return Unk_On(reinterpret_cast<Unk_db7de0_Self_148*>(self->field_258));
    return 0;
}
