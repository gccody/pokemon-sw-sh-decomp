// Scope: common
//
// Gives the battle scene's ball its model, and sets how the model is shown for the ball's kind.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

extern const Unk_5cfad0_Literal Unk_23f7888;
extern const Unk_5cfad0_Literal Unk_23f78a0;

struct Unk_619060_0;
class Unk_239bd80 : public Unk_239a418 {};
void Unk_974630(void* self, bool value);
void* Unk_989700(void*, void*, void*);
void Unk_618d40(u64, u32);
void Unk_618ec0(void*, Unk_239bd80*, const u64&);
void* Unk_61c080(void*, void*);
void Unk_6194a0(Unk_619060_0*, u32);

struct Unk_987fa0_Entry {
    u8 _0[0x48];
};
struct Unk_987fa0_Model : Unk_239a418 {
    u8 _60[0x368 - 0x60];
    Unk_987fa0_Entry* field_368;
    Unk_987fa0_Entry* field_370;

    void Unk_Hide(const Unk_5cfad0_Literal& name) {
        for (Unk_987fa0_Entry *entry = field_368, *end = field_370; entry != end; ++entry)
            Unk_61c080(entry, const_cast<Unk_5cfaf0_Name*>(
                                  &static_cast<const Unk_5cfaf0_Name&>(name.Unk_5cfad0())));
    }
};
PKMN_OFFSET_ASSERT(Unk_987fa0_Model, field_368, 0x368);

struct Unk_987fa0_Scene {
    u8 _0[0x3f8];
    Unk_239a418_Ref<Unk_239bd80> field_3f8;
    Unk_239a418_Ref<Unk_239bd80> field_400;
    u8 _408[0x498 - 0x408];
    Unk_239a418_Ref<Unk_239bd80> field_498;
};
PKMN_OFFSET_ASSERT(Unk_987fa0_Scene, field_498, 0x498);

class alignas(16) Unk_23c2378 {
public:
    void* field_0;
    void* field_8;
    u8 _10[0xb0 - 0x10];
    float32x4_t field_b0;
    bool field_c0;
    float32x4_t field_d0;
    u8 _e0[0x3b0 - 0xe0];
    Unk_987fa0_Scene* field_3b0;
    u8 _3b8[0x440 - 0x3b8];
    float32x4_t field_440;
    u8 _450[0x5c0 - 0x450];
    Unk_239a418_Ref2<Unk_987fa0_Model> field_5c0;
    u8 _5c8[0x6f0 - 0x5c8];
    bool field_6f0;
};
PKMN_OFFSET_ASSERT(Unk_23c2378, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23c2378, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_23c2378, field_6f0, 0x6f0);

inline void Unk_987fa0_Light(Unk_987fa0_Model* model, Unk_239a418_Ref<Unk_239bd80> from) {
    Unk_239a418_Ref<Unk_239bd80> light(std::move(from));
    Unk_618ec0(model, light.Get(), 8);
}

// 0x7100987fa0
void Unk_987fa0(Unk_23c2378* self, void* model, u32 kind, bool second) {
    Unk_974630(self, false);
    {
        Unk_239a418_Ref2<Unk_987fa0_Model> made(
            static_cast<Unk_987fa0_Model*>(Unk_989700(self, self->field_8, model)));
        self->field_5c0.Swap(made);
    }
    if (kind == 8)
        Unk_618d40(reinterpret_cast<u64>(self->field_5c0.m_ptr), 0x10);
    else if (kind == 4)
        Unk_618d40(reinterpret_cast<u64>(self->field_5c0.m_ptr), 0x50);
    else if (kind == 3)
        Unk_618d40(reinterpret_cast<u64>(self->field_5c0.m_ptr), 0x20);
    else
        Unk_618d40(reinterpret_cast<u64>(self->field_5c0.m_ptr), 0x40);
    if (kind == 5)
        self->field_5c0.m_ptr->Unk_Hide(Unk_23f7888);
    if (kind == 6)
        self->field_5c0.m_ptr->Unk_Hide(Unk_23f78a0);
    if (kind == 2)
        Unk_987fa0_Light(self->field_5c0.m_ptr, self->field_3b0->field_498);
    else if (second)
        Unk_987fa0_Light(self->field_5c0.m_ptr, self->field_3b0->field_400);
    else
        Unk_987fa0_Light(self->field_5c0.m_ptr, self->field_3b0->field_3f8);
    Unk_6194a0(reinterpret_cast<Unk_619060_0*>(self->field_5c0.m_ptr), 3);
    self->field_b0 = vdupq_n_f32(0.0f);
    self->field_440 = vdupq_n_f32(0.0f);
    self->field_d0 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
    self->field_c0 = true;
    self->field_6f0 = true;
}
