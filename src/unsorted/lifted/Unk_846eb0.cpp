// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7fc2e0;
struct Unk_7fc430_Party;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_846eb0_Arg2_9 {
    u8 field_0;
    u8 _1[0xf];
};
PKMN_OFFSET_ASSERT(Unk_846eb0_Arg2_9, field_0, 0x0);
struct Unk_846eb0_Arg2 {
    u8 _0[0x9];
    u8 field_9[0x8];
};
PKMN_OFFSET_ASSERT(Unk_846eb0_Arg2, field_9, 0x9);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_7fc430(const Unk_7fc430_Party*, u8);
void Unk_8122e0(const Unk_811d90_Self*, u8, u32, u32, u32, u32, u32, u32, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x7100846eb0
void Unk_846eb0(void* a0, void* a1, void* a2) {
    Unk_846eb0_Arg2* p2_ = static_cast<Unk_846eb0_Arg2*>(a2);
    u8 r0 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(a1));
    if (r0 == 0) {
        return;
    }
    u64 v0 = r0;
    u64 v1 = 0;
    Unk_846eb0_Arg2_9* p0 = reinterpret_cast<Unk_846eb0_Arg2_9*>(p2_->field_9);
    do {
        u32 r1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(Unk_7fc430(
            static_cast<const Unk_7fc430_Party*>(a1), static_cast<u8>(static_cast<u32>(v1)))));
        Unk_8122e0(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   static_cast<u8>(r1), *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) - 0x9),
                   *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p0) - 0x5),
                   *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p0) - 0x4),
                   *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p0) - 0x3),
                   *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p0) - 0x1), p0->field_0,
                   *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p0) - 0x2));
        v1 = v1 + 1;
        p0 = p0 + 1;
    } while (v0 != v1);
}
