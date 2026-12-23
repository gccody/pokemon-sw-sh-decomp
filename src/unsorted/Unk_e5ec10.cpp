// Scope: common
#include <types.h>
struct Unk_e5ec10_Self_758;
struct Unk_e5ec10_Self_868;
struct Unk_e5ec10_Self {
    u64 _0[0xeb];
    Unk_e5ec10_Self_758* field_758;
    u8 _760[0x108];
    Unk_e5ec10_Self_868* field_868;
};
PKMN_OFFSET_ASSERT(Unk_e5ec10_Self, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_e5ec10_Self, field_868, 0x868);
struct Unk_e5ec10_Self_758 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_e5ec10_Self_758, field_170, 0x170);
struct Unk_e5ec10_Self_868 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_e5ec10_Self_868, field_170, 0x170);

inline bool Unk_IsOn(const Unk_e5ec10_Self_758* p) {
    return p != nullptr ? p->field_170 != 0 : false;
}
// 0x7100e5ec10
bool Unk_e5ec10(void* a0) {
    Unk_e5ec10_Self* self = static_cast<Unk_e5ec10_Self*>(a0);
    bool v = Unk_IsOn(self->field_758);
    v &= Unk_IsOn(reinterpret_cast<Unk_e5ec10_Self_758*>(self->field_868));
    return v;
}
