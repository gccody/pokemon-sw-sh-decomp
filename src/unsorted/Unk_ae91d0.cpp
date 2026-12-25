// Scope: common
//
// The battle spot's states that append a UI node to their panes, each with a callable on the state
// and the same sound. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_24450e8.h"

// The callables' functions: this TU's (reached with adrp + add, not through the GOT), as a lambda's
// would be, so hidden.
struct Unk_aeb0c0;
struct Unk_aeb0c0_arg1;
struct Unk_aeb0d0;
struct Unk_aeb0d0_arg1;
void Unk_aeb060(void* storage) __attribute__((visibility("hidden")));
void Unk_aeb0b0_update() __attribute__((visibility("hidden")));
void Unk_aeb0c0_set(const Unk_aeb0c0* self, Unk_aeb0c0_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_aeb0d0_set(const Unk_aeb0d0* self, Unk_aeb0d0_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_aed2b0;
struct Unk_aed2b0_arg1;
struct Unk_aed2c0;
struct Unk_aed2c0_arg1;
void Unk_aed250(void* storage) __attribute__((visibility("hidden")));
void Unk_aed2a0_update() __attribute__((visibility("hidden")));
void Unk_aed2b0_set(const Unk_aed2b0* self, Unk_aed2b0_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_aed2c0_set(const Unk_aed2c0* self, Unk_aed2c0_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_af1e10;
struct Unk_af1e10_arg1;
struct Unk_af1e20;
struct Unk_af1e20_arg1;
struct Unk_af1db0_Closure;
void Unk_af1db0(Unk_af1db0_Closure* storage) __attribute__((visibility("hidden")));
void Unk_af1e00_update() __attribute__((visibility("hidden")));
void Unk_af1e10_set(const Unk_af1e10* self, Unk_af1e10_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_af1e20_set(const Unk_af1e20* self, Unk_af1e20_arg1* value)
    __attribute__((visibility("hidden")));

// The nodes' sounds.
static const Unk_5cfad0_Literal Unk_23cbf38("Play_UI_common_page");
static const Unk_5cfad0_Literal Unk_23cc270("Play_UI_common_page");
static const Unk_5cfad0_Literal Unk_23cc8c8("Play_UI_common_page");

// 0x7100ae91d0
void Unk_ae91d0(void* self) {
    Unk_24450e8_State* state = reinterpret_cast<Unk_24450e8_State*>(self);
    Unk_24450e8* node;
    {
        Unk_239a418_Ref<Unk_2444570> root = state->field_4c0->field_58;
        Unk_239a418_Ref<Unk_24450e8> child(Unk_New().Create<Unk_24450e8>(state->field_8));
        node = child.m_ptr;
        node->field_60 = 0xf0e49b23d9a58556;
        Unk_239a418_Ref<Unk_2444570> base =
            Unk_24450e8_ToBase<Unk_2444570>(static_cast<Unk_239a418_Ref<Unk_24450e8>&&>(child));
        root.m_ptr->vf26(base);
    }
    node->field_a8 = 0x20000000;
    // What the node's callable is disposed of by is read before the new one is made.
    Unk_add740_Callable& slot = node->field_230;
    Unk_add740_Callable::Dispose old = slot.field_0.field_8;
    Unk_add740_Callable callback(self, Unk_aeb060, Unk_aeb0b0_update, Unk_aeb0c0_set,
                                 Unk_aeb0d0_set);
    slot.Assign(old, callback);
    node->field_2b0 = Unk_23cbf38.Unk_5cfad0();
}

// 0x7100aeb820
void Unk_aeb820(void* self) {
    Unk_24450e8_State* state = reinterpret_cast<Unk_24450e8_State*>(self);
    Unk_24450e8* node;
    {
        Unk_239a418_Ref<Unk_2444570> root = state->field_4c0->field_58;
        Unk_239a418_Ref<Unk_24450e8> child(Unk_New().Create<Unk_24450e8>(state->field_8));
        node = child.m_ptr;
        node->field_60 = 0xf0e49b23d9a58556;
        Unk_239a418_Ref<Unk_2444570> base =
            Unk_24450e8_ToBase<Unk_2444570>(static_cast<Unk_239a418_Ref<Unk_24450e8>&&>(child));
        root.m_ptr->vf26(base);
    }
    node->field_a8 = 0x20000000;
    // What the node's callable is disposed of by is read before the new one is made.
    Unk_add740_Callable& slot = node->field_230;
    Unk_add740_Callable::Dispose old = slot.field_0.field_8;
    Unk_add740_Callable callback(self, Unk_aed250, Unk_aed2a0_update, Unk_aed2b0_set,
                                 Unk_aed2c0_set);
    slot.Assign(old, callback);
    node->field_2b0 = Unk_23cc270.Unk_5cfad0();
}

// 0x7100af01c0
void Unk_af01c0(void* self) {
    Unk_24450e8_State* state = reinterpret_cast<Unk_24450e8_State*>(self);
    Unk_24450e8* node;
    {
        Unk_239a418_Ref<Unk_2444570> root = state->field_4c0->field_58;
        Unk_239a418_Ref<Unk_24450e8> child(Unk_New().Create<Unk_24450e8>(state->field_8));
        node = child.m_ptr;
        node->field_60 = 0xf0e49b23d9a58556;
        Unk_239a418_Ref<Unk_2444570> base =
            Unk_24450e8_ToBase<Unk_2444570>(static_cast<Unk_239a418_Ref<Unk_24450e8>&&>(child));
        root.m_ptr->vf26(base);
    }
    node->field_a8 = 0x20000000;
    // What the node's callable is disposed of by is read before the new one is made.
    Unk_add740_Callable& slot = node->field_230;
    Unk_add740_Callable::Dispose old = slot.field_0.field_8;
    Unk_add740_Callable callback(self, Unk_af1db0, Unk_af1e00_update, Unk_af1e10_set,
                                 Unk_af1e20_set);
    slot.Assign(old, callback);
    node->field_2b0 = Unk_23cc8c8.Unk_5cfad0();
}
