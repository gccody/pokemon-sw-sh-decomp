// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7f09c0;
struct Unk_804630_Flow;
struct Unk_80e920_Self;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa20;
struct Unk_8391f0_Arg2 {
    void* field_0;
    u16 field_8;
    u8 field_a;
};
PKMN_OFFSET_ASSERT(Unk_8391f0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8391f0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8391f0_Arg2, field_a, 0xa);
u32 Unk_7f09c0_getField76(const Unk_7f09c0*);
void Unk_80cae0(Unk_804630_Flow*, const Unk_7ee6b0*, u16);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_80f730(const Unk_80e920_Self*, const Unk_7ee6b0*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80fa90(const Unk_811d90_Self*, const Unk_7ee6b0*, u16);
void Unk_810ba0(const Unk_811d90_Self*, const Unk_7ee6b0*, bool);
void Unk_812710(const Unk_811d90_Self*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_8126d0(const Unk_811d90_Self*, u8);
void Unk_80cb50(Unk_804630_Flow*, const Unk_7ee6b0*);
void Unk_80faf0(const Unk_811d90_Self*, const Unk_7ee6b0*, u16);
void Unk_80f6c0(const Unk_80e920_Self*, const Unk_7ee6b0*, u32);
u64 Unk_82aa20_getField40(const Unk_82aa20*);
void Unk_82b580(u64, u8);

// 0x71008391f0
void Unk_8391f0(void* a0, void*, void* a2) {
    Unk_8391f0_Arg2* p2_ = static_cast<Unk_8391f0_Arg2*>(a2);
    u32 r0 = Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(p2_->field_0));
    u16 v0 = p2_->field_8;
    Unk_80cae0(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(p2_->field_0), p2_->field_8);
    if (v0 == 0) {
        Unk_80f730(static_cast<const Unk_80e920_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p2_->field_0), 0xf);
    }
    u32 v1 = v0 != 0;
    Unk_80fa90(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(p2_->field_0), p2_->field_8);
    Unk_810ba0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(p2_->field_0), v1 != 0);
    void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_812710(
        static_cast<const Unk_811d90_Self*>(r1),
        static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2_->field_0))));
    if (v0 != 0) {
        void* r2 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_8126d0(
            static_cast<const Unk_811d90_Self*>(r2),
            static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2_->field_0))));
    }
    Unk_80cb50(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(p2_->field_0));
    if (p2_->field_a != 0) {
        Unk_80faf0(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p2_->field_0), static_cast<u16>(r0));
        Unk_80f6c0(static_cast<const Unk_80e920_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p2_->field_0), 8);
    }
    u64 r3 = Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0));
    Unk_82b580(
        r3, static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2_->field_0))));
}
