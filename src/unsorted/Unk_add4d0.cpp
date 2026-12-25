// Scope: common
//
// Slot 8 of the battle spot state Unk_23c9028 (vtable 0x71023c9028, on
// Unk_23c9470: its destructor and vf_type are in Unk_23c9470's TU) and what it
// calls after: a UI node (Unk_24450e8) appended to the state's panes, with a
// callable and its sound ("Play_UI_common_page"). The class is declared by the
// generators (src/unsorted/types/Unk_ac5900.cpp), so its slot is written as a
// free function over it. Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_24450e8.h"
#include "unsorted/Unk_d0c0.h"

class Unk_23c9028 : public Unk_23c9470 {};

// The callable's functions: this TU's (reached with adrp + add, not through
// the GOT), as a lambda's would be, so hidden.
struct Unk_adee80;
struct Unk_adee80_arg1;
struct Unk_adee90;
struct Unk_adee90_arg1;
void Unk_adee20(void* storage) __attribute__((visibility("hidden")));
void Unk_adee70_update() __attribute__((visibility("hidden")));
void Unk_adee80_set(const Unk_adee80* self, Unk_adee80_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_adee90_set(const Unk_adee90* self, Unk_adee90_arg1* value)
    __attribute__((visibility("hidden")));

// The node's sound.
static const Unk_5cfad0_Literal Unk_23ca2c8("Play_UI_common_page");

void Unk_add740(Unk_23c9028* self);

// 0x7100add700
void Unk_add700(Unk_23c9028* self) {
    self->Unk_23c9470::vf8();
    self->field_630->field_58 &= ~1;
    Unk_add740(self);
}

// 0x7100add740
// Appends a node to the panes' root, with a callable on the state and its
// sound.
void Unk_add740(Unk_23c9028* self) {
    Unk_24450e8_State* state = reinterpret_cast<Unk_24450e8_State*>(self);
    Unk_24450e8* node;
    {
        Unk_239a418_Ref<Unk_2444570> root = state->field_4c0->field_58;
        Unk_239a418_Ref<Unk_24450e8> child(Unk_New().Create<Unk_24450e8>(state->field_8));
        node = child.m_ptr;
        node->field_60 = 0xbb5b18588039fc7d;
        Unk_239a418_Ref<Unk_2444570> base =
            Unk_24450e8_ToBase<Unk_2444570>(static_cast<Unk_239a418_Ref<Unk_24450e8>&&>(child));
        root.m_ptr->vf26(base);
    }
    node->field_a8 = 0x80000000;
    // What the node's callable is disposed of by is read before the new one is made.
    Unk_add740_Callable& slot = node->field_230;
    Unk_add740_Callable::Dispose old = slot.field_0.field_8;
    Unk_add740_Callable callback(self, Unk_adee20, Unk_adee70_update, Unk_adee80_set,
                                 Unk_adee90_set);
    slot.Assign(old, callback);
    node->field_2b0 = Unk_23ca2c8.Unk_5cfad0();
}
