// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23acf58;
struct Unk_7ee6b0;
struct Unk_7f2e70;
struct Unk_7fe250;
struct Unk_804630_Flow;
struct Unk_80e1b0;
struct Unk_80e250;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa30;
struct Unk_82ad10;
struct Unk_82ad30;
struct Unk_82f450_Arg;
struct Unk_82f840_List;
struct Unk_82aa30_Result {
    u32 _0[0xd];
    u8 field_34;
};
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_34, 0x34);
struct Unk_82f450_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u32 field_8;
    u8 field_c;
    u8 _d[0x1];
    u16 field_e;
    u32 field_10;
    u8 field_14;
    u8 field_15;
    u8 _16[0x2];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_82f450_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82f450_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_82f450_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_82f450_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82f450_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_82f450_Arg2, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_82f450_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82f450_Arg2, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_82f450_Arg2, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_82f450_Arg2, field_18, 0x18);
void* Unk_82ab10(void*, u8);
bool Unk_82ad10_call(const Unk_82ad10*);
bool Unk_82ad30_call(const Unk_82ad30*);
void* Unk_803560(void*, u8);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_82f6e0(void*, void*, void*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80e1b0_call(const Unk_80e1b0*, u32, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
Unk_82aa30_Result* Unk_82aa30_call(const Unk_82aa30*);
s32 Unk_807250(Unk_804630_Flow*, const Unk_7ee6b0*, u32, u8, u16, u32);
void* Unk_82aa10_getField38(const Unk_82aa10*);
u8 Unk_7f12d0(const Unk_7ee6b0*);
bool Unk_7f2e70_check(const Unk_7f2e70*);
bool Unk_807150(Unk_804630_Flow*, const Unk_7ee6b0*, u32, u8, u32, u8, u32);
void Unk_8070e0(Unk_804630_Flow*, const Unk_7ee6b0*, u32);
void Unk_80e1f0(void*, void*, u16);
void Unk_80e250_call(const Unk_80e250*, u32, u32, u32);
void Unk_82f840(Unk_82f840_List*, u32);
bool Unk_7f0c00(const Unk_7ee6b0*, u32, s32);

// 0x710082f450
void Unk_82f450(Unk_23acf58* a0, Unk_23acc98_Result& a1, const Unk_82f450_Arg& a2) {
    u8 v0;
    void* p0;
    void* r0;
    void* r1;
    u8 v1;
    void* p1;
    bool r2;
    void* r3;
    void* r4;
    s32 r5;
    u32 v2;
    u8 r6;
    bool v3;
    bool r7;
    u32 v4;
    u32 v5;
    u8 r8;
    void* r9;
    u32 v6;
    bool v7;
    *reinterpret_cast<bool*>(&a1) = false;
    v0 = reinterpret_cast<Unk_82f450_Arg2*>(const_cast<Unk_82f450_Arg*>(&a2))->field_0;
    if (v0 == 0x1f) {
        p0 = nullptr;
    } else {
        r0 = Unk_82ab10(a0, v0);
        p0 = r0;
    }
    r1 = Unk_82ab10(a0,
                    reinterpret_cast<Unk_82f450_Arg2*>(const_cast<Unk_82f450_Arg*>(&a2))->field_1);
    v1 = reinterpret_cast<Unk_82f450_Arg2*>(const_cast<Unk_82f450_Arg*>(&a2))->field_14;
    p1 = reinterpret_cast<Unk_82f450_Arg2*>(const_cast<Unk_82f450_Arg*>(&a2))->field_18;
    r2 = Unk_82ad10_call(reinterpret_cast<const Unk_82ad10*>(a0));
    if (r2 && Unk_82ad30_call(reinterpret_cast<const Unk_82ad30*>(a0))) {
        return;
    }
    r3 = Unk_803560(Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                        Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0)))),
                    reinterpret_cast<Unk_82f450_Arg2*>(const_cast<Unk_82f450_Arg*>(&a2))->field_1);
    if (!(static_cast<u32>(reinterpret_cast<u64>(r3)) & 1)) {
        return;
    }
    if (Unk_82f6e0(r3, p0, r1)) {
        if (v1 == 0) {
            return;
        }
        r4 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
        Unk_80e1b0_call(static_cast<const Unk_80e1b0*>(r4), 0x17b,
                        Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1)));
        Unk_82aa30_call(reinterpret_cast<const Unk_82aa30*>(a0))->field_34 = 1;
        return;
    }
    r5 = Unk_807250(static_cast<Unk_804630_Flow*>(
                        Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                    static_cast<const Unk_7ee6b0*>(r1),
                    reinterpret_cast<Unk_82f450_Arg2*>(const_cast<Unk_82f450_Arg*>(&a2))->field_4,
                    reinterpret_cast<Unk_82f450_Arg2*>(const_cast<Unk_82f450_Arg*>(&a2))->field_0,
                    reinterpret_cast<Unk_82f450_Arg2*>(const_cast<Unk_82f450_Arg*>(&a2))->field_e,
                    reinterpret_cast<Unk_82f450_Arg2*>(const_cast<Unk_82f450_Arg*>(&a2))->field_8);
    v2 = reinterpret_cast<Unk_82f450_Arg2*>(const_cast<Unk_82f450_Arg*>(&a2))->field_4;
    if (v2 == 9) {
        r6 = Unk_7f12d0(static_cast<const Unk_7ee6b0*>(r1));
        if ((r5 >= 1 && r6 == 3) || (r5 < 0 && !r6)) {
            v3 = false;
        label0:;
            if (v3) {
                r7 = Unk_7f2e70_check(static_cast<const Unk_7f2e70*>(r1));
                if (!r7 ||
                    reinterpret_cast<Unk_82f450_Arg2*>(const_cast<Unk_82f450_Arg*>(&a2))
                            ->field_15 != 0 ||
                    Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1)) ==
                        reinterpret_cast<Unk_82f450_Arg2*>(const_cast<Unk_82f450_Arg*>(&a2))
                            ->field_0) {
                    if (Unk_807150(
                            static_cast<Unk_804630_Flow*>(
                                Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                            static_cast<const Unk_7ee6b0*>(r1),
                            reinterpret_cast<Unk_82f450_Arg2*>(const_cast<Unk_82f450_Arg*>(&a2))
                                ->field_4,
                            reinterpret_cast<Unk_82f450_Arg2*>(const_cast<Unk_82f450_Arg*>(&a2))
                                ->field_0,
                            r5,
                            reinterpret_cast<Unk_82f450_Arg2*>(const_cast<Unk_82f450_Arg*>(&a2))
                                ->field_c,
                            reinterpret_cast<Unk_82f450_Arg2*>(const_cast<Unk_82f450_Arg*>(&a2))
                                ->field_10)) {
                        *reinterpret_cast<bool*>(&a1) = true;
                        return;
                    }
                    if (v1 != 0) {
                        Unk_82aa30_call(reinterpret_cast<const Unk_82aa30*>(a0))->field_34 = 1;
                        Unk_8070e0(
                            static_cast<Unk_804630_Flow*>(
                                Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                            static_cast<const Unk_7ee6b0*>(r1),
                            reinterpret_cast<Unk_82f450_Arg2*>(const_cast<Unk_82f450_Arg*>(&a2))
                                ->field_10);
                    }
                    if (p1 == nullptr) {
                        return;
                    }
                    v4 = 4;
                } else {
                    if (v1 != 0) {
                        Unk_80e1f0(Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
                                   r1, 0x120);
                    }
                    if (p1 == nullptr) {
                        return;
                    }
                    v4 = 3;
                }
            } else {
                if (v1 != 0) {
                    v5 = reinterpret_cast<Unk_82f450_Arg2*>(const_cast<Unk_82f450_Arg*>(&a2))
                             ->field_4;
                    if (v5 != 9) {
                        r8 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1));
                        r9 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
                        v6 = r8;
                        if (r5 >= 1) {
                            Unk_80e250_call(static_cast<const Unk_80e250*>(r9), 0xd4, v6, v5);
                        } else {
                            Unk_80e250_call(static_cast<const Unk_80e250*>(r9), 0xf0, v6, v5);
                        }
                    }
                    Unk_82aa30_call(reinterpret_cast<const Unk_82aa30*>(a0))->field_34 = 1;
                }
                if (p1 == nullptr) {
                    return;
                }
                v4 = 2;
            }
            Unk_82f840(static_cast<Unk_82f840_List*>(p1), v4);
            return;
        }
        v7 = true;
    } else {
        v7 = Unk_7f0c00(static_cast<const Unk_7ee6b0*>(r1), v2, r5);
    }
    v3 = v7;
    goto label0;
}
