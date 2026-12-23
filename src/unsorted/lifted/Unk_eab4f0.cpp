// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
};
struct alignas(16) Unk_eab4f0_Locala0 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_eab4f0_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eab4f0_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eab4f0_Locala0, field_20, 0x20);
struct Unk_eab4f0_Self_58 {
    u64 _0[0x2];
    struct alignas(16) {
        u8 field_10[0x8];
        u64 field_18;
        u8 _20[0x10];
    };
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eab4f0_Self_58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eab4f0_Self_58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_eab4f0_Self_58, field_30, 0x30);
struct Unk_eab4f0_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eab4f0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eab4f0_Arg1, field_20, 0x20);
struct Unk_eab4f0_Self {
    u64 _0[0xb];
    Unk_eab4f0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_eab4f0_Self, field_58, 0x58);

// 0x7100eab4f0
void Unk_eab4f0(void* a0, void* a1) {
    Unk_eab4f0_Self* self = static_cast<Unk_eab4f0_Self*>(a0);
    Unk_eab4f0_Arg1* p1_ = static_cast<Unk_eab4f0_Arg1*>(a1);
    Unk_eab4f0_Self_58* p0 = self->field_58;
    Unk_eab4f0_Locala0 l0;
    memset(&l0, 0, 0x20);
    u64 v0 = p1_->field_10;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)(p1_->field_20, l0.field_20);
        *reinterpret_cast<Unk_Block<0x20>*>(&l0) = *reinterpret_cast<Unk_Block<0x20>*>(p1_);
    }
    u64 v1 = p0->field_18;
    if (v1 != 0) {
        void* p1 = p0->field_30;
        memset(p0->field_10, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = l0.field_10;
    if (v2 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v2)(l0.field_20, p0->field_30);
        *reinterpret_cast<Unk_Block16<0x20>*>(p0->field_10) =
            *reinterpret_cast<Unk_Block16<0x20>*>(&l0);
    }
    u64 v3 = l0.field_8;
    if (v3 == 0) {
        return;
    }
    void* p2 = l0.field_20;
    memset(&l0, 0, 0x20);
    reinterpret_cast<void (*)(void*)>(v3)(p2);
}
