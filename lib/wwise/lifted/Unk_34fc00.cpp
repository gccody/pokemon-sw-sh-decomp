// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_34fc00_Self_10_38_0 {
    u64 _0[0x4];
    void* field_20;
    u8 _28[0x10];
    u16 field_38;
};
PKMN_OFFSET_ASSERT(Unk_34fc00_Self_10_38_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_34fc00_Self_10_38_0, field_38, 0x38);
struct Unk_34fc00_Self_10 {
    u64 _0[0x7];
    Unk_34fc00_Self_10_38_0** field_38;
};
PKMN_OFFSET_ASSERT(Unk_34fc00_Self_10, field_38, 0x38);
struct Unk_34fc00_Self {
    u64 _0[0x2];
    Unk_34fc00_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_34fc00_Self, field_10, 0x10);
struct Unk_34fc50_Self {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_34fc50_Self, field_10, 0x10);
struct Unk_395920_Result {
    u64 _0[0x1];
    void* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_395920_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_395920_Result, field_10, 0x10);
struct Unk_32c040_Result {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_32c040_Result, field_60, 0x60);
struct Unk_34fdc0_Self_10_38_0;
struct Unk_34fdc0_Self_10 {
    u64 _0[0x7];
    Unk_34fdc0_Self_10_38_0** field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_34fdc0_Self_10, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_34fdc0_Self_10, field_40, 0x40);
struct Unk_34fdc0_Self_10_38_0 {
    u64 _0[0x9];
    void* field_48;
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_34fdc0_Self_10_38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_34fdc0_Self_10_38_0, field_50, 0x50);
struct Unk_34fdc0_Self {
    u64 _0[0x2];
    Unk_34fdc0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_34fdc0_Self, field_10, 0x10);
extern "C" void* memcpy(void*, const void*, unsigned long);
Unk_395920_Result* Unk_395920(void*);
Unk_32c040_Result* Unk_32c040(u64);

// 0x710034fc00
u32 Unk_34fc00(void* a0, u32 a1, u64 a2) {
    Unk_34fc00_Self* self = static_cast<Unk_34fc00_Self*>(a0);
    Unk_34fc00_Self_10_38_0* p0 = *self->field_10->field_38;
    if (p0->field_38 <= a1) {
        return 2;
    }
    memcpy(reinterpret_cast<void*>(a2), reinterpret_cast<const void*>(static_cast<Unk_Stride<0x28>*>(p0->field_20) + a1), 0x24);
    return 1;
}

// 0x710034fc50
u32 Unk_34fc50(void* a0, u64 a1, u64 a2) {
    Unk_34fc50_Self* self = static_cast<Unk_34fc50_Self*>(a0);
    Unk_395920_Result* r0 = Unk_395920(self->field_10);
    u32 v0 = r0->field_10 - 1;
    if (static_cast<s32>(v0) < 0) {
        return 2;
    }
    void* p0 = r0->field_8;
    s32 v1 = v0;
    s32 v2 = 0;
    s64 v4;
    for (;;) {
        s32 v3 = v2 + (v1 - v2) / 2;
        v4 = static_cast<s64>(v3);
        u64 v5 = static_cast<u64*>(p0)[v3];
        s32 v6;
        s32 v7;
        if (v5 > a1) {
            v6 = v3 - 1;
            v7 = v2;
        } else {
            if (v5 >= a1) {
                break;
            }
            v6 = v1;
            v7 = v3 + 1;
        }
        if (v6 < v7) {
            return 2;
        }
        v1 = v6;
        v2 = v7;
    }
    if (static_cast<Unk_Stride<0x8>*>(p0) + v4 == nullptr) {
        return 2;
    }
    Unk_32c040_Result* r1 = Unk_32c040(a1);
    if (r1 == nullptr) {
        return 2;
    }
    memcpy(reinterpret_cast<void*>(a2), reinterpret_cast<const void*>(r1->field_60), 0x29);
    return 1;
}

// 0x710034fdc0
u32 Unk_34fdc0(void* a0, u32 a1, u64 a2) {
    Unk_34fdc0_Self* self = static_cast<Unk_34fdc0_Self*>(a0);
    Unk_34fdc0_Self_10* p0 = self->field_10;
    Unk_34fdc0_Self_10_38_0* p2;
    if (p0->field_40 != 0) {
        Unk_34fdc0_Self_10_38_0* p1 = *p0->field_38;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    if (p2->field_50 <= a1) {
        return 2;
    }
    memcpy(reinterpret_cast<void*>(a2), reinterpret_cast<const void*>(static_cast<Unk_Stride<0x60>*>(p2->field_48) + a1), 0x58);
    return 1;
}
