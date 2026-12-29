// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
template <typename T>
inline const T& Unk_Max(const T& a, const T& b) {
    return a < b ? b : a;
}

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_179a0f0;
struct Unk_179a250_Self {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x6];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_179a250_Self, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_179a250_Self, field_8, 0x8);
struct Unk_179a250_S1 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_179a250_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179a250_S1, field_4, 0x4);
struct Unk_179a250_S2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_179a250_S2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179a250_S2, field_c, 0xc);
struct Unk_179a250_S3 {
    u64 _0[0x2];
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_179a250_S3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179a250_S3, field_14, 0x14);
struct Unk_179a250_S4 {
    u64 _0[0x3];
    u32 field_18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_179a250_S4, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_179a250_S4, field_1c, 0x1c);
struct Unk_179a250_S0 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_179a250_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179a250_S0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_179a250_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179a250_S0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_179a250_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179a250_S0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_179a250_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_179a250_S0, field_1c, 0x1c);
extern "C" unsigned long strlen(const char*);

// 0x710179a250
void Unk_179a250(Unk_179a0f0* a0, u64 a1, u32 a2) {
    Unk_179a250_Self* self = reinterpret_cast<Unk_179a250_Self*>(a0);
    u8 v0 = self->field_1;
    self->field_1 = Unk_Max<u8>(v0, static_cast<u8>(a2));
    if (static_cast<s32>(a2) < 1) {
        return;
    }
    s32 v1 = 0;
    do {
        Unk_179a250_S0* p0 = reinterpret_cast<Unk_179a250_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a1)) + reinterpret_cast<u64>(static_cast<Unk_Stride<0x20>*>(nullptr) + static_cast<u32>(v1)));
        Unk_179a250_S1* p1 = reinterpret_cast<Unk_179a250_S1*>(static_cast<u8*>(reinterpret_cast<void*>(self->field_8)) + reinterpret_cast<u64>(static_cast<Unk_Stride<0x20>*>(nullptr) + static_cast<u32>(v1)));
        u32 v2 = p0->field_0;
        u32 v3 = p0->field_4;
        p1->field_0 = v2;
        p1->field_4 = v3;
        u64 v4 = self->field_8;
        u32 v5 = p0->field_8;
        u32 v6 = p0->field_c;
        Unk_179a250_S2* p2 = reinterpret_cast<Unk_179a250_S2*>(static_cast<u8*>(reinterpret_cast<void*>(v4)) + reinterpret_cast<u64>(static_cast<Unk_Stride<0x20>*>(nullptr) + static_cast<u32>(v1)));
        p2->field_8 = v5;
        p2->field_c = v6;
        u64 v7 = self->field_8;
        u32 v8 = p0->field_10;
        u32 v9 = p0->field_14;
        Unk_179a250_S3* p3 = reinterpret_cast<Unk_179a250_S3*>(static_cast<u8*>(reinterpret_cast<void*>(v7)) + reinterpret_cast<u64>(static_cast<Unk_Stride<0x20>*>(nullptr) + static_cast<u32>(v1)));
        p3->field_10 = v8;
        p3->field_14 = v9;
        Unk_179a250_S4* p4 = reinterpret_cast<Unk_179a250_S4*>(static_cast<u8*>(reinterpret_cast<void*>(self->field_8)) + reinterpret_cast<u64>(static_cast<Unk_Stride<0x20>*>(nullptr) + static_cast<u32>(v1)));
        u32 v10 = p0->field_18;
        u32 v11 = p0->field_1c;
        s32 v12 = v1 + 1;
        p4->field_18 = v10;
        p4->field_1c = v11;
        Unk_Stride<0x20>* v13 = static_cast<Unk_Stride<0x20>*>(nullptr) + static_cast<u32>(v1);
        v1 = v12;
    } while (v1 < static_cast<s32>(a2));
}

// 0x71017b9d10
u32 Unk_17b9d10(void* a0) {
    u64 r0 = strlen(static_cast<const char*>(a0));
    if (static_cast<s32>(static_cast<u32>(r0)) < 1) {
        return 0;
    }
    u64 v0 = 0;
    u32 v1 = 0;
    do {
        u8 v2 = static_cast<u8*>(a0)[v0];
        v1 = v2 == 0x25 ? v1 + 1 : v1;
        v0 = v0 + 1;
    } while ((r0 & 0xffffffff) != v0);
    return v1;
}
