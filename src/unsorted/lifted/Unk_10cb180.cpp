// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10cb180_Self {
    u8 _0[0x68];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_10cb180_Self, field_68, 0x68);
struct Unk_10cb1a0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2(u64, u32);
};
struct Unk_10cb1a0_Self {
    u8 _0[0x8];
    Unk_10cb1a0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10cb1a0_Self, field_8, 0x8);
struct Unk_10cb1e0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_10cb1e0_Self {
    u8 _0[0x8];
    Unk_10cb1e0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10cb1e0_Self, field_8, 0x8);
struct Unk_10cb4c0_Self {
    u8 _0[0x6c];
    u32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_10cb4c0_Self, field_6c, 0x6c);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x71010cb180
void Unk_10cb180(void* a0, u64 a1, void* a2) {
    Unk_10cb180_Self* self = static_cast<Unk_10cb180_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    self->field_68 = *p2_;
}

// 0x71010cb1a0
void Unk_10cb1a0(void* a0, u64 a1) {
    Unk_10cb1a0_Self* self = static_cast<Unk_10cb1a0_Self*>(a0);
    if (self->field_8->vf2(a1, 8) == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
}

// 0x71010cb1e0
void Unk_10cb1e0(void* a0, u64 a1, u64 a2) {
    Unk_10cb1e0_Self* self = static_cast<Unk_10cb1e0_Self*>(a0);
    self->field_8->vf3(a1, a2, 8);
}

// 0x71010cb4c0
void Unk_10cb4c0(void* a0, u64 a1, void* a2) {
    Unk_10cb4c0_Self* self = static_cast<Unk_10cb4c0_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    self->field_6c = *p2_;
}
