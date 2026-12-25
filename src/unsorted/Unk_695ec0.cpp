// Scope: common
#include <string.h>
#include <types.h>
struct Unk_1787500_Info;
struct Unk_17883c0_State;
struct Unk_178fb70_Info;
struct Unk_1791080_Device;
struct Unk_695ec0_Local90 {
    u8 field_0;
    u8 _1[0x3];
    u16 field_4;
    u8 _6[0x4];
    u16 field_a;
    u8 field_c;
    u8 _d[0x33];
};
PKMN_OFFSET_ASSERT(Unk_695ec0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_695ec0_Local90, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_695ec0_Local90, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_695ec0_Local90, field_c, 0xc);
struct Unk_695ec0_Self {
    u64 _0[0xf9];
    u8 field_7c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_695ec0_Self, field_7c8, 0x7c8);
void Unk_1787500(Unk_1787500_Info*);
void Unk_178fb70(Unk_17883c0_State*, const Unk_1791080_Device*, const Unk_178fb70_Info&);
extern u8 Unk_2773708;

//@@
// 0x7100695ec0
void Unk_695ec0(void* a0, u8 a1) {
    Unk_695ec0_Self* self = static_cast<Unk_695ec0_Self*>(a0);
    u8* p0 = reinterpret_cast<u8*>(self->field_7c8);
    for (u32 i = 0; i < 0x80; ++i) {
        Unk_695ec0_Local90 l0;
        memset(&l0, 0, 0x40);
        Unk_1787500(reinterpret_cast<Unk_1787500_Info*>(&l0));
        l0.field_4 = !(i & 2) ? l0.field_4 & ~1 : l0.field_4 | 1;
        l0.field_4 = !(i & 1) ? l0.field_4 & ~2 : l0.field_4 | 2;
        l0.field_0 = i >> 4 & 7;
        l0.field_4 = !(i & 0xc) ? l0.field_4 & ~4 : l0.field_4 | 4;
        if (i & 8) {
            *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0xb) = 5;
            l0.field_c = a1;
        } else if (i & 4) {
            l0.field_a = 0x702;
            l0.field_c = a1;
        }
        Unk_178fb70(reinterpret_cast<Unk_17883c0_State*>(p0 + i * 0x1c),
                    reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708),
                    *reinterpret_cast<Unk_178fb70_Info*>(&l0));
    }
}
