// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_23a0e68;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_ebc300_Self_660;
struct Unk_ebc300_Self {
    u64 _0[0xba];
    struct {
        u8 field_5d0[0x8];
        u64 field_5d8;
        u8 _5e0[0x10];
    };
    u8 field_5f0[0x60];
    u32 field_650;
    u32 field_654;
    u32 field_658;
    u8 _65c[0x4];
    Unk_ebc300_Self_660* field_660;
};
PKMN_OFFSET_ASSERT(Unk_ebc300_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ebc300_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_ebc300_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_ebc300_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_ebc300_Self, field_654, 0x654);
PKMN_OFFSET_ASSERT(Unk_ebc300_Self, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_ebc300_Self, field_660, 0x660);
struct Unk_ebc300_Self_660 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ebc300_Self_660, field_58, 0x58);
struct Unk_ebc300_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ebc300_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ebc300_Arg1, field_20, 0x20);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_130ada0_call(void*, u64, u32, u32);
u64 Unk_67bdb0_getField58(const Unk_23a0e68*);
void Unk_ebc3f0(void*, u32, u32);

// 0x7100ebc300
void Unk_ebc300(void* a0, void* a1, void* a2, u32 a3, u32 a4) {
    Unk_ebc300_Self* self = static_cast<Unk_ebc300_Self*>(a0);
    Unk_ebc300_Arg1* p1_ = static_cast<Unk_ebc300_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    if (a3 == 0) {
        nn::diag::detail::AbortImpl("", "", "", a3);
    }
    u64 v0 = self->field_5d8;
    if (v0 != 0) {
        void* p0 = self->field_5f0;
        memset(self->field_5d0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = p1_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_20, self->field_5f0);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_5d0) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_);
    }
    Unk_ebc300_Self_660* p1 = self->field_660;
    void* p2 = *p2_;
    u8 v2 = p1->field_58;
    if (p2 != nullptr) {
        p1->field_58 = v2 | 1;
        Unk_ebc300_Self_660* p3 = self->field_660;
        Unk_130ada0_call(p3, Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(*p2_)), 0xa, 0);
    } else {
        p1->field_58 = v2 & 0xfe;
    }
    self->field_650 = a3;
    self->field_654 = a4;
    self->field_658 = a4;
    Unk_ebc3f0(self, 0, a4);
}
