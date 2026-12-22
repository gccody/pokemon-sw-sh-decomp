// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_23acc98_Result;
struct Unk_23adad8;
struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7f8cf0;
struct Unk_7f98e0_Arg;
struct Unk_7fe1d0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_80e920_Self;
struct Unk_811d90_Self;
struct Unk_828ae0;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_82ac50;
struct Unk_82ac60;
struct Unk_840b50_Arg;
struct Unk_840b50_List;
struct Unk_849470_Local68 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x24];
};
PKMN_OFFSET_ASSERT(Unk_849470_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_849470_Local68, field_4, 0x4);
struct Unk_849470_S0 {
    u64 _0[0x1];
};
struct Unk_84a240_S0 {
    u64 _0[0x1];
};
struct Unk_84a240_S1 {
    u64 _0[0x1];
};
u32 Unk_82abe0(const Unk_23acc98*, const Unk_7ee6b0*);
u64 Unk_7f87a0(u8, u8);
bool Unk_80f100(const Unk_80e920_Self*, u32, u32, const u64*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_812820(const Unk_811d90_Self*, u32, u32, void*);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_840b50(Unk_23adad8*, Unk_23acc98_Result&, const Unk_840b50_Arg&);
void* Unk_828ae0_getFielddc0(const Unk_828ae0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
u32 Unk_82ac50_call(const Unk_82ac50*);
u32 Unk_82ac60_call(const Unk_82ac60*);
void Unk_7f8cf0_set(Unk_7f8cf0*, u32, u8);
u8 Unk_7f8d20(const Unk_7f98e0_Arg*, u32, u8, u8*);
void* Unk_82aae0(const Unk_23acc98*, u8);
bool Unk_7ef2b0_call(void*);

// 0x7100849470
bool Unk_849470(void* a0, void* a1) {
    u32 r0 = Unk_82abe0(static_cast<const Unk_23acc98*>(a0), static_cast<const Unk_7ee6b0*>(a1));
    u64 l0;
    l0 = Unk_7f87a0(0x1f, 5);
    if (!Unk_80f100(static_cast<const Unk_80e920_Self*>(
                        Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                    r0, 3, reinterpret_cast<const u64*>(&l0))) {
        return false;
    }
    Unk_812820(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               r0, 3, &l0);
    Unk_849470_S0 l2;
    Unk_849470_Local68 l1;
    *reinterpret_cast<u16*>(&l1) = 0x1f;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l1.field_4));
    l1.field_0 = 0x1f;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l1.field_4), 1, 0x9d);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l1.field_4), static_cast<u8>(r0));
    Unk_840b50(static_cast<Unk_23adad8*>(Unk_828ae0_getFielddc0(static_cast<const Unk_828ae0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l2),
               *reinterpret_cast<Unk_840b50_Arg*>(&l1));
    return true;
}

// 0x710084a240
void* Unk_84a240(void* a0, void* a1, void* a2) {
    u8* p1_ = static_cast<u8*>(a1);
    *p1_ = 5;
    void* r0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* r1 = Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0));
    void* r2 = Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(r1));
    u32 r3 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2));
    u32 r4 = Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(r0), static_cast<Unk_7ecc90_Con*>(r2),
                        static_cast<u8>(r3));
    u32 r5 = Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0));
    u32 r6 = Unk_82ac60_call(static_cast<const Unk_82ac60*>(a0));
    Unk_84a240_S1 l1;
    Unk_84a240_S0 l0;
    Unk_7f8cf0_set(reinterpret_cast<Unk_7f8cf0*>(&l0), 7, static_cast<u8>(r4));
    u8 r7 = Unk_7f8d20(reinterpret_cast<const Unk_7f98e0_Arg*>(&l0), r5, static_cast<u8>(r6),
                       reinterpret_cast<u8*>(&l1));
    if (r7 == 0) {
        return nullptr;
    }
    u64 v0 = 0;
    void* r8;
    for (;;) {
        u8 v1 = reinterpret_cast<u8*>(&l1)[v0];
        r8 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), v1);
        bool r9 = Unk_7ef2b0_call(r8);
        if (!r9) {
            break;
        }
        if (v0 + 1 >= r7) {
            return r8;
        }
        v0 = v0 + 1;
    }
    u8 v2 = reinterpret_cast<u8*>(&l1)[v0];
    *p1_ = v2;
    return r8;
}
