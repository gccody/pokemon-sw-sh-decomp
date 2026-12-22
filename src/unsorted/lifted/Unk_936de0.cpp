// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_e83430;
struct Unk_e83850;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_936de0_Self {
    u64 _0[0x2];
    void* field_10;
    u64 field_18;
    void* field_20;
    u8 _28[0x8];
    u64 field_30;
    u8 _38[0x18];
    u8 field_50[0x60];
    u64 field_b0;
    u8 _b8[0x18];
    u8 field_d0[0xe0];
    void* field_1b0;
    u64 field_1b8;
    u8 _1c0[0x10];
    u32 field_1d0;
    u32 field_1d4;
    u8 field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_936de0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_936de0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_936de0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_936de0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_936de0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_936de0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_936de0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_936de0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_936de0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_936de0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_936de0_Self, field_1d4, 0x1d4);
PKMN_OFFSET_ASSERT(Unk_936de0_Self, field_1d8, 0x1d8);
struct Unk_936de0_Local38 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_936de0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_936de0_Local38, field_4, 0x4);
struct Unk_936de0_S0 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_936de0_S0, field_0, 0x0);
struct Unk_936de0_S3 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_936de0_S3, field_4, 0x4);
struct Unk_936de0_S1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_936de0_S1, field_8, 0x8);
struct Unk_936de0_S2 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_936de0_S2, field_0, 0x0);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
f32 Unk_e83a20(void*, void*);
extern u8 Unk_1f1b638 __attribute__((visibility("hidden")));

// 0x7100936de0
void Unk_936de0(void* a0) {
    Unk_936de0_Self* self = static_cast<Unk_936de0_Self*>(a0);
    Unk_936de0_Local38 l0;
    u64 r0;
    void* p0;
    s64 v0;
    u32 v1;
    u32 v2;
    void* p1;
    u64 v3;
    u32 v4;
    Unk_936de0_S1* p2;
    u32 v5;
    Unk_936de0_S2* p3;
    void* p4;
    u64 v6;
    u64 v7;
    u32 v8;
    u64 v9;
    u32 v10;
    u32 v11;
    u64 v12;
    u64 v13;
    u32 v14;
    u32 v15;
    u64 v16;
    u32 v17;
    r0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(self->field_20));
    if (self->field_1b8 != 0) {
        p0 = self->field_1b0;
        v0 = static_cast<s64>(r0) >> 0x20;
        v1 = static_cast<Unk_936de0_S0*>(p0)[v0].field_0;
        v2 = self->field_1d4;
        p1 = self->field_10;
        if (v1 != 3) {
            if (v1 == 1) {
                v3 = self->field_18;
                *reinterpret_cast<u64*>(&l0) = 0;
                Unk_14e6550(v3, &l0, 1, 0);
                v4 = 0;
            label0:;
                self->field_1d4 = v4;
                if (v2 != v4) {
                    if (v2 <= 5) {
                        p2 = &reinterpret_cast<Unk_936de0_S1*>(&Unk_1f1b638)[v2];
                        *reinterpret_cast<u64*>(&l0) = p2->field_8;
                        Unk_e83850_call(static_cast<const Unk_e83850*>(p1), p2);
                        Unk_e83430_call(static_cast<const Unk_e83430*>(p1), &l0);
                        if (self->field_1d8 != 0) {
                            Unk_e83930(static_cast<Unk_23f4760*>(p1), *reinterpret_cast<u64*>(&l0),
                                       Unk_e83a20(p1, &l0));
                        }
                    }
                    v5 = self->field_1d4;
                    if (v5 <= 5) {
                        p3 = &reinterpret_cast<Unk_936de0_S2*>(&Unk_1f1b638)[v5];
                        p4 = reinterpret_cast<u8*>(p3) + 0x8;
                        *reinterpret_cast<u64*>(&l0) = p3->field_0;
                        Unk_e83850_call(static_cast<const Unk_e83850*>(p1), p4);
                        Unk_e83430_call(static_cast<const Unk_e83430*>(p1), &l0);
                        if (self->field_1d8 != 0) {
                            Unk_e83930(static_cast<Unk_23f4760*>(p1), *reinterpret_cast<u64*>(&l0),
                                       Unk_e83a20(p1, &l0));
                        }
                    }
                }
            } else {
                if (v1 == 2) {
                    v6 = self->field_18;
                    *reinterpret_cast<u64*>(&l0) = 0x100000000;
                    v7 = v6;
                    v8 = 1;
                    goto label1;
                }
            }
            v9 = self->field_30;
            if (v9 == 0) {
                return;
            }
            reinterpret_cast<void (*)(void*, void*)>(v9)(
                self->field_50, static_cast<Unk_Stride<0x8>*>(self->field_1b0) + v0);
            self->field_1d8 = 0;
            return;
        }
        v10 = static_cast<Unk_936de0_S3*>(p0)[v0].field_4;
        v11 = self->field_1d0;
        if (v10 < v11) {
            v12 = self->field_b0;
            self->field_1d0 = v10;
            if (v12 != 0) {
                l0.field_0 = v10;
                reinterpret_cast<void (*)(void*, void*)>(v12)(self->field_d0, &l0);
            }
        } else {
            if (v11 + 4 <= v10) {
                v13 = self->field_b0;
                v14 = v10 - 3;
                self->field_1d0 = v14;
                if (v13 != 0) {
                    l0.field_0 = v14;
                    reinterpret_cast<void (*)(void*, void*)>(v13)(self->field_d0, &l0);
                }
            }
        }
        v15 = self->field_1d0;
        v16 = self->field_18;
        v17 = v10 - v15 + 2;
        l0.field_0 = 0;
        l0.field_4 = v17;
        v7 = v16;
        v8 = v17;
    label1:;
        Unk_14e6550(v7, &l0, 1, 0);
        v4 = v8;
        goto label0;
    }
    self->field_1d4 = static_cast<u32>(-1);
}
