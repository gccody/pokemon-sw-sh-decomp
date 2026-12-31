// Scope: common
//
// Starts the two demos of an evolution: the evolution itself, with its three texts, and what comes
// after it. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_c1b030_Demo.h"

extern Unk_27d9488_Type* Unk_27d9488;

// What it is started with.
struct Unk_c40a50_Args {
    Unk_762fd0* field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    bool field_14;
    u16 field_16;
    bool field_18;
};
PKMN_OFFSET_ASSERT(Unk_c40a50_Args, field_16, 0x16);

struct Unk_c40a50_Self {
    u8 _0[0x60];
    Unk_c40a50_Args* field_60;
    u8 _68[0x10];
    Unk_239a418_Ref<Unk_c1b030_Object> field_78;
    Unk_239a418_Ref<Unk_239a418> field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    Unk_1311c60* field_a0;
    // A copy of the Pokemon: as it was, then as it becomes.
    Unk_762fd0* field_a8;
    Unk_239a418* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_c40a50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c40a50_Self, field_b0, 0xb0);

// Whether the player may stop the evolution.
inline bool Unk_c402b0_CanStop(const Unk_c40a50_Args& args) {
    if (args.field_10 == 7)
        return false;
    if (args.field_10 == 6 && args.field_14)
        return false;
    return true;
}

// 0x7100c402b0
void Unk_c402b0(void* a0, void* a1) {
    Unk_c40a50_Self* self = static_cast<Unk_c40a50_Self*>(a0);
    if (self->field_78.m_ptr != nullptr)
        return;
    const Unk_23f41d0* frame = static_cast<const Unk_23f41d0*>(a1);
    Unk_239a418_Ref<Unk_239a418> message = self->field_80;
    Unk_13a4f20 demo;
    demo.field_0.Unk_Set(Unk_d0c0_String("sd9110_evolution").Unk_5cfaf0());
    demo.field_20 = Unk_27d9488->field_28;
    demo.field_408 = self->field_60->field_16;
    demo.field_40c = self->field_60->field_18;
    demo.field_40e = false;
    Unk_c1b030_PokemonAt(demo, 0) = Unk_bff030_Result(self->field_a8);
    Unk_767f90(self->field_a8, self->field_60->field_8, self->field_60->field_c);
    Unk_c1b030_PokemonAt(demo, 1) = Unk_bff030_Result(self->field_a8);
    Unk_1313580(self->field_a0, 0, self->field_60->field_0);
    Unk_1313e50(self->field_a0, 1, self->field_a8);
    {
        Unk_239a418_Ref<Unk_239a418> text = self->field_88;
        Unk_239a418* messages = self->field_b0;
        u64 name = 0xca1cc2bee54179c3;
        Unk_67d450(messages, &name, message.m_ptr);
        Unk_1311c60_call(self->field_a0, text.m_ptr, *message.m_ptr);
        demo.field_278[0] = text;
    }
    {
        Unk_239a418_Ref<Unk_239a418> text = self->field_90;
        Unk_239a418* messages = self->field_b0;
        u64 name = 0xf7b716d1cb84b5e1;
        Unk_67d450(messages, &name, message.m_ptr);
        Unk_1311c60_call(self->field_a0, text.m_ptr, *message.m_ptr);
        demo.field_278[1] = text;
    }
    {
        Unk_239a418_Ref<Unk_239a418> text = self->field_98;
        Unk_239a418* messages = self->field_b0;
        u64 name = 0xa1514aca301af20c;
        Unk_67d450(messages, &name, message.m_ptr);
        Unk_1311c60_call(self->field_a0, text.m_ptr, *message.m_ptr);
        demo.field_278[2] = text;
    }
    const bool on = Unk_c402b0_CanStop(*self->field_60);
    demo.field_318[0].field_0 = 1000;
    demo.field_318[0].field_4 = on;
    const Unk_c1b030_Pair objects = Unk_c1b030_PairOf(*frame);
    self->field_78 =
        Unk_239a418_Ref<Unk_c1b030_Object>(Unk_c1b030_Make(Unk_27d9488->field_8, &demo, objects));
}

// 0x7100c40a50
void Unk_c40a50(void* a0, void* a1) {
    Unk_c40a50_Self* self = static_cast<Unk_c40a50_Self*>(a0);
    if (self->field_78.m_ptr != nullptr)
        return;
    const Unk_23f41d0* frame = static_cast<const Unk_23f41d0*>(a1);
    Unk_13a4f20 demo;
    demo.field_0.Unk_Set(Unk_d0c0_String("sd9111_evolution_after").Unk_5cfaf0());
    demo.field_20 = Unk_27d9488->field_28;
    demo.field_40e = false;
    demo.field_408 = self->field_60->field_16;
    demo.field_40c = self->field_60->field_18;
    Unk_c1b030_PokemonAt(demo, 0) = Unk_bff030_Result(self->field_60->field_0);
    Unk_c1b030_PokemonAt(demo, 1) = Unk_bff030_Result(self->field_60->field_0);
    const Unk_c1b030_Pair objects = Unk_c1b030_PairOf(*frame);
    self->field_78 =
        Unk_239a418_Ref<Unk_c1b030_Object>(Unk_c1b030_Make(Unk_27d9488->field_8, &demo, objects));
}
