#pragma once
// Hangs an object with two nodes of its own (Unk_23c1a68, +0x170 and +0x178) in front of another's,
// or the other way round, by which of the two the owner's handle (+0x68) leads to: 0x71005dbd20 and
// 0x7100c1d0a0 are the same code (src/gflib3/Unk_5dbd20.cpp, src/unsorted/Unk_c1d0a0.cpp).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23c1a68.h"

// 0x71005d2070: links a node to a parent and a child (either may be null).
void Unk_5d2070(Unk_2399590* self, Unk_2399590* parent, Unk_2399590* child);

struct Unk_5dbd20_Self {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
};
PKMN_OFFSET_ASSERT(Unk_5dbd20_Self, field_68, 0x68);

// Links a node to a parent and a child, under its lock.
static inline void Unk_5dbd20_Link(const Unk_239a418_Ref<Unk_239a418>& object,
                                   const Unk_239a418_Ref<Unk_239a418>* parent,
                                   const Unk_239a418_Ref<Unk_239a418>* child) {
    Unk_2399590* node = static_cast<Unk_2399590*>(object.m_ptr);
    node->field_148.Lock();
    Unk_5d2070(node, parent ? static_cast<Unk_2399590*>(parent->m_ptr) : nullptr,
               child ? static_cast<Unk_2399590*>(child->m_ptr) : nullptr);
    node->field_148.Unlock();
}

static inline Unk_239a418_Ref<Unk_23c1a68> Unk_5dbd20_Current(const Unk_5dbd20_Self* self) {
    if (self->field_68 == nullptr)
        return Unk_239a418_Ref<Unk_23c1a68>();
    return Unk_Lock<Unk_23c1a68>(self->field_68);
}

static inline void Unk_5dbd20_Order(void* object, void* first, void* second) {
    const Unk_5dbd20_Self* self = static_cast<const Unk_5dbd20_Self*>(object);
    Unk_23c1a68* a = static_cast<Unk_23c1a68*>(first);
    Unk_23c1a68* b = static_cast<Unk_23c1a68*>(second);
    Unk_239a418_Ref<Unk_23c1a68> current = Unk_5dbd20_Current(self);
    if (current.m_ptr == a)
        Unk_5dbd20_Link(a->field_170, nullptr, &b->field_170);
    else if (current.m_ptr == b)
        Unk_5dbd20_Link(b->field_170, &a->field_170, nullptr);
    if (current.m_ptr == a)
        Unk_5dbd20_Link(a->field_178, nullptr, &b->field_178);
    else if (current.m_ptr == b)
        Unk_5dbd20_Link(b->field_178, &a->field_178, nullptr);
}
