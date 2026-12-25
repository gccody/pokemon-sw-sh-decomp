// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b780;
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c316d0_Self_5d0;
struct Unk_c316d0_Self {
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x108];
    Unk_c316d0_Self_5d0* field_5d0;
    u8 _5d8[0x90];
    u8 field_668;
};
PKMN_OFFSET_ASSERT(Unk_c316d0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_c316d0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c316d0_Self, field_668, 0x668);
struct Unk_c316d0_Self_5d0 {
    u64 _0[0x4f];
    void* field_278;
};
PKMN_OFFSET_ASSERT(Unk_c316d0_Self_5d0, field_278, 0x278);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_136b780_Result {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_136b780_Result, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_c32b70_Self_0_5d0_278 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_c32b70_Self_0_5d0_278, field_58, 0x58);
struct Unk_c32b70_Self_0_5d0 {
    u64 _0[0xc];
    u8 field_60[0x218];
    Unk_c32b70_Self_0_5d0_278* field_278;
    void* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c32b70_Self_0_5d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c32b70_Self_0_5d0, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_c32b70_Self_0_5d0, field_280, 0x280);
struct Unk_c32b70_Self_0 {
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x108];
    Unk_c32b70_Self_0_5d0* field_5d0;
    u8 _5d8[0x4];
    u8 field_5dc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c32b70_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_c32b70_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c32b70_Self_0, field_5dc, 0x5dc);
struct Unk_c32c60_Self_0_5d0_278 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_c32c60_Self_0_5d0_278, field_58, 0x58);
struct Unk_c32c60_Self_0_5d0 {
    u64 _0[0xc];
    u8 field_60[0x218];
    Unk_c32c60_Self_0_5d0_278* field_278;
    void* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c32c60_Self_0_5d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c32c60_Self_0_5d0, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_c32c60_Self_0_5d0, field_280, 0x280);
struct Unk_c32c60_Self_0 {
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x108];
    Unk_c32c60_Self_0_5d0* field_5d0;
    u8 _5d8[0x4];
    u8 field_5dc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c32c60_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_c32c60_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c32c60_Self_0, field_5dc, 0x5dc);
void Unk_c338b0(void*, u32, u64);
Unk_136b780_Result* Unk_136b780_getField60Ptr(Unk_136b780*);
void Unk_c33910(void*, u32);
void Unk_c2d8f0(void*);
u64 Unk_1500c40(u64);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
u8 Unk_c20c10(const u32&);
u32 Unk_c25c90(u64, void*);
u32 Unk_c20cb0(const u32&, const u32&, const bool&, const bool&);
u64 Unk_c314e0(void*, void*);

// 0x7100c316d0
u64 Unk_c316d0(void* a0) {
    Unk_c316d0_Self* self = static_cast<Unk_c316d0_Self*>(a0);
    u8 v0 = self->field_668;
    void* p0 = self->field_5d0->field_278;
    if (v0 != 0) {
        Unk_24ba4e0_Data_0_1e8* p1 = Unk_24ba4e0->field_1e8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf2();
        }
        Unk_c338b0(p0, 8, Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(p1))->field_48);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf3();
        }
    } else {
        Unk_c33910(p0, 8);
    }
    self->field_668 ^= 1;
    Unk_c2d8f0(self);
    u64 v1 = self->field_4c0;
    if (v1 == 0) {
        return 0;
    }
    return Unk_1500c40(v1);
}

// 0x7100c32b70
u64 Unk_c32b70(void* a0) {
    Unk_c32b70_Self_0** self = static_cast<Unk_c32b70_Self_0**>(a0);
    Unk_c32b70_Self_0* p0 = *self;
    u8 r0 = Unk_c20c10(*reinterpret_cast<const u32*>(p0->field_5dc));
    Unk_c32b70_Self_0_5d0* p1 = p0->field_5d0;
    u8 v0 = p1->field_278->field_58;
    void* p2 = p1->field_280;
    u32 l3;
    u8 l0;
    l0 = v0;
    u32 v1 = r0;
    void* p3 = p1->field_60;
    bool l2;
    u32 l1;
    l1 = 0xb;
    l2 = Unk_c25c90(reinterpret_cast<u64>(p3), &l1) != 0;
    l3 = Unk_c20cb0(*reinterpret_cast<const u32*>(p0->field_5dc), *static_cast<const u32*>(p2),
                    reinterpret_cast<const bool&>(l0), l2);
    if (v1 > Unk_c20c10(l3)) {
        bool l4;
        l4 = false;
        return Unk_c314e0(p0, &l4);
    }
    u64 v2 = p0->field_4c0;
    if (v2 == 0) {
        return 0;
    }
    return Unk_1500c40(v2);
}

// 0x7100c32c60
u64 Unk_c32c60(void* a0) {
    Unk_c32c60_Self_0** self = static_cast<Unk_c32c60_Self_0**>(a0);
    Unk_c32c60_Self_0* p0 = *self;
    u8 r0 = Unk_c20c10(*reinterpret_cast<const u32*>(p0->field_5dc));
    Unk_c32c60_Self_0_5d0* p1 = p0->field_5d0;
    u8 v0 = p1->field_278->field_58;
    void* p2 = p1->field_280;
    u32 l3;
    u8 l0;
    l0 = v0;
    u32 v1 = r0;
    void* p3 = p1->field_60;
    bool l2;
    u32 l1;
    l1 = 0xb;
    l2 = Unk_c25c90(reinterpret_cast<u64>(p3), &l1) != 0;
    l3 = Unk_c20cb0(*reinterpret_cast<const u32*>(p0->field_5dc), *static_cast<const u32*>(p2),
                    reinterpret_cast<const bool&>(l0), l2);
    if (v1 > Unk_c20c10(l3)) {
        u64 v2 = p0->field_4c0;
        if (v2 == 0) {
            return 0;
        }
        return Unk_1500c40(v2);
    }
    bool l4;
    l4 = false;
    return Unk_c314e0(p0, &l4);
}
