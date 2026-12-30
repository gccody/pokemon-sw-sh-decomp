// Scope: common
// What a node counts goes with it to another bus: field_80 is the bus it plays
// into, and without one its parent counts for it. Written from the
// executable. Placeholder names.
#include "Unk_382630.h"

extern bool Unk_24df138;

// What a node counts.
static inline void Unk_3824e0_Get(Unk_2382098* self, Unk_382630_Counts& counts) {
    if (self->field_70 != nullptr) {
        counts.field_0 = self->field_70->field_96;
        counts.field_2 = self->field_70->field_92;
    } else {
        counts.field_0 = 0;
        counts.field_2 = 0;
    }
}

// Gives the counts to a parent and to the bus it plays into.
static inline void Unk_3824e0_Add(Unk_2382098* node, Unk_382630_Counts counts) {
    node->field_70->field_96 += counts.field_0;
    node->field_70->field_92 += counts.field_2;
    if (node->field_80 != nullptr)
        Unk_382740(node, static_cast<Unk_2382098*>(node->field_80), counts);
    else if (node->field_78 != nullptr)
        Unk_3824e0_Add(node->field_78, counts);
}

// 0x71003824e0: to another bus, or none
void Unk_3824e0(Unk_2382098* self, Unk_2382098** bus) {
    if (self->field_70 == nullptr || self->field_80 == *bus)
        return;
    self->vf29();
    Unk_24df138 = true;
    Unk_382630_Counts counts;
    Unk_3824e0_Get(self, counts);
    Unk_382630(self, counts);
    if (*bus != nullptr) {
        if (!Unk_382740(self, *bus, counts))
            *bus = nullptr;
    } else if (self->field_78 != nullptr) {
        Unk_3824e0_Add(self->field_78, counts);
    }
}

// 0x7100382630: takes the counts away from where the node plays into
void Unk_382630(void* a0, Unk_382630_Counts counts) {
    Unk_2382098* self = static_cast<Unk_2382098*>(a0);
    if (self->field_80 != nullptr) {
        Unk_382630_Remove(static_cast<Unk_2382098*>(self->field_80), counts);
    } else if (self->field_78 != nullptr) {
        self->field_78->field_70->field_96 -= static_cast<u16>(counts.field_0);
        self->field_78->field_70->field_92 -= static_cast<u16>(counts.field_2);
        Unk_382630(self->field_78, counts);
    }
}

// 0x7100382ce0: the node's own bus, or the nearest one up the parent chain.
u64 Unk_382ce0(void* object) {
    Unk_2382098* node = static_cast<Unk_2382098*>(object);
    while (node->field_80 == nullptr) {
        node = node->field_78;
        if (node == nullptr)
            return 0;
    }
    return reinterpret_cast<u64>(node->field_80);
}
