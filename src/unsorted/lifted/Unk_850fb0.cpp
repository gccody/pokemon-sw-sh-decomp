// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae3c0;
struct Unk_7ee6b0;
struct Unk_7f09c0;
struct Unk_7fe250;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
struct Unk_8123d0_Arg;
struct Unk_828440;
struct Unk_8284d0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa20;
struct Unk_82aa80;
struct Unk_850fb0_Arg;
struct Unk_850fb0_Local70 {
    u16 field_0;
    u16 field_2;
    bool field_4;
    u8 _5[0x5];
    u16 field_a;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_850fb0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_850fb0_Local70, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_850fb0_Local70, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_850fb0_Local70, field_a, 0xa);
struct Unk_850fb0_Local60 {
    void* field_0;
    u16 field_8;
    u8 field_a;
    u8 _b[0x5];
};
PKMN_OFFSET_ASSERT(Unk_850fb0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_850fb0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_850fb0_Local60, field_a, 0xa);
struct Unk_850fb0_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_850fb0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_850fb0_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_850fb0_Arg2, field_2, 0x2);
struct Unk_850fb0_S0 {
    u64 _0[0x1];
};
void* Unk_82ab10(void*, u8);
bool Unk_7ef2b0_call(void*);
bool Unk_7ef540_call(void*);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_803560(void*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_7f09c0_getField76(const Unk_7f09c0*);
bool Unk_809c20(Unk_804630_Flow*, const Unk_7ee6b0*, u16);
void* Unk_82aa10_getField38(const Unk_82aa10*);
u16 Unk_82b560(u64, u8);
u64 Unk_82aa20_getField40(const Unk_82aa20*);
void Unk_8123d0(const Unk_811d90_Self*, Unk_8123d0_Arg*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
bool Unk_80c050(Unk_804630_Flow*, const Unk_7ee6b0*, bool*);
void Unk_812420(const Unk_811d90_Self*, const Unk_8123d0_Arg*);
u32 Unk_7f7ae0_call(u16, u32);
void Unk_8391f0(void*, void*, void*);
void* Unk_8284d0_getField180(const Unk_8284d0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_851240(void*, void*, void*);
void* Unk_828440_getField60(const Unk_828440*);

// 0x7100850fb0
void Unk_850fb0(Unk_23ae3c0* a0, Unk_23acc98_Result& a1, const Unk_850fb0_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_850fb0_Arg2*>(const_cast<Unk_850fb0_Arg*>(&a2))->field_0);
    u8 v0 = reinterpret_cast<Unk_850fb0_Arg2*>(const_cast<Unk_850fb0_Arg*>(&a2))->field_2;
    if (v0 == 0 && Unk_7ef2b0_call(r0)) {
        return;
    }
    u8 v1 = reinterpret_cast<Unk_850fb0_Arg2*>(const_cast<Unk_850fb0_Arg*>(&a2))->field_1;
    if (v1 != 0 && Unk_7ef540_call(r0)) {
        return;
    }
    void* r1 = Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
        Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0))));
    if (!Unk_803560(r1,
                    static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))))) {
        return;
    }
    u32 r2 = Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(r0));
    u32 r3 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
    if (Unk_809c20(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r0), static_cast<u16>(r2))) {
        return;
    }
    u16 r4 = Unk_82b560(Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0)),
                        static_cast<u8>(r3));
    Unk_850fb0_S0 l2;
    Unk_850fb0_Local60 l1;
    Unk_850fb0_Local70 l0;
    void* p0 = &l0.field_4;
    l0.field_4 = false;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x6) = static_cast<u32>(-1);
    l0.field_2 = r2;
    l0.field_a = -1;
    l0.field_0 = static_cast<u8>(r3);
    Unk_8123d0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               reinterpret_cast<Unk_8123d0_Arg*>(&l0));
    if (!Unk_80c050(static_cast<Unk_804630_Flow*>(
                        Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                    static_cast<const Unk_7ee6b0*>(r0), static_cast<bool*>(p0))) {
        return;
    }
    Unk_812420(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               reinterpret_cast<const Unk_8123d0_Arg*>(&l0));
    if (Unk_7f7ae0_call(static_cast<u16>(r2), 0x13) != 0) {
        if (Unk_82b560(Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0)),
                       static_cast<u8>(r3)) == r4) {
            l1.field_0 = r0;
            l1.field_8 = 0;
            l1.field_a = 1;
            Unk_8391f0(Unk_8284d0_getField180(static_cast<const Unk_8284d0*>(
                           Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
                       &l2, &l1);
        }
        l1.field_0 = r0;
        l1.field_8 = r2;
        l1.field_a = 1;
        Unk_851240(Unk_828440_getField60(static_cast<const Unk_828440*>(
                       Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
                   &l2, &l1);
    }
    *reinterpret_cast<bool*>(&a1) = true;
}
