// Scope: common
// Shows the picked model's motion in a state of an app, unless the app's object is waiting
// (0x7100f94670 is another state's, in lifted/Unk_f94670.cpp). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_LockHandle.h"

class Unk_fa8f70_Part : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_fa8f70_Part, field_60, 0x60);

// What the state's handle holds.
class Unk_24307f8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x88 - 0x60];
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_24307f8, field_88, 0x88);

Unk_239a418_Ref<Unk_fa8f70_Part> Unk_e7eb10(u64 owner, u32 index);
void Unk_67d450(Unk_239a418* player, u64* name, Unk_239a418* model);
void Unk_eb75e0(u64 bar);

// The bar's pane, which has the model.
class Unk_1338690_Pane : public Unk_239a418 {
public:
    u8 _60[0x2e8 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_1338690_Pane, field_2e8, 0x2e8);
struct Unk_1338690_Bar {
    u8 _0[0x2b0];
    Unk_239a418_Ref<Unk_1338690_Pane> field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1338690_Bar, field_2b0, 0x2b0);

class Unk_1338690_Self : public Unk_23f43c8 {
public:
    u8 _78[0x88 - 0x78];
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    u8 _90[0x2d0 - 0x90];
    Unk_1338690_Bar* field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_1338690_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1338690_Self, field_2d0, 0x2d0);

inline Unk_239a418_Ref<Unk_239a418> Unk_PlayerOf(Unk_a7bb80_Views* views) {
    Unk_239a418_Ref<Unk_fa8f70_Part> part =
        Unk_e7eb10(reinterpret_cast<const u64*>(views)[0xb0 / 8], 0);
    return part.m_ptr->field_60;
}
inline Unk_239a418_Ref<Unk_239a418> Unk_ModelOf(const Unk_1338690_Bar* bar) {
    const Unk_239a418_Ref<Unk_1338690_Pane> pane = bar->field_2b0;
    return pane.m_ptr->field_2e8;
}

// NON_MATCHING: the original drops the handle's object apart on each way out of the test, without
// testing it for null when it returns.
// 0x7101338690
void Unk_1338690(void* a0) {
    Unk_1338690_Self* self = static_cast<Unk_1338690_Self*>(a0);
    if (self->field_2d0 == nullptr)
        return;
    const Unk_239a418_Ref<Unk_239a418> player = Unk_PlayerOf(Unk_StateViews(self));
    const Unk_239a418_Ref<Unk_239a418> model = Unk_ModelOf(self->field_2d0);
    Unk_eb75e0(reinterpret_cast<u64>(self->field_2d0));
    {
        const Unk_239a418_Ref<Unk_24307f8> owner = Unk_Lock<Unk_24307f8>(self->field_88.m_ptr);
        if (owner.m_ptr->field_88 != 0)
            return;
    }
    u64 name = 0xc7f08d1eb8d72f1e;
    Unk_67d450(player.m_ptr, &name, model.m_ptr);
    reinterpret_cast<Unk_23f6118*>(self->field_2d0)
        ->Unk_eb7570(0, 1, Unk_239a418_Ref<Unk_239a418>(model));
}
