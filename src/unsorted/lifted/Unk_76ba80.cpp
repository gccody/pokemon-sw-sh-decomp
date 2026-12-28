// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a0e68;
struct Unk_2779000_Data {
    u8 _0[0xb80];
    void* field_b80;
};
PKMN_OFFSET_ASSERT(Unk_2779000_Data, field_b80, 0xb80);
struct Unk_23a79a8 {
    virtual ~Unk_23a79a8();
    Unk_23a79a8();
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23a79a8, field_b0, 0xb0);
u32 Unk_76c560(u32, u16);
struct Unk_23a0ed0;
struct Unk_239a418;
u32 Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);
u64 Unk_67bdb0_getField58(const Unk_23a0e68*);
void Unk_67c120(u64, u64, u32);
extern void* Unk_2779b80 __attribute__((visibility("hidden")));
extern Unk_2779000_Data Unk_2779000 __attribute__((visibility("hidden")));

// 0x710076ba80
u32 Unk_76ba80(u64 a0, u32 a1, u32 a2) {
    u32 v0;
    if (static_cast<s32>(a1) <= 0x37c && a2 - 1 <= 9) {
        void* p0 = Unk_2779b80;
        u32 r0 = Unk_76c560(a1, 0);
        void* p1 = reinterpret_cast<void**>(reinterpret_cast<u8*>(&Unk_2779b80) + 0x168)[a2];
        u32 r1 = Unk_67d080(static_cast<Unk_23a0ed0*>(p1), r0, reinterpret_cast<Unk_239a418*>(p0));
        v0 = r1;
    } else {
        v0 = 0;
    }
    void* p2 = Unk_2779000.field_b80;
    u64 r2 = Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(p2));
    Unk_67c120(a0, r2, 0xd);
    return v0;
}

// 0x710076c420
Unk_23a79a8::Unk_23a79a8() {
    field_8 = 0;
    field_c = 0;
    field_a8 = 0;
    field_b0 = 0;
    field_98 = 0;
    field_a0 = 0;
    field_88 = 0;
    field_90 = 0;
    field_10 = 0;
    field_78 = 0;
    field_80 = 0;
    field_68 = 0;
    field_70 = 0;
    field_58 = 0;
    field_60 = 0;
    field_48 = 0;
    field_50 = 0;
    field_38 = 0;
    field_40 = 0;
    field_28 = 0;
    field_30 = 0;
    field_18 = 0;
    field_20 = 0;
}
