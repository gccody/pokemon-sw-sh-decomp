// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct ByteStream; } }
struct Unk_162d7d0_Arg1 {
    u64 _0[0x3];
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
    union { u8 field_30; struct { u8 field_30_0 : 2, : 1, field_30_3 : 5; }; };
};
PKMN_OFFSET_ASSERT(Unk_162d7d0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_162d7d0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_162d7d0_Arg1, field_30, 0x30);
struct Unk_162d7d0_Self_10;
struct Unk_162d7d0_Self {
    u64 _0[0x2];
    Unk_162d7d0_Self_10* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_162d7d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_162d7d0_Self, field_18, 0x18);
struct Unk_15de370_Result {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15de370_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15de370_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15de370_Result, field_28, 0x28);
struct Unk_162d7d0_Self_10 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_162d7d0_Self_10, field_18, 0x18);
Unk_15de370_Result* Unk_15de370(void*);
void Unk_15c3ee0(nn::nex::Buffer*, void*, u64, u64);

// 0x710162d7d0
void Unk_162d7d0_read(nn::nex::ByteStream* a0, nn::nex::Buffer& a1) {
    Unk_162d7d0_Self* self = reinterpret_cast<Unk_162d7d0_Self*>(a0);
    u64 v0 = self->field_18;
    u64 v1 = Unk_15de370(self)->field_18;
    reinterpret_cast<Unk_162d7d0_Arg1*>(&a1)->field_18 = 0;
    reinterpret_cast<Unk_162d7d0_Arg1*>(&a1)->field_28 = 0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_162d7d0_Arg1*>(&a1)) + 0x31) = 0;
    reinterpret_cast<Unk_162d7d0_Arg1*>(&a1)->field_30_0 = 0;
    reinterpret_cast<Unk_162d7d0_Arg1*>(&a1)->field_30_3 = 0;
    if (v1 <= v0) {
        return;
    }
    Unk_15de370_Result* r0 = Unk_15de370(self);
    Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(&a1), static_cast<u8*>(reinterpret_cast<void*>(r0->field_10)) + r0->field_28 + self->field_18, v1 - v0, static_cast<u64>(-1));
    u8* v2 = static_cast<u8*>(reinterpret_cast<void*>(self->field_18)) + (v1 - v0);
    if (self->field_10->field_18 < reinterpret_cast<u64>(v2)) {
        return;
    }
    self->field_18 = reinterpret_cast<u64>(v2);
}
