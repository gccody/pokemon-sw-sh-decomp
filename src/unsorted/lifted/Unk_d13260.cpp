// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d13260_Self {
    u8 _0[0xaa0];
    void* field_aa0;
};
PKMN_OFFSET_ASSERT(Unk_d13260_Self, field_aa0, 0xaa0);
struct Unk_2399140 {
    ~Unk_2399140();
    void vf2();
    u8 _0[0x40];
    u16 field_40;
    u8 _42[0x2];
    u32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_2399140, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2399140, field_44, 0x44);
struct Unk_d15000_Self {
    u8 _0[0x70];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_d15000_Self, field_70, 0x70);
void Unk_68d9f0(void*);
void Unk_68d950(void*, bool);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100d13260
void Unk_d13260(void* a0) {
    Unk_d13260_Self* self = static_cast<Unk_d13260_Self*>(a0);
    Unk_68d9f0(self->field_aa0);
    Unk_68d950(self->field_aa0, 0);
}

// 0x7100d13700
void Unk_d13700(void* a0) {
    static_cast<Unk_2399140*>(a0)->~Unk_2399140();
    operator delete(a0);
}

// 0x7100d13730
void Unk_d13730(void* a0) {
    static_cast<Unk_2399140*>(a0)->vf2();
    static_cast<Unk_2399140*>(a0)->field_40 = 0;
    static_cast<Unk_2399140*>(a0)->field_44 = 0;
}

// 0x7100d15000
void Unk_d15000(void* a0) {
    Unk_d15000_Self* self = static_cast<Unk_d15000_Self*>(a0);
    if (self->field_70 != 0) {
        return;
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
