// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_8087d0_Arg;
struct Unk_80e230;
struct Unk_80e920_Self;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_840660_Arg2 {
    void* field_0;
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_840660_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_840660_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_840660_Arg2, field_10, 0x10);
void Unk_80f370(const Unk_80e920_Self*, const Unk_7ee6b0*, u16);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80e230_call(const Unk_80e230*, u32, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_8087d0(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_7ee6b0*, const Unk_8087d0_Arg*);
void* Unk_82aa10_getField38(const Unk_82aa10*);

// 0x7100840660
void Unk_840660(void* a0, void*, void* a2) {
    Unk_840660_Arg2* p2_ = static_cast<Unk_840660_Arg2*>(a2);
    Unk_80f370(static_cast<const Unk_80e920_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(p2_->field_8), 0x76);
    void* r0 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_80e230_call(static_cast<const Unk_80e230*>(r0), 0x2c2,
                    Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2_->field_8)));
    Unk_8087d0(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(p2_->field_0), static_cast<const Unk_7ee6b0*>(p2_->field_8),
        static_cast<const Unk_8087d0_Arg*>(p2_->field_10));
}
