#pragma once
// The matchmaking card Unk_23ca2e0's (src/unsorted/Unk_adfc90.h) rank
// texts: what its object at +0x5f8 holds for them, and how a rank's text is
// set (src/unsorted/Unk_adf320.cpp, src/unsorted/Unk_adf7e0.cpp). The header
// declares none of these members, so they're free functions over the card.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_adfc90.h"

struct Unk_23a0e68;
u64 Unk_67bdb0_getField58(const Unk_23a0e68* self);

void Unk_67d450(Unk_239a418* target, u64* hash, Unk_239a418* object);

// Sets the pane of that name (hashed) of the view's member at +0x100.
void Unk_e83ac0(void* self, const char* name, void* value, u32 kind);

// The object at the card's +0x5f8, as these functions read it.
class Unk_adf320_Owner : public Unk_239a418 {
public:
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
    Unk_239a418_Ref<Unk_239a418> field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_adf320_Owner, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_adf320_Owner, field_2f0, 0x2f0);

inline Unk_adf320_Owner* Unk_adf320_GetOwner(const Unk_23ca2e0* self) {
    return static_cast<Unk_adf320_Owner*>(self->field_5f8.m_ptr);
}

// Sets a text of the owner's message by its hash.
static inline void Unk_adf320_SetText(Unk_23ca2e0* self, u64 text) {
    Unk_239a418* target = self->field_5e0.m_ptr;
    u64 hash = text;
    Unk_239a418_Ref<Unk_239a418> object = Unk_adf320_GetOwner(self)->field_2e8;
    Unk_67d450(target, &hash, object.Get());
}

// Puts the owner's rank text in the pane of that name.
static inline void Unk_adf320_SetPane(Unk_23ca2e0* self, const char* pane) {
    Unk_23f4760* body = &self->field_100;
    Unk_239a418_Ref<Unk_239a418> object = Unk_adf320_GetOwner(self)->field_2f0;
    Unk_e83ac0(body, pane,
               reinterpret_cast<void*>(
                   Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(object.Get()))),
               10);
}

// 0x7100adf320: sets the owner's text to a value.
void Unk_adf320(Unk_23ca2e0* self, u32 value, u8 kind);
