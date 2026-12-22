// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_807e00_Move;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_83a310_Arg2 {
    void* field_0;
    void* field_8;
    u32 field_10;
    u8 _14[0x4];
    void* field_18;
    void* field_20;
    bool field_28;
};
PKMN_OFFSET_ASSERT(Unk_83a310_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83a310_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83a310_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83a310_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_83a310_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_83a310_Arg2, field_28, 0x28);
void Unk_83a400(void*, void*, void*, u32, bool);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_80dbd0(void*, void*, void*, u32, u32, u32, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80b1f0(Unk_804630_Flow*, const Unk_807e00_Move*, const Unk_7ee6b0*, const Unk_7ee6b0*);
void* Unk_82aa10_getField38(const Unk_82aa10*);

// 0x710083a310
void Unk_83a310(void* a0, void* a1, void* a2) {
    Unk_83a310_Arg2* p2_ = static_cast<Unk_83a310_Arg2*>(a2);
    if (p2_->field_10 == 0) {
        return;
    }
    u64 v0 = 0;
    do {
        u32 v1 = static_cast<u32*>(p2_->field_20)[v0];
        if (v1 != 0) {
            u64 v2 = v0 << 3;
            Unk_83a400(a0, p2_->field_0,
                       reinterpret_cast<void*>(
                           *reinterpret_cast<u64*>(static_cast<u8*>(p2_->field_18) + v2)),
                       v1, p2_->field_28);
            u32 r0 = Unk_7ee6b0_getField7d(reinterpret_cast<const Unk_7ee6b0*>(
                *reinterpret_cast<u64*>(static_cast<u8*>(p2_->field_18) + v2)));
            void* r1 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
            void* r2 = Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0));
            Unk_80dbd0(r1, r2, Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), 0xa, r0,
                       0, 0);
        }
        Unk_80b1f0(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_807e00_Move*>(p2_->field_8),
                   static_cast<const Unk_7ee6b0*>(p2_->field_0),
                   reinterpret_cast<const Unk_7ee6b0*>(static_cast<u64*>(p2_->field_18)[v0]));
        v0 = v0 + 1;
    } while (v0 < static_cast<u64>(p2_->field_10));
}
