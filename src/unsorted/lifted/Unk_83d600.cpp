// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7ee6c0;
struct Unk_7fe1d0;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
struct Unk_828680;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa50;
struct Unk_82aa80;
struct Unk_83d600_Arg2 {
    void* field_0;
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_83d600_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83d600_Arg2, field_8, 0x8);
struct Unk_83d600_S0 {
    u64 _0[0x1];
};
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u32 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_812190(const Unk_811d90_Self*, u32, u16);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_82cee0(void*, u8);
void* Unk_82aa50_getField48(const Unk_82aa50*);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
void Unk_811d90(const Unk_811d90_Self*, u8);
void Unk_807d10(Unk_804630_Flow*, const Unk_7ee6b0*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_829e50(void*, void*, void*);
void* Unk_828680_getField4c0(const Unk_828680*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_8107f0(const Unk_811d90_Self*, u8);

// 0x710083d600
void Unk_83d600(void* a0, void*, void* a2) {
    Unk_83d600_Arg2* p2_ = static_cast<Unk_83d600_Arg2*>(a2);
    u32 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2_->field_0));
    void* p0 = p2_->field_0;
    u16 v0 = p2_->field_8;
    u32 r1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p0));
    void* r2 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    u32 r3 =
        Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(r2),
                   static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(
                       Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))),
                   static_cast<u8>(r1));
    if (static_cast<u8>(r3) != 5) {
        Unk_812190(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   r3, v0);
    }
    Unk_82cee0(Unk_82aa50_getField48(static_cast<const Unk_82aa50*>(a0)), static_cast<u8>(r0));
    void* p1 = p2_->field_0;
    if (Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(p1))) {
        void* r4 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_811d90(static_cast<const Unk_811d90_Self*>(r4),
                   static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p1))));
    }
    Unk_807d10(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(p2_->field_0));
    Unk_83d600_S0 l1;
    void* l0;
    l0 = p2_->field_0;
    Unk_829e50(Unk_828680_getField4c0(static_cast<const Unk_828680*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    Unk_8107f0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<u8>(r0));
}
