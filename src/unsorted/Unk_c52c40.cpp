// Scope: common
#include <types.h>
struct Unk_59b090;
struct Unk_59b0d0;
struct Unk_59b100;
struct Unk_59b130;
struct Unk_c52c40_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c52c40_Local38, field_0, 0x0);
struct Unk_c52c40_Self {
    u64 _0[0xf];
    void* field_78;
    s32 field_80;
    f32 field_84;
    f32 field_88;
    f32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_c52c40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c52c40_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c52c40_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_c52c40_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c52c40_Self, field_8c, 0x8c);
struct Unk_c52c40_Local38_ {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c52c40_Local38_, field_0, 0x0);
u64 Unk_59b090_call(const Unk_59b090*, u64);
void Unk_59b0c0(void*, void*, u32);
u64 Unk_59b100_call(const Unk_59b100*, u64);
void Unk_59b130_call(const Unk_59b130*, u64, f32);
s32 Unk_59b0d0_call(const Unk_59b0d0*, u64);
extern const u32 Unk_1b16240[] __attribute__((visibility("hidden")));
extern const f32 Unk_1b16300[] __attribute__((visibility("hidden")));
extern u8 Unk_27d9740;
extern u8 Unk_27d9760;

// 0x7100c52c40
void Unk_c52c40(u64 a0, u32 a1) {
    s32 v0 = reinterpret_cast<Unk_c52c40_Self*>(a0)->field_80;
    if (v0 == static_cast<s32>(a1)) {
        return;
    }
    u32 v2;
    if (a1 <= 7) {
        u32 v1 = Unk_1b16240[static_cast<s32>(a1)];
        v2 = v1;
    } else {
        v2 = 0;
    }
    if (v0 == 7) {
        f32 v4;
        if (a1 <= 7) {
            f32 v3 = Unk_1b16300[static_cast<s32>(a1)];
            v4 = v3;
        } else {
            v4 = 0.0f;
        }
        Unk_c52c40_Local38_ l0;
        {
            *reinterpret_cast<u64*>(&l0) = Unk_59b090_call(
                static_cast<const Unk_59b090*>(reinterpret_cast<Unk_c52c40_Self*>(a0)->field_78),
                reinterpret_cast<u64>(&Unk_27d9740));
            if (l0.field_0 != 0) {
                Unk_59b0c0(reinterpret_cast<Unk_c52c40_Self*>(a0)->field_78, &l0, v2);
            }
            *reinterpret_cast<u64*>(&l0) = Unk_59b100_call(
                static_cast<const Unk_59b100*>(reinterpret_cast<Unk_c52c40_Self*>(a0)->field_78),
                reinterpret_cast<u64>(&Unk_27d9740));
            if (l0.field_0 != 0) {
                Unk_59b130_call(static_cast<const Unk_59b130*>(
                                    reinterpret_cast<Unk_c52c40_Self*>(a0)->field_78),
                                reinterpret_cast<u64>(&l0), v4);
            }
        }
        reinterpret_cast<Unk_c52c40_Self*>(a0)->field_88 = v4;
        reinterpret_cast<Unk_c52c40_Self*>(a0)->field_8c = v4;
    } else {
        Unk_c52c40_Local38 l1;
        *reinterpret_cast<u64*>(&l1) = Unk_59b090_call(
            static_cast<const Unk_59b090*>(reinterpret_cast<Unk_c52c40_Self*>(a0)->field_78),
            reinterpret_cast<u64>(&Unk_27d9740));
        if (l1.field_0 != 0) {
            Unk_59b0c0(reinterpret_cast<Unk_c52c40_Self*>(a0)->field_78, &l1, v2);
        }
        f32 v6;
        if (a1 <= 7) {
            f32 v5 = Unk_1b16300[static_cast<s32>(a1)];
            v6 = v5;
        } else {
            v6 = 0.0f;
        }
        f32 v7 = reinterpret_cast<Unk_c52c40_Self*>(a0)->field_88;
        reinterpret_cast<Unk_c52c40_Self*>(a0)->field_8c = v6;
        f32 v9;
        if (v7 >= 6.0f) {
            f32 v8 = v7 + -6.0f;
            reinterpret_cast<Unk_c52c40_Self*>(a0)->field_88 = v8;
            v9 = v8;
        } else {
            v9 = v7;
        }
        if (v6 < v9) {
            reinterpret_cast<Unk_c52c40_Self*>(a0)->field_8c = v6 + 6.0f;
        }
        *reinterpret_cast<u64*>(&l1) = Unk_59b090_call(
            static_cast<const Unk_59b090*>(reinterpret_cast<Unk_c52c40_Self*>(a0)->field_78),
            reinterpret_cast<u64>(&Unk_27d9760));
        s32 n = l1.field_0 != 0
                    ? Unk_59b0d0_call(static_cast<const Unk_59b0d0*>(
                                          reinterpret_cast<Unk_c52c40_Self*>(a0)->field_78),
                                      reinterpret_cast<u64>(&l1))
                    : 5;
        if (n < 2)
            n = 1;
        reinterpret_cast<Unk_c52c40_Self*>(a0)->field_84 =
            (reinterpret_cast<Unk_c52c40_Self*>(a0)->field_8c -
             reinterpret_cast<Unk_c52c40_Self*>(a0)->field_88) /
            static_cast<f32>(n);
    }
    reinterpret_cast<Unk_c52c40_Self*>(a0)->field_80 = a1;
}
