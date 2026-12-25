// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1787ac0_Buffer;
struct Unk_1787d90_CommandBuffer;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_60fc10_Arg1 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_60fc10_Arg1, field_58, 0x58);
struct Unk_60fc10_S0 {
    u64 _0[0xd];
    s32 field_68;
    s32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_60fc10_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_60fc10_S0, field_6c, 0x6c);
void Unk_1788770(Unk_1787d90_CommandBuffer*,
                 const Unk_1787ac0_Buffer*,
                 s64,
                 const Unk_1787ac0_Buffer*,
                 s64,
                 u64);
extern s32 Unk_2777120;

// 0x710060fc10
void Unk_60fc10(u64 a0, void* a1, u64 a2) {
    Unk_60fc10_Arg1* p1_ = static_cast<Unk_60fc10_Arg1*>(a1);
    s32 v0 = Unk_2777120;
    void* p0 = p1_->field_58;
    u64 v1 = static_cast<u64>(v0) * 0x70;
    Unk_60fc10_S0* p1 = &reinterpret_cast<Unk_60fc10_S0*>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x58)[v0];
    s32 v3 = p1->field_68;
    u64 v4 = static_cast<u64>(reinterpret_cast<Unk_60fc10_S0*>(
                                  reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x58)[v0]
                                  .field_6c) *
             v3;
    Unk_1788770(
        reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p0) + v0),
        reinterpret_cast<const Unk_1787ac0_Buffer*>(p1), 0,
        reinterpret_cast<const Unk_1787ac0_Buffer*>(static_cast<u8*>(reinterpret_cast<void*>(a2)) +
                                                    v1 + 0x58),
        0, v4);
}
