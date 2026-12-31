// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_804630_Flow;
struct Unk_23acc98;
struct Unk_23ae680;
struct Unk_7c2d80_Main;
struct Unk_7e8a20;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7fe1d0;
struct Unk_7fe250;
struct Unk_811d90_Self;
struct Unk_828650;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa00;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_830590_Value;
struct Unk_8546d0_Arg;
struct Unk_8546d0_Result;
struct Unk_8546d0_S0;
struct Unk_8546d0_Local80 {
    void* field_0;
    u64 field_8;
    Unk_8546d0_S0* field_10;
    u8 field_18;
    u8 _19[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8546d0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8546d0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8546d0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8546d0_Local80, field_18, 0x18);
struct Unk_8546d0_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8546d0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8546d0_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8546d0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8546d0_Arg2, field_8, 0x8);
struct Unk_8546d0_Local88 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_8546d0_Local88, field_0, 0x0);
struct Unk_8546d0_S0 {
    u64 _0[0x5];
};
void* Unk_82ab10(void*, u8);
u64 Unk_7ed220(Unk_7ecc90_Con*, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
u8 Unk_82abb0(void*, u8);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u32 Unk_7cb490(u8);
u8 Unk_7cbf20(const Unk_7c2d80_Main*, u8);
u32 Unk_7c9b60(void*, u8, u8);
void* Unk_82aae0(const Unk_23acc98*, u8);
u8 Unk_803790(void*, u8);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_7e8e10(Unk_7e8a20*, u16, u8);
void* Unk_82aa00_getField30(const Unk_82aa00*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_812600(const Unk_811d90_Self*, u8);
void Unk_8126d0(const Unk_811d90_Self*, u8);
void Unk_8124b0(void*, u8, u32, s32);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_804ad0(Unk_804630_Flow*, u32, u32, u32, u32, void*, Unk_830590_Value*);
void Unk_83fef0(void*, void*, void*);
void* Unk_828650_getField480(const Unk_828650*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x71008546d0
void Unk_8546d0(Unk_23ae680* a0, Unk_8546d0_Result& a1, const Unk_8546d0_Arg& a2) {
    *reinterpret_cast<u32*>(&a1) = 7;
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_8546d0_Arg2*>(const_cast<Unk_8546d0_Arg*>(&a2))->field_0);
    u64 r1 =
        Unk_7ed220(static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(
                       Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0))))),
                   reinterpret_cast<Unk_8546d0_Arg2*>(const_cast<Unk_8546d0_Arg*>(&a2))->field_1);
    if (Unk_82abb0(a0,
                   reinterpret_cast<Unk_8546d0_Arg2*>(const_cast<Unk_8546d0_Arg*>(&a2))->field_0) ==
        5) {
        Unk_82a9b0_getField8(reinterpret_cast<const Unk_82a9b0*>(a0));
        u32 r2 = Unk_7cb490(
            reinterpret_cast<Unk_8546d0_Arg2*>(const_cast<Unk_8546d0_Arg*>(&a2))->field_0);
        u8 r3 = Unk_7cbf20(static_cast<const Unk_7c2d80_Main*>(
                               Unk_82a9b0_getField8(reinterpret_cast<const Unk_82a9b0*>(a0))),
                           static_cast<u8>(r2));
        u32 v0 = r3;
        if (r3 != 0) {
            u32 v1 = 0;
            do {
                u32 r4 = Unk_7c9b60(Unk_82a9b0_getField8(reinterpret_cast<const Unk_82a9b0*>(a0)),
                                    static_cast<u8>(r2), static_cast<u8>(v1));
                void* r5 =
                    Unk_82aae0(reinterpret_cast<const Unk_23acc98*>(a0), static_cast<u8>(r4));
                u8 r6 =
                    Unk_803790(Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                                   Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0)))),
                               static_cast<u8>(r4));
                if (r5 != nullptr && r6 != 0x1f) {
                    u32 r7 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r5));
                    u32 v2 = static_cast<u8>(r7);
                    Unk_7e8e10(static_cast<Unk_7e8a20*>(
                                   Unk_82aa00_getField30(reinterpret_cast<const Unk_82aa00*>(a0))),
                               static_cast<u16>(v2), 4);
                    Unk_7e8e10(static_cast<Unk_7e8a20*>(
                                   Unk_82aa00_getField30(reinterpret_cast<const Unk_82aa00*>(a0))),
                               static_cast<u16>(v2), static_cast<u8>(5));
                }
                u32 v3 = v1 + 1;
                v1 = v3;
            } while (v0 != v1);
        }
        void* r8 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
        Unk_812600(static_cast<const Unk_811d90_Self*>(r8),
                   static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))));
        void* r9 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
        Unk_8126d0(static_cast<const Unk_811d90_Self*>(r9),
                   static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))));
    }
    void* r10 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
    u32 r11 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
    u32 v4 = reinterpret_cast<Unk_8546d0_Arg2*>(const_cast<Unk_8546d0_Arg*>(&a2))->field_4;
    Unk_8124b0(r10, static_cast<u8>(r11), v4, Unk_7eef50(static_cast<const Unk_7ee6b0*>(r0), 0xc));
    void* r12 = Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0));
    u32 v5 = reinterpret_cast<Unk_8546d0_Arg2*>(const_cast<Unk_8546d0_Arg*>(&a2))->field_4;
    Unk_8546d0_Local80 l1;
    Unk_8546d0_Local88 l2;
    Unk_8546d0_S0 l0;
    Unk_804ad0(static_cast<Unk_804630_Flow*>(r12), v5, v5, v5, 0, r0,
               reinterpret_cast<Unk_830590_Value*>(&l0));
    u8 v6 = reinterpret_cast<Unk_8546d0_Arg2*>(const_cast<Unk_8546d0_Arg*>(&a2))->field_8;
    l1.field_0 = r0;
    l1.field_10 = &l0;
    l1.field_8 = r1;
    l1.field_18 = v6;
    Unk_83fef0(Unk_828650_getField480(static_cast<const Unk_828650*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l2, &l1);
    *reinterpret_cast<u32*>(&a1) = l2.field_0;
}
