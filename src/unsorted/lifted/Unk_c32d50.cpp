// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c32d50_Self_0_5d0_278 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_c32d50_Self_0_5d0_278, field_58, 0x58);
struct Unk_c32d50_Self_0_5d0 {
    u64 _0[0xc];
    u8 field_60[0x218];
    Unk_c32d50_Self_0_5d0_278* field_278;
    void* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c32d50_Self_0_5d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c32d50_Self_0_5d0, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_c32d50_Self_0_5d0, field_280, 0x280);
struct Unk_c32d50_Self_0 {
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x108];
    Unk_c32d50_Self_0_5d0* field_5d0;
    u8 _5d8[0x4];
    u8 field_5dc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c32d50_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_c32d50_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c32d50_Self_0, field_5dc, 0x5dc);
struct Unk_c32e40_Self_0_5d0_278 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_c32e40_Self_0_5d0_278, field_58, 0x58);
struct Unk_c32e40_Self_0_5d0 {
    u64 _0[0xc];
    u8 field_60[0x218];
    Unk_c32e40_Self_0_5d0_278* field_278;
    void* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c32e40_Self_0_5d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c32e40_Self_0_5d0, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_c32e40_Self_0_5d0, field_280, 0x280);
struct Unk_c32e40_Self_0 {
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x108];
    Unk_c32e40_Self_0_5d0* field_5d0;
    u8 _5d8[0x4];
    u8 field_5dc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c32e40_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_c32e40_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c32e40_Self_0, field_5dc, 0x5dc);
u8 Unk_c20c10(const u32&);
u32 Unk_c25c90(u64, void*);
u32 Unk_c20d30(const u32&, const u32&, const bool&, const bool&);
u64 Unk_c314e0(void*, void*);
u64 Unk_1500c40(u64);

// 0x7100c32d50
u64 Unk_c32d50(void* a0) {
    Unk_c32d50_Self_0** self = static_cast<Unk_c32d50_Self_0**>(a0);
    Unk_c32d50_Self_0* p0 = *self;
    u8 r0 = Unk_c20c10(*reinterpret_cast<const u32*>(p0->field_5dc));
    Unk_c32d50_Self_0_5d0* p1 = p0->field_5d0;
    u8 v0 = p1->field_278->field_58;
    void* p2 = p1->field_280;
    void* p3 = p1->field_60;
    u32 l3;
    u8 l1;
    bool l2;
    u32 l0;
    l0 = 0xb;
    l1 = v0;
    l2 = Unk_c25c90(reinterpret_cast<u64>(p3), &l0) != 0;
    l3 = Unk_c20d30(*reinterpret_cast<u32*>(p0->field_5dc), *static_cast<u32*>(p2),
                    *reinterpret_cast<bool*>(&l1), *&l2);
    if (Unk_c20c10(l3) > r0) {
        u8 l4;
        l4 = 1;
        return Unk_c314e0(p0, &l4);
    }
    u64 v1 = p0->field_4c0;
    if (v1 == 0) {
        return 0;
    }
    return Unk_1500c40(v1);
}

// 0x7100c32e40
u64 Unk_c32e40(void* a0) {
    Unk_c32e40_Self_0** self = static_cast<Unk_c32e40_Self_0**>(a0);
    Unk_c32e40_Self_0* p0 = *self;
    u8 r0 = Unk_c20c10(*reinterpret_cast<const u32*>(p0->field_5dc));
    Unk_c32e40_Self_0_5d0* p1 = p0->field_5d0;
    u8 v0 = p1->field_278->field_58;
    void* p2 = p1->field_280;
    void* p3 = p1->field_60;
    u32 l3;
    u8 l1;
    bool l2;
    u32 l0;
    l0 = 0xb;
    l1 = v0;
    l2 = Unk_c25c90(reinterpret_cast<u64>(p3), &l0) != 0;
    l3 = Unk_c20d30(*reinterpret_cast<u32*>(p0->field_5dc), *static_cast<u32*>(p2),
                    *reinterpret_cast<bool*>(&l1), *&l2);
    if (Unk_c20c10(l3) > r0) {
        u64 v1 = p0->field_4c0;
        if (v1 == 0) {
            return 0;
        }
        return Unk_1500c40(v1);
    }
    u8 l4;
    l4 = 1;
    return Unk_c314e0(p0, &l4);
}
