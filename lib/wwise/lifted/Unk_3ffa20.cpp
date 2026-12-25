// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct ThreadType; } }
struct Unk_3ffa20_Self {
    u64 _0[0x2];
    u8 field_10[0x40];
    u8 field_50;
    u8 _51[0x17f];
    void* field_1d0;
    u32 field_1d8;
    u8 _1dc[0x2c];
    u64 field_208;
    u8 _210[0x4];
    u32 field_214;
    u8 _218[0x28];
    u64 field_240;
    u64 field_248;
    u64 field_250;
    u64 field_258;
    u8 field_260;
};
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_260, 0x260);
struct Unk_3ffa20_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3ffa20_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Arg1, field_18, 0x18);
void* Unk_673320(u64, u64);
namespace nn { namespace os { void CreateThread(nn::os::ThreadType*, void (*)(void*), void*, void*, u64, s32); }}
void Unk_3ffaf0(void*);
namespace nn { namespace os { void SetThreadName(nn::os::ThreadType*, const char*); }}
namespace nn { namespace os { void SetThreadCoreMask(nn::os::ThreadType*, s32, u64); }}
namespace nn { namespace os { void StartThread(nn::os::ThreadType*); }}

// 0x71003ffa20
u32 Unk_3ffa20(void* a0, void* a1) {
    Unk_3ffa20_Self* self = static_cast<Unk_3ffa20_Self*>(a0);
    Unk_3ffa20_Arg1* p1_ = static_cast<Unk_3ffa20_Arg1*>(a1);
    self->field_208 = 0;
    self->field_214 = 0;
    self->field_258 = p1_->field_18;
    self->field_250 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x10);
    self->field_248 = p1_->field_8;
    u64 v0 = *reinterpret_cast<u64*>(p1_);
    self->field_260 = 1;
    self->field_240 = v0;
    void* r0 = Unk_673320(p1_->field_8, 0x1000);
    self->field_1d0 = r0;
    u64 v1 = p1_->field_8;
    self->field_1d8 = static_cast<u32>(v1);
    nn::os::CreateThread(reinterpret_cast<nn::os::ThreadType*>(self->field_10), reinterpret_cast<void (*)(void*)>(&Unk_3ffaf0), self, r0, v1 & 0xffffffff, p1_->field_0);
    nn::os::SetThreadName(reinterpret_cast<nn::os::ThreadType*>(self->field_10), "AK::IOThread");
    nn::os::SetThreadCoreMask(reinterpret_cast<nn::os::ThreadType*>(self->field_10), p1_->field_10, p1_->field_18);
    nn::os::StartThread(reinterpret_cast<nn::os::ThreadType*>(self->field_10));
    return self->field_50 == 0 ? 2 : 1;
}
