// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae9e0;
struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
struct Unk_8123d0_Arg;
struct Unk_828440;
struct Unk_82a9e0;
struct Unk_82aa00;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_857770_Arg;
struct Unk_857770_Local68 {
    u16 field_0;
    u16 field_2;
    bool field_4;
    u8 _5[0x5];
    u16 field_a;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_857770_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_857770_Local68, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_857770_Local68, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_857770_Local68, field_a, 0xa);
struct Unk_857770_Local50 {
    void* field_0;
    u16 field_8;
    u8 field_a;
    u8 _b[0x5];
};
PKMN_OFFSET_ASSERT(Unk_857770_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_857770_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_857770_Local50, field_a, 0xa);
struct Unk_857770_Arg2 {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u8 field_4;
    u8 _5[0x3];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_857770_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_857770_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_857770_Arg2, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_857770_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_857770_Arg2, field_8, 0x8);
struct Unk_857770_S0 {
    u64 _0[0x1];
};
void* Unk_82ab10(void*, u8);
bool Unk_7ef2b0_call(void*);
void* Unk_859320(void*, void*, u32);
void* Unk_82aa00_getField30(const Unk_82aa00*);
void Unk_8123d0(const Unk_811d90_Self*, Unk_8123d0_Arg*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
bool Unk_80c100(Unk_804630_Flow*, const Unk_7ee6b0*, u8, bool*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_812420(const Unk_811d90_Self*, const Unk_8123d0_Arg*);
void Unk_859440_call(void*, void*);
bool Unk_786d90(u16);
void Unk_80f810(const Unk_811d90_Self*, const Unk_7ee6b0*, u32);
void Unk_851240(void*, void*, void*);
void* Unk_828440_getField60(const Unk_828440*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x7100857770
void Unk_857770(Unk_23ae9e0* a0, Unk_23acc98_Result& a1, const Unk_857770_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_857770_Arg2*>(const_cast<Unk_857770_Arg*>(&a2))->field_1);
    if (Unk_7ef2b0_call(r0)) {
        return;
    }
    void* r1 =
        Unk_859320(Unk_82aa00_getField30(reinterpret_cast<const Unk_82aa00*>(a0)), r0,
                   reinterpret_cast<Unk_857770_Arg2*>(const_cast<Unk_857770_Arg*>(&a2))->field_2);
    if (r1 == nullptr) {
        return;
    }
    Unk_857770_Local50 l1;
    Unk_857770_S0 l2;
    Unk_857770_Local68 l0;
    void* p0 = &l0.field_4;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x6) = static_cast<u32>(-1);
    l0.field_4 = false;
    l0.field_a = -1;
    l0.field_0 = reinterpret_cast<Unk_857770_Arg2*>(const_cast<Unk_857770_Arg*>(&a2))->field_1;
    l0.field_2 = reinterpret_cast<Unk_857770_Arg2*>(const_cast<Unk_857770_Arg*>(&a2))->field_2;
    Unk_8123d0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               reinterpret_cast<Unk_8123d0_Arg*>(&l0));
    bool r2 =
        Unk_80c100(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r0),
                   reinterpret_cast<Unk_857770_Arg2*>(const_cast<Unk_857770_Arg*>(&a2))->field_0,
                   static_cast<bool*>(p0));
    u32 v0 = reinterpret_cast<Unk_857770_Arg2*>(const_cast<Unk_857770_Arg*>(&a2))->field_8;
    if (v0 != 2 && (v0 != 0 || r2)) {
        Unk_812420(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   reinterpret_cast<const Unk_8123d0_Arg*>(&l0));
    }
    Unk_859440_call(Unk_82aa00_getField30(reinterpret_cast<const Unk_82aa00*>(a0)), r1);
    u8 v1 = reinterpret_cast<Unk_857770_Arg2*>(const_cast<Unk_857770_Arg*>(&a2))->field_4;
    if (v1 != 0 &&
        Unk_786d90(reinterpret_cast<Unk_857770_Arg2*>(const_cast<Unk_857770_Arg*>(&a2))->field_2)) {
        Unk_80f810(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r0), 0);
    }
    if (r2) {
        u16 v2 = reinterpret_cast<Unk_857770_Arg2*>(const_cast<Unk_857770_Arg*>(&a2))->field_2;
        l1.field_0 = r0;
        l1.field_8 = v2;
        l1.field_a = 1;
        Unk_851240(Unk_828440_getField60(static_cast<const Unk_828440*>(
                       Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
                   &l2, &l1);
    }
    *reinterpret_cast<bool*>(&a1) = true;
}
