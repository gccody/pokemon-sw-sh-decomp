// Scope: common
//
// Starts the demo of an egg that hatches: its Pokemon, its text and a value the Pokemon gives.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_c1b030_Demo.h"

extern Unk_27d9488_Type* Unk_27e0de8;

struct Unk_efcf70_Self {
    u8 _0[0x60];
    Unk_762fd0** field_60;
    u8 _68[0x10];
    Unk_239a418_Ref<Unk_c1b030_Object> field_78;
    Unk_239a418_Ref<Unk_239a418> field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;
    u8 _90[0x10];
    Unk_1311c60* field_a0;
    Unk_239a418* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_efcf70_Self, field_a8, 0xa8);

// 0x7100efcf70
void Unk_efcf70(void* a0, void* a1) {
    Unk_efcf70_Self* self = static_cast<Unk_efcf70_Self*>(a0);
    if (self->field_78.m_ptr != nullptr)
        return;
    const Unk_23f41d0* frame = static_cast<const Unk_23f41d0*>(a1);
    Unk_239a418_Ref<Unk_239a418> message = self->field_80;
    Unk_13a4f20 demo;
    demo.field_0.Unk_Set(Unk_d0c0_String("sd9120_egg").Unk_5cfaf0());
    demo.field_20 = Unk_27e0de8->field_28;
    Unk_c1b030_PokemonAt(demo, 0) = Unk_bff030_Result(*self->field_60);
    {
        Unk_239a418_Ref<Unk_239a418> text = self->field_88;
        Unk_239a418* messages = self->field_a8;
        u64 name = 0xea7705ea1c984f94;
        Unk_67d450(messages, &name, message.m_ptr);
        Unk_1313e50(self->field_a0, 0, *self->field_60);
        Unk_1311c60_call(self->field_a0, text.m_ptr, *message.m_ptr);
        demo.field_278[0] = text;
    }
    const u8 kind = Unk_768e10(*self->field_60);
    demo.field_318[0].field_0 = kind < 3 ? kind + 1000 : 1000;
    demo.field_318[0].field_4 = true;
    demo.field_40c = true;
    const Unk_c1b030_Pair objects = Unk_c1b030_PairOf(*frame);
    self->field_78 =
        Unk_239a418_Ref<Unk_c1b030_Object>(Unk_c1b030_Make(Unk_27e0de8->field_8, &demo, objects));
}
