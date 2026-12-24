// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e37b0_Self;
struct Unk_8924c0;
struct Unk_8a7bd0;
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_7e69b0_Self {
    u64 _0[0x10];
    void* field_80;
    u8 _88[0x10];
    void* field_98;
    u8 _a0[0x10];
    void* field_b0;
    u8 _b8[0x10];
    void* field_c8;
    u8 _d0[0x10];
    void* field_e0;
    u8 _e8[0x4f8];
    u8 field_5e0;
    u8 field_5e1;
    u8 field_5e2;
    u8 field_5e3;
    u8 field_5e4;
};
PKMN_OFFSET_ASSERT(Unk_7e69b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7e69b0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7e69b0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7e69b0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_7e69b0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_7e69b0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_7e69b0_Self, field_5e1, 0x5e1);
PKMN_OFFSET_ASSERT(Unk_7e69b0_Self, field_5e2, 0x5e2);
PKMN_OFFSET_ASSERT(Unk_7e69b0_Self, field_5e3, 0x5e3);
PKMN_OFFSET_ASSERT(Unk_7e69b0_Self, field_5e4, 0x5e4);
struct Unk_8924c0_Result {
    u8 field_0;
    u8 _1[0x7];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8924c0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8924c0_Result, field_8, 0x8);
Unk_8924c0_Result* Unk_8924c0_getField10Ptr(Unk_8924c0*);
void* Unk_8a7bd0_get(const Unk_8a7bd0*);

// 0x71007e69b0
void Unk_7e69b0(Unk_7e37b0_Self* a0) {
    Unk_7e69b0_Self* self = reinterpret_cast<Unk_7e69b0_Self*>(a0);
    self->field_5e0 = 0;
    void* p0 = self->field_80;
    if (p0 != nullptr) {
        Unk_8924c0_Result* r0 = Unk_8924c0_getField10Ptr(
            static_cast<Unk_8924c0*>(Unk_8a7bd0_get(static_cast<const Unk_8a7bd0*>(p0))));
        u8 v0 = r0->field_0;
        u64* p1 = reinterpret_cast<u64*>(r0->field_8);
        u64 v1 = 0;
        while (static_cast<u64>(v0) != v1) {
            reinterpret_cast<Unk_ItemsAt<u64, 0x4f0>*>(self)->Unk_At(v1) = *p1;
            ++self->field_5e0;
            p1 = p1 + 1;
            v1 = v1 + 1;
        }
    }
    void* p2 = self->field_98;
    self->field_5e1 = 0;
    if (p2 != nullptr) {
        Unk_8924c0_Result* r1 = Unk_8924c0_getField10Ptr(
            static_cast<Unk_8924c0*>(Unk_8a7bd0_get(static_cast<const Unk_8a7bd0*>(p2))));
        u8 v2 = r1->field_0;
        u64* p3 = reinterpret_cast<u64*>(r1->field_8);
        u64 v3 = 0;
        while (static_cast<u64>(v2) != v3) {
            reinterpret_cast<Unk_ItemsAt<u64, 0x520>*>(self)->Unk_At(v3) = *p3;
            ++self->field_5e1;
            p3 = p3 + 1;
            v3 = v3 + 1;
        }
    }
    void* p4 = self->field_b0;
    self->field_5e2 = 0;
    if (p4 != nullptr) {
        Unk_8924c0_Result* r2 = Unk_8924c0_getField10Ptr(
            static_cast<Unk_8924c0*>(Unk_8a7bd0_get(static_cast<const Unk_8a7bd0*>(p4))));
        u8 v4 = r2->field_0;
        u64* p5 = reinterpret_cast<u64*>(r2->field_8);
        u64 v5 = 0;
        while (static_cast<u64>(v4) != v5) {
            reinterpret_cast<Unk_ItemsAt<u64, 0x550>*>(self)->Unk_At(v5) = *p5;
            ++self->field_5e2;
            p5 = p5 + 1;
            v5 = v5 + 1;
        }
    }
    void* p6 = self->field_c8;
    self->field_5e3 = 0;
    if (p6 != nullptr) {
        Unk_8924c0_Result* r3 = Unk_8924c0_getField10Ptr(
            static_cast<Unk_8924c0*>(Unk_8a7bd0_get(static_cast<const Unk_8a7bd0*>(p6))));
        u8 v6 = r3->field_0;
        u64* p7 = reinterpret_cast<u64*>(r3->field_8);
        u64 v7 = 0;
        while (static_cast<u64>(v6) != v7) {
            reinterpret_cast<Unk_ItemsAt<u64, 0x580>*>(self)->Unk_At(v7) = *p7;
            ++self->field_5e3;
            p7 = p7 + 1;
            v7 = v7 + 1;
        }
    }
    void* p8 = self->field_e0;
    self->field_5e4 = 0;
    if (p8 != nullptr) {
        Unk_8924c0_Result* r4 = Unk_8924c0_getField10Ptr(
            static_cast<Unk_8924c0*>(Unk_8a7bd0_get(static_cast<const Unk_8a7bd0*>(p8))));
        u8 v8 = r4->field_0;
        u64* p9 = reinterpret_cast<u64*>(r4->field_8);
        for (u32 v9 = 0; v9 < v8; ++v9) {
            reinterpret_cast<Unk_ItemsAt<u64, 0x5b0>*>(self)->Unk_At(v9) = *p9;
            ++self->field_5e4;
            p9 = p9 + 1;
        }
    }
}
