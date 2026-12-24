// Scope: common
#include <types.h>
struct Unk_e7e550_Self {
    u64 _0[0x13];
    u8 field_98[0xbf8];
    u32 field_c90;
};
PKMN_OFFSET_ASSERT(Unk_e7e550_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e7e550_Self, field_c90, 0xc90);
struct Unk_e7e550_Self_98_0;
struct Unk_e7e550_Self_98_0 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_e7e550_Self_98_0, field_170, 0x170);
struct Unk_e7e550_Self_98 {
    Unk_e7e550_Self_98_0* field_0;
    bool Unk_Get() const { return field_0 != nullptr ? field_0->field_170 != 0 : false; }
    u8 _8[0x188];
};
PKMN_OFFSET_ASSERT(Unk_e7e550_Self_98, field_0, 0x0);

// 0x7100e7e550
bool Unk_e7e550(void* a0) {
    Unk_e7e550_Self* self = static_cast<Unk_e7e550_Self*>(a0);
    bool all = true;
    for (u64 i = 0; i < self->field_c90; ++i) {
        all = reinterpret_cast<Unk_e7e550_Self_98*>(self->field_98)[i].Unk_Get() && all;
    }
    return all;
}
