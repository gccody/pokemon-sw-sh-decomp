// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23acd98;
struct Unk_7ee6b0;
struct Unk_7ee800;
struct Unk_7f2e70;
struct Unk_80e230;
struct Unk_80e820;
struct Unk_811d90_Self;
struct Unk_828570;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_82c210_Arg;
struct Unk_83e400_Local48 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_83e400_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83e400_Local48, field_1, 0x1);
struct Unk_83e400_S0 {
    u64 _0[0x1];
};
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_7ee800_getField273(const Unk_7ee800*);
void Unk_80e820_call(const Unk_80e820*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
bool Unk_7f2e70_check(const Unk_7f2e70*);
void Unk_80e1f0(void*, void*, u16);
u32 Unk_7f79e0(Unk_7ee6b0*, u32, bool);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u32 Unk_82abb0(void*, u8);
void Unk_80fb90(void*, void*, u32, u32, u32, bool);
void Unk_82c210(Unk_23acd98*, Unk_23acc98_Result&, const Unk_82c210_Arg&);
void* Unk_828570_getField2c0(const Unk_828570*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_810870(const Unk_811d90_Self*, u8, u16);
void Unk_812000(const Unk_811d90_Self*, u32);
void Unk_80e230_call(const Unk_80e230*, u32, u32);
void Unk_80e030(void*, u16, u32, u64);

// 0x710083e400
void Unk_83e400(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    void** p2_ = static_cast<void**>(a2);
    *p1_ = false;
    void* p0 = *p2_;
    u32 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p0));
    if (Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(p0))) {
        Unk_80e820_call(static_cast<const Unk_80e820*>(
            Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))));
        return;
    }
    if (Unk_7f2e70_check(static_cast<const Unk_7f2e70*>(p0))) {
        Unk_80e1f0(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), p0, 0x426);
        return;
    }
    u32 r1 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(p0), 4, true);
    if (r1 < Unk_7eef50(static_cast<const Unk_7ee6b0*>(p0), 0xe)) {
        u32 r2 = Unk_82abb0(a0, static_cast<u8>(r0));
        if (static_cast<u8>(r2) == 5) {
            return;
        }
        u32 r3 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(p0), 4, true);
        Unk_80fb90(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), p0, -r3, 0xe, r0, 1);
        Unk_83e400_Local48 l0;
        l0.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p0));
        l0.field_1 = 1;
        Unk_83e400_S0 l1;
        Unk_82c210(static_cast<Unk_23acd98*>(Unk_828570_getField2c0(static_cast<const Unk_828570*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                   *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                   *reinterpret_cast<Unk_82c210_Arg*>(&l0));
        Unk_810870(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   static_cast<u8>(r0), static_cast<u16>(r3));
        Unk_812000(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   r2);
        Unk_80e230_call(static_cast<const Unk_80e230*>(
                            Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                        0x422, static_cast<u8>(r0));
        *p1_ = true;
        return;
    }
    Unk_80e030(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), 0x8c, 0, 0);
}
