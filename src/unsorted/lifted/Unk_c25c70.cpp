// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c25c70_S0 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c25c70_S0, field_8, 0x8);
struct Unk_c25c90_S0 {
    u8 _0[0x8];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c25c90_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c25c90_S0, field_10, 0x10);
struct Unk_c25ce0_S0 {
    u8 _0[0x8];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c25ce0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c25ce0_S0, field_10, 0x10);
u8 Unk_c20c10(void*);
u32 Unk_c21900(const u32&);
bool Unk_c218d0(const u32&);
u64* Unk_b72950();
void Unk_c33910(void*, u32);
void Unk_c338b0(void*, u32, u64);
void Unk_c26d80(void*);
void Unk_c27000(void*);
void Unk_c272c0(void*);

// 0x7100c25c70
u64 Unk_c25c70(u64 a0, void* a1, void* a2) {
    u8* p1_ = static_cast<u8*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    u8 v0 = *p1_;
    u32 v1 = *p2_;
    u64 v2 = reinterpret_cast<Unk_c25c70_S0*>(a0 + static_cast<u64>(v0) * 0x30)->field_8;
    return v2 + static_cast<u64>(v1) * 0x140;
}

// 0x7100c25c90
u32 Unk_c25c90(u64 a0, void* a1) {
    Unk_c25c90_S0* p0 =
        reinterpret_cast<Unk_c25c90_S0*>(a0 + static_cast<u64>(Unk_c20c10(a1)) * 0x30);
    return static_cast<u32>(p0->field_10 - p0->field_8 >> 6) * 0xcccccccd;
}

// 0x7100c25ce0
u32 Unk_c25ce0(u64 a0, void* a1) {
    u8* p1_ = static_cast<u8*>(a1);
    Unk_c25ce0_S0* p0 = reinterpret_cast<Unk_c25ce0_S0*>(a0 + static_cast<u64>(*p1_) * 0x30);
    return static_cast<u32>(p0->field_10 - p0->field_8 >> 6) * 0xcccccccd;
}

// 0x7100c26510
void Unk_c26510(void* a0, u32 a1, u64 a2) {
    u32 l0;
    l0 = a1;
    if (a2 == 0xcbf29ce484222645) {
        return;
    }
    u32 l1;
    l1 = Unk_c21900(*&l0);
    bool r0 = Unk_c218d0(*&l1);
    u64 v0 = *Unk_b72950();
    u32 v2;
    if (r0) {
        u32 v1 = l0;
        if (v0 == a2) {
            Unk_c33910(a0, v1);
            return;
        }
        v2 = v1;
    } else {
        if (v0 == a2) {
            return;
        }
        u32 v3 = l0;
        v2 = v3;
    }
    Unk_c338b0(a0, v2, a2);
}

// 0x7100c26d50
void Unk_c26d50(void* a0) {
    Unk_c26d80(a0);
    Unk_c27000(a0);
    Unk_c272c0(a0);
}
