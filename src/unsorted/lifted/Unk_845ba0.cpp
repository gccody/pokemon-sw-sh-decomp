// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7f2f80;
struct Unk_7f2fc0;
struct Unk_80e250;
struct Unk_82a9e0;
struct Unk_82aa50;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_845ba0_Arg2 {
    void* field_0;
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_845ba0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_845ba0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_845ba0_Arg2, field_c, 0xc);
struct Unk_845ba0_Local80_0;
struct Unk_845ba0_Local80 {
    Unk_845ba0_Local80_0* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_845ba0_Local80, field_0, 0x0);
struct Unk_845ba0_Local80_0 {
    void* field_0;
    u8 _8[0x58];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_845ba0_Local80_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_845ba0_Local80_0, field_60, 0x60);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_7f0aa0(const Unk_7ee6b0*, u32);
bool Unk_7f2fc0_check(const Unk_7f2fc0*);
void Unk_845d10(void*, void*, void*, u32, u32, u32);
u32 Unk_82ccc0(void*, u64);
void* Unk_82aa50_getField48(const Unk_82aa50*);
void Unk_7f1400(u64, u32);
void Unk_7f2f80_set(Unk_7f2f80*, u8, u32);
void Unk_82d2e0(u64, u8, u32);
void Unk_80e250_call(const Unk_80e250*, u32, u32, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x7100845ba0
void Unk_845ba0(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_845ba0_Arg2* p2_ = static_cast<Unk_845ba0_Arg2*>(a2);
    *p1_ = false;
    void* p0 = p2_->field_0;
    u32 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p0));
    u32 v0 = p2_->field_8;
    if (v0 - 0x206 > 2) {
        return;
    }
    u8 v1 = p2_->field_c;
    if (Unk_7f0aa0(static_cast<const Unk_7ee6b0*>(p0), 0xa)) {
        return;
    }
    if (Unk_7f2fc0_check(static_cast<const Unk_7f2fc0*>(p0))) {
        return;
    }
    u32 l0;
    l0 = 0;
    Unk_845ba0_Local80 l1;
    Unk_845d10(a0, &l1, &l0, r0, v0, v1);
    u32 v2 = l0;
    if (v2 == 0) {
        return;
    }
    Unk_845ba0_Local80_0* p1 = l1.field_0;
    u32 r1 = Unk_82ccc0(Unk_82aa50_getField48(static_cast<const Unk_82aa50*>(a0)),
                        reinterpret_cast<u64>(p1));
    Unk_845ba0_Local80_0* p5;
    if (v2 != 1) {
        u64 v3 = 0;
        Unk_845ba0_Local80_0* p2 = p1;
        u32 v4 = r1;
        do {
            u32 r2 = Unk_82ccc0(
                Unk_82aa50_getField48(static_cast<const Unk_82aa50*>(a0)),
                reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x60>*>(p1->field_60) + v3));
            u32 v5 = static_cast<u8>(r2);
            u32 v6 = static_cast<u8>(v4);
            Unk_845ba0_Local80_0* p3 =
                v5 < v6 ? reinterpret_cast<Unk_845ba0_Local80_0*>(
                              reinterpret_cast<Unk_Stride<0x60>*>(p1->field_60) + v3)
                        : p2;
            Unk_845ba0_Local80_0* p4 = reinterpret_cast<Unk_845ba0_Local80_0*>(
                reinterpret_cast<Unk_Stride<0x60>*>(p1->field_60) + v3);
            v3 = v3 + 1;
            p2 = p3;
            v4 = v5 < v6 ? r2 : v4;
        } while (v3 != static_cast<u64>(v2) - 1);
        p5 = p2;
    } else {
        p5 = p1;
    }
    void* p6 = p5->field_0;
    u32 r3 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p6));
    Unk_7f1400(reinterpret_cast<u64>(p0), 0xa);
    Unk_7f2f80_set(static_cast<Unk_7f2f80*>(p6), static_cast<u8>(r0), v0);
    Unk_82d2e0(reinterpret_cast<u64>(Unk_82aa50_getField48(static_cast<const Unk_82aa50*>(a0))),
               static_cast<u8>(r3), 0);
    Unk_80e250_call(
        static_cast<const Unk_80e250*>(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
        0x612, static_cast<u8>(r0), static_cast<u8>(r3));
    *p1_ = true;
}
