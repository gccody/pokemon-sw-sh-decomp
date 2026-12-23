// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24034f8;
struct Unk_fce9d0;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_fcb0f0_Self {
    u64 _0[0x11];
    void* field_88;
    void* field_90;
    void* field_98;
    void* field_a0;
    void* field_a8;
    void* field_b0;
    u8 _b8[0x18];
    void* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_fcb0f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fcb0f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fcb0f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_fcb0f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fcb0f0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_fcb0f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_fcb0f0_Self, field_d0, 0xd0);
struct Unk_fcbc00_Self_70;
struct Unk_fcbc00_Self {
    u64 _0[0xe];
    Unk_fcbc00_Self_70* field_70;
    u8 _78[0x30];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_fcbc00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_fcbc00_Self, field_a8, 0xa8);
struct Unk_fcbc00_Self_70;
struct Unk_fcbc00_S0 {
    u32 _0[0x8];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_fcbc00_S0, field_20, 0x20);
struct Unk_fcbc00_S1 {
    u32 _0[0x8];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_fcbc00_S1, field_20, 0x20);
struct Unk_fcbc00_S2 {
    u32 _0[0x8];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_fcbc00_S2, field_20, 0x20);
struct Unk_fcbc00_S3 {
    u32 _0[0x8];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_fcbc00_S3, field_20, 0x20);
bool Unk_fccac0(void*);
bool Unk_fd09f0(void*);
bool Unk_fd04a0(void*);
bool Unk_fcf0c0(void*);
bool Unk_fd2fa0(Unk_24034f8*);
bool Unk_fd46f0(void*);
bool Unk_eb7790(void*);
bool Unk_eb7830(void*);
void Unk_fce9d0_call(const Unk_fce9d0*, u8, u32);
void Unk_fce640(void*, u8, bool);
u64 Unk_fce9e0(void*, u8, void*);
u64 Unk_fce6b0(void*, u8);

// 0x7100fcb0f0
bool Unk_fcb0f0(void* a0, u32 a1) {
    Unk_fcb0f0_Self* self = static_cast<Unk_fcb0f0_Self*>(a0);
    bool r0 = Unk_fccac0(self->field_88);
    s32 v0 = r0 & Unk_fd09f0(self->field_90);
    s32 v1 = v0 & Unk_fd04a0(self->field_98);
    s32 v2 = v1 & Unk_fcf0c0(self->field_a8);
    s32 v3 = v2 & Unk_fd2fa0(static_cast<Unk_24034f8*>(self->field_a0));
    bool v4;
    if (!(a1 & 1)) {
        v4 = (v3 & Unk_fd46f0(self->field_b0)) != 0;
    } else {
        v4 = v3 != 0;
    }
    s32 v5 = v4 & Unk_eb7790(self->field_d0);
    return (v5 & Unk_eb7830(self->field_d0)) != 0;
}

// 0x7100fcbc00
u64 Unk_fcbc00(void* a0) {
    Unk_fcbc00_Self* self = static_cast<Unk_fcbc00_Self*>(a0);
    void* p0 = self->field_a8;
    if (p0 == nullptr) {
        return 0;
    }
    Unk_fcbc00_Self_70* p1 = self->field_70;
    u16 v0 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p1) + 0x18f);
    if (static_cast<u8>(v0) != 0) {
        s32 v1 = v0 >> 8;
        Unk_fce9d0_call(
            static_cast<const Unk_fce9d0*>(p0), 0,
            reinterpret_cast<Unk_fcbc00_S0*>(reinterpret_cast<u8*>(p1) + 0xb4)[static_cast<u32>(v1)]
                .field_20);
        Unk_fce640(self->field_a8, 0, 1);
        Unk_fce9e0(self->field_a8, 0,
                   reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x24>*>(self->field_70) +
                                         static_cast<u32>(v1)) +
                       0xb8);
    } else {
        Unk_fce640(p0, 0, 0);
        Unk_fce6b0(self->field_a8, 0);
    }
    Unk_fcbc00_Self_70* p2 = self->field_70;
    u16 v2 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p2) + 0x191);
    void* p3 = self->field_a8;
    if (static_cast<u8>(v2) != 0) {
        s32 v3 = v2 >> 8;
        Unk_fce9d0_call(
            static_cast<const Unk_fce9d0*>(p3), 1,
            reinterpret_cast<Unk_fcbc00_S1*>(reinterpret_cast<u8*>(p2) + 0xb4)[static_cast<u32>(v3)]
                .field_20);
        Unk_fce640(self->field_a8, 1, 1);
        Unk_fce9e0(self->field_a8, 1,
                   reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x24>*>(self->field_70) +
                                         static_cast<u32>(v3)) +
                       0xb8);
    } else {
        Unk_fce640(p3, 1, 0);
        Unk_fce6b0(self->field_a8, 1);
    }
    Unk_fcbc00_Self_70* p4 = self->field_70;
    u16 v4 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p4) + 0x193);
    void* p5 = self->field_a8;
    if (static_cast<u8>(v4) != 0) {
        s32 v5 = v4 >> 8;
        Unk_fce9d0_call(
            static_cast<const Unk_fce9d0*>(p5), 2,
            reinterpret_cast<Unk_fcbc00_S2*>(reinterpret_cast<u8*>(p4) + 0xb4)[static_cast<u32>(v5)]
                .field_20);
        Unk_fce640(self->field_a8, 2, 1);
        Unk_fce9e0(self->field_a8, 2,
                   reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x24>*>(self->field_70) +
                                         static_cast<u32>(v5)) +
                       0xb8);
    } else {
        Unk_fce640(p5, 2, 0);
        Unk_fce6b0(self->field_a8, 2);
    }
    Unk_fcbc00_Self_70* p6 = self->field_70;
    u16 v6 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p6) + 0x195);
    void* p7 = self->field_a8;
    if (static_cast<u8>(v6) != 0) {
        s32 v7 = v6 >> 8;
        Unk_fce9d0_call(
            static_cast<const Unk_fce9d0*>(p7), 3,
            reinterpret_cast<Unk_fcbc00_S3*>(reinterpret_cast<u8*>(p6) + 0xb4)[static_cast<u32>(v7)]
                .field_20);
        Unk_fce640(self->field_a8, 3, 1);
        return Unk_fce9e0(
            self->field_a8, 3,
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x24>*>(self->field_70) +
                                  static_cast<u32>(v7)) +
                0xb8);
    }
    Unk_fce640(p7, 3, 0);
    return Unk_fce6b0(self->field_a8, 3);
}
