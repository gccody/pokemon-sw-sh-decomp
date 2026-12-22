// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10ff9c0;
namespace nn {
namespace nex {
struct ProtocolCallContext;
}
}  // namespace nn
struct Unk_10fe360_Self_0 {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x9c];
    s32 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_10fe360_Self_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_10fe360_Self_0, field_fc, 0xfc);
struct Unk_10fe360_Self {
    Unk_10fe360_Self_0* field_0;
    u32* field_8;
    u32* field_10;
    void** field_18;
};
PKMN_OFFSET_ASSERT(Unk_10fe360_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10fe360_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fe360_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10fe360_Self, field_18, 0x18);
void Unk_164cdf0(void*, nn::nex::ProtocolCallContext*, u32, u32, u32, void*);
void* Unk_10ff9c0_getField18Ptr(Unk_10ff9c0*);

// 0x71010fe360
void Unk_10fe360(void* a0, void* a1) {
    Unk_10fe360_Self* self = static_cast<Unk_10fe360_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_10fe360_Self_0* p0 = self->field_0;
    void* p1 = *p1_;
    void* p2 = p0->field_58;
    u32 v0 = *self->field_8;
    u32* p3 = self->field_10;
    void* p4 = *self->field_18;
    u32 v1 = *p3;
    s32 v2 = p0->field_fc;
    Unk_164cdf0(p2, static_cast<nn::nex::ProtocolCallContext*>(p1), v0, v1, v2,
                Unk_10ff9c0_getField18Ptr(static_cast<Unk_10ff9c0*>(p4)));
}
