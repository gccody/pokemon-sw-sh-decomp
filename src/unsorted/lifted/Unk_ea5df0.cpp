// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_ea5df0_S0 {
    u64 _0[0x2];
    struct {
        u8 _10[0x8];
        u64 field_18;
        u8 _20[0x10];
    };
    u8 _30[0x50];
};
PKMN_OFFSET_ASSERT(Unk_ea5df0_S0, field_18, 0x18);
struct Unk_ea5df0_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ea5df0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea5df0_Arg2, field_20, 0x20);

class Unk_c6e010_Callable;
// 0x7100ea5df0
void Unk_ea5df0(u64 a0, u32 a1, Unk_c6e010_Callable* a2) {
    Unk_ea5df0_Arg2* p2_ = reinterpret_cast<Unk_ea5df0_Arg2*>(a2);
    Unk_ea5df0_S0* p0 =
        &static_cast<Unk_ea5df0_S0*>(reinterpret_cast<void*>(a0))[static_cast<s32>(a1)];
    reinterpret_cast<Unk_Callable*>(reinterpret_cast<u8*>(p0) + 0x10)->~Unk_Callable();
    u64 v2 = p2_->field_10;
    if (v2 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*, void*)>(v2)(p2_->field_20, reinterpret_cast<u8*>(p0) + 0x30);
    *reinterpret_cast<Unk_Block<0x20>*>(reinterpret_cast<u8*>(p0) + 0x10) =
        *reinterpret_cast<Unk_Block<0x20>*>(p2_);
}
