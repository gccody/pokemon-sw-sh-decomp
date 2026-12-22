// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7ee6b0;
struct Unk_7fc430_Party;
struct Unk_80e920_Self;
struct Unk_811400_Self;
struct Unk_811d90_Self;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa20;
struct Unk_82b520;
struct Unk_83d020_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_83d020_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83d020_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_83d020_Arg2, field_2, 0x2);
void Unk_8116e0(const Unk_811400_Self*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_7fc450(Unk_7fc430_Party*, u8);
void* Unk_82ac20(const Unk_23acc98*, u8);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_80dbd0(void*, void*, void*, u32, u32, u32, u32);
void Unk_80f660(const Unk_80e920_Self*, u8, u8, u8, u32);
u64 Unk_82ae40(void*, u32);
void Unk_812600(const Unk_811d90_Self*, u8);
void Unk_8126d0(const Unk_811d90_Self*, u8);
void Unk_812a10(const Unk_811d90_Self*, u8);
void Unk_7cb080(void*, void*);
void Unk_82b830(u64, u8);
u64 Unk_82b520_getField68(const Unk_82b520*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
void Unk_810b50(const Unk_811d90_Self*, const Unk_7ee6b0*);

// 0x710083d020
void Unk_83d020(void* a0, void* a1, void* a2) {
    u8* p1_ = static_cast<u8*>(a1);
    Unk_83d020_Arg2* p2_ = static_cast<Unk_83d020_Arg2*>(a2);
    Unk_8116e0(static_cast<const Unk_811400_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               p2_->field_0);
    u32 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(
        Unk_7fc450(static_cast<Unk_7fc430_Party*>(
                       Unk_82ac20(static_cast<const Unk_23acc98*>(a0), p2_->field_0)),
                   p2_->field_2)));
    void* r1 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* r2 = Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0));
    Unk_80dbd0(r1, r2, Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), 1, r0, 0, 0);
    void* r3 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    u8 v0 = p2_->field_0;
    u8 v1 = p2_->field_1;
    u8 v2 = p2_->field_2;
    Unk_80f660(static_cast<const Unk_80e920_Self*>(r3), v0, v1, v2,
               static_cast<u32>(Unk_82ae40(a0, 0)));
    void* r4 = Unk_7fc450(static_cast<Unk_7fc430_Party*>(
                              Unk_82ac20(static_cast<const Unk_23acc98*>(a0), p2_->field_0)),
                          p2_->field_1);
    u32 r5 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r4));
    void* r6 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_812600(static_cast<const Unk_811d90_Self*>(r6),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r4))));
    void* r7 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_8126d0(static_cast<const Unk_811d90_Self*>(r7),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r4))));
    void* r8 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_812a10(static_cast<const Unk_811d90_Self*>(r8),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r4))));
    Unk_7cb080(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), r4);
    Unk_82b830(Unk_82b520_getField68(static_cast<const Unk_82b520*>(
                   Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0)))),
               static_cast<u8>(r5));
    Unk_810b50(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(r4));
    *p1_ = r5;
}
