// Scope: common
// Pia's NEX sessions: the search conditions for a matchmaking, from the settings a game gives. The names are
// placeholders (lib/pia/README.md).
#include "Unk_15a5390.h"
#include <pia/common/Unk_165e060.h>
#include <types.h>

struct Unk_17159a0;
bool Unk_17159a0_get(const Unk_17159a0* setting);  // whether it can be used

// A game's setting.
struct Unk_16e7130_Setting {
    u8 _0[0xd38];
};
PKMN_SIZE_ASSERT(Unk_16e7130_Setting, 0xd38);

struct Unk_16e7130_Self {
    u8 _0[0x88];
    nn::nex::qList<Unk_244d868>* field_88;
    u8 _90[0x20];
    void* field_b0;
    u8 _b8[0x78];
    void* field_130;
};
PKMN_OFFSET_ASSERT(Unk_16e7130_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16e7130_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16e7130_Self, field_130, 0x130);

// Fills in one condition.
nn::pia::Unk_165e060 Unk_1714bb0(void* setting, void* criteria, void* a2, void* a3, void* a4, u8 index);

// 0x71016e7130
nn::pia::Unk_165e060 Unk_16e7130(void* a0, void* a1, u8 count) {
    auto* self = static_cast<Unk_16e7130_Self*>(a0);
    auto* setting = static_cast<Unk_16e7130_Setting*>(a1);
    self->field_88->clear();
    for (u8 i = 0; i < count; ++i) {
        if (!Unk_17159a0_get(reinterpret_cast<const Unk_17159a0*>(setting))) {
            return nn::pia::Unk_165e060Value<0x10c07>();
        }
        Unk_244d868 criteria;
        nn::pia::Unk_165e060 result = Unk_1714bb0(setting, &criteria, self->field_130, self->field_b0, nullptr, i);
        if (result.m_Value != 0) {
            return result;
        }
        self->field_88->push_back(criteria);
        ++setting;
    }
    return nn::pia::Unk_165e060Value<0>();
}
