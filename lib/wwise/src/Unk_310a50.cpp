// Scope: common
#include <types.h>
struct Unk_310a50_Self_78;
struct Unk_310a50_Self {
    u64 _0[0xf];
    Unk_310a50_Self_78* field_78;
    void* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_310a50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_310a50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_310a50_Self, field_88, 0x88);
struct Unk_310a50_S0 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0xc];
};
PKMN_OFFSET_ASSERT(Unk_310a50_S0, field_8, 0x8);
struct Unk_310a50_Self_78 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0xfc];
    u8 field_110[0x8];
};
PKMN_OFFSET_ASSERT(Unk_310a50_Self_78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_310a50_Self_78, field_110, 0x110);
u64 Unk_35bcd0(void*, u32, void*, u32, u32, u64, u64);

// 0x7100310a50
u64 Unk_310a50(void* a0) {
    Unk_310a50_Self* self = static_cast<Unk_310a50_Self*>(a0);
    u32 v0 = self->field_88;
    void* p0 = __builtin_alloca(static_cast<u64>(v0) << 2);
    if (v0 != 0) {
        void* p1 = self->field_80;
        u64 v1 = 0;
        do {
            static_cast<u32*>(p0)[v1] = static_cast<Unk_310a50_S0*>(p1)[v1].field_8;
            v1 = v1 + 1;
        } while (static_cast<u64>(v0) != v1);
    }
    Unk_310a50_Self_78* p2 = self->field_78;
    return Unk_35bcd0(p2->field_110, p2->field_10, p0, v0, 0, 0, 0);
}
