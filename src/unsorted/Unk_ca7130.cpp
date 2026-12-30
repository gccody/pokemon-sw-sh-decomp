// Scope: common
//
// Puts what an object is told together from the start: the names it leaves out, then where it is.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_ca7130_Target : public Unk_239a418 {
public:
    u8 _60[0x50];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ca7130_Target, field_b0, 0xb0);

Unk_239a418_Ref<Unk_ca7130_Target> Unk_c9dcd0(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);

class Unk_23e9640 : public Unk_239a418 {
public:
    // Where what it's at is, if that's still there.
    float32x4_t TargetPosition() const {
        if (field_398.m_ptr != nullptr &&
            field_398.m_ptr->field_54.load(std::memory_order_acquire) != 0)
            return Unk_c9dcd0(field_398).m_ptr->field_b0;
        return float32x4_t{0.0f, 0.0f, 0.0f, 0.0f};
    }

    u8 _60[0x338];
    Unk_239a418_Ref<Unk_239a418_Handle> field_398;
    u8 _3a0[0x10];
    float32x4_t field_3b0;
    u8 _3c0[0x298];
    u64 field_658;
    u64 field_660[8];
};
PKMN_OFFSET_ASSERT(Unk_23e9640, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23e9640, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23e9640, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23e9640, field_660, 0x660);

struct Unk_ca7130_Self {
    u8 _0[0x50];
    Unk_239a418_Ref<Unk_239a418_Handle> field_50;
    u8 _58[0x28];
    u64 field_80;
    u8 _88[0x18];
    void* field_a0;
    u8 _a8[8];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ca7130_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ca7130_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ca7130_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ca7130_Self, field_b0, 0xb0);

Unk_239a418_Ref<Unk_23e9640> Unk_946e90(void* self);
void Unk_caefc0(void* self, void* name);
void Unk_ca86e0(void* self, u32 now);
void Unk_ca92c0(void* self, bool now);
void Unk_d36930(void* self);

namespace {
const u64 kNoName = 0xcbf29ce484222645;
}  // namespace

// 0x7100ca7130
void Unk_ca7130(void* a0) {
    Unk_ca7130_Self* self = static_cast<Unk_ca7130_Self*>(a0);
    Unk_239a418_Ref<Unk_23e9640> object = Unk_946e90(&self->field_50);
    if (object.m_ptr == nullptr)
        return;
    self->field_80 = object.m_ptr->field_658;
    for (s32 i = 0; i < 8; ++i) {
        u64 name = object.m_ptr->field_660[i];
        if (name != kNoName)
            Unk_caefc0(self->field_a0, &name);
    }
    Unk_ca86e0(self, true);
    Unk_d36930(object.m_ptr);
    self->field_b0 = object.m_ptr->TargetPosition() + object.m_ptr->field_3b0;
    Unk_ca92c0(self, true);
}
