// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d68d40_Self {
    u8 _0[0x723];
    u8 field_723;
    u8 _724[0x2];
    u8 field_726;
    u8 field_727;
    u8 field_728;
};
PKMN_OFFSET_ASSERT(Unk_d68d40_Self, field_723, 0x723);
PKMN_OFFSET_ASSERT(Unk_d68d40_Self, field_726, 0x726);
PKMN_OFFSET_ASSERT(Unk_d68d40_Self, field_727, 0x727);
PKMN_OFFSET_ASSERT(Unk_d68d40_Self, field_728, 0x728);
struct Unk_d690a0_Self {
    u8 _0[0x726];
    u8 field_726;
};
PKMN_OFFSET_ASSERT(Unk_d690a0_Self, field_726, 0x726);
struct Unk_d692b0_Self {
    u8 _0[0x721];
    u8 field_721;
};
PKMN_OFFSET_ASSERT(Unk_d692b0_Self, field_721, 0x721);
struct Unk_d69de0_Arg1 {
    u8 _0[0x60];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_d69de0_Arg1, field_60, 0x60);
struct Unk_d69df0_Arg1 {
    u8 _0[0x58];
    u32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_d69df0_Arg1, field_58, 0x58);
struct Unk_d6aad0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x58];
    u32 field_60;
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_d6aad0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d6aad0_Self, field_64, 0x64);
struct Unk_d6b770_Self {
    u8 _0[0x70];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_d6b770_Self, field_70, 0x70);
void Unk_cef430(void*);
void Unk_d68db0(void*);
void Unk_cf22c0(void*, u32);
void Unk_d68f30(void*);
void Unk_cefdd0(void*);
bool Unk_cf03f0(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100d68d40
void Unk_d68d40(void* a0) {
    Unk_d68d40_Self* self = static_cast<Unk_d68d40_Self*>(a0);
    if (self->field_726 != 0) {
        return;
    }
    Unk_cef430(self);
    if (self->field_723 != 0) {
        return;
    }
    Unk_d68db0(self);
    u8 v0 = self->field_727;
    if (v0 != 0xff) {
        self->field_728 = v0;
        self->field_727 = -1;
        Unk_cf22c0(self, v0);
    }
    Unk_d68f30(self);
}

// 0x7100d690a0
void Unk_d690a0(void* a0) {
    Unk_d690a0_Self* self = static_cast<Unk_d690a0_Self*>(a0);
    if (self->field_726 != 0) {
        return;
    }
    Unk_cefdd0(self);
}

// 0x7100d692b0
bool Unk_d692b0(void* a0) {
    Unk_d692b0_Self* self = static_cast<Unk_d692b0_Self*>(a0);
    if (static_cast<u32>(self->field_721 - 3) < 2) {
        return false;
    }
    return Unk_cf03f0(self);
}

// 0x7100d69de0
void Unk_d69de0(u64 a0, void* a1) {
    Unk_d69de0_Arg1* p1_ = static_cast<Unk_d69de0_Arg1*>(a1);
    p1_->field_60 = a0 + 0x628;
}

// 0x7100d69df0
void Unk_d69df0(void* a0, void* a1) {
    Unk_d69df0_Arg1* p1_ = static_cast<Unk_d69df0_Arg1*>(a1);
    p1_->field_58 = 3;
}

// 0x7100d6aad0
void Unk_d6aad0(void* a0) {
    Unk_d6aad0_Self* self = static_cast<Unk_d6aad0_Self*>(a0);
    self->field_64 = self->field_60;
    self->vf13();
}

// 0x7100d6b770
void Unk_d6b770(void* a0) {
    Unk_d6b770_Self* self = static_cast<Unk_d6b770_Self*>(a0);
    if (self->field_70 != 0) {
        return;
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
