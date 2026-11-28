#pragma once
// Unk_23ca2e0 (vtable 0x71023ca2e0), a battle spot class on Unk_23c9ec8
// (src/unsorted/Unk_ada660.h), 0x880 bytes (its creator, 0x7100aca3f0,
// allocates that much and zeroes its fields): the matchmaking card. Its
// destructor is its key function (src/unsorted/Unk_ae03e0.cpp), its type
// getter is in src/unsorted/types/Unk_ada760.cpp. Placeholder names: rename
// once the classes are known.
#include "unsorted/Unk_ada660.h"
#include "unsorted/Unk_f67230.h"

struct Unk_14d9fe0;
void Unk_14d9fe0_call(const Unk_14d9fe0* self);

// Unk_23c9ec8's destructor is inline in the original: its derived classes'
// destructors inline it (0x7100ae0600), and Unk_23c9da0's D2 is its D2.
// Defined here as it is in src/unsorted/Unk_ada660.cpp.
inline Unk_23c9ec8::~Unk_23c9ec8() {
    if (field_848.m_ptr)
        Unk_14d9fe0_call(reinterpret_cast<const Unk_14d9fe0*>(field_848.m_ptr));
}

// What its slot 15 fills in: the two layout files' names and two counts.
struct Unk_ae03e0_Layout {
    Unk_23f4660_Name field_0;
    Unk_23f4660_Name field_30;
    u8 _60[0x4];
    u32 field_64;
    u8 _68[0x8];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_ae03e0_Layout, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ae03e0_Layout, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_ae03e0_Layout, field_70, 0x70);

class Unk_23ca2e0 : public Unk_23c9ec8 {
public:
    ~Unk_23ca2e0() override;
    const Unk_239a418_Type* vf_type() override;
    void vf8() override;
    void vf15() override;
    void vf17() override;
    u32 vf18() override;
    void vf19() override;

    // Sets up its first slot's callable, its panes and its rank.
    void Unk_adfc90();
    // Shows the matchmaking icon, once both of its flags are clear.
    void Unk_ae0370();

    Unk_239a418_Ref<Unk_239a418> field_850;
    u64 field_858;
    Unk_23c9470_630* field_860;
    Unk_23c9470_630* field_868;
    u64 field_870;
    u64 field_878;
};
static_assert(sizeof(Unk_23ca2e0) == 0x880, "Unk_23ca2e0");
static_assert(__builtin_offsetof(Unk_23ca2e0, field_850) == 0x850, "Unk_23ca2e0::field_850");
static_assert(__builtin_offsetof(Unk_23ca2e0, field_860) == 0x860, "Unk_23ca2e0::field_860");
static_assert(__builtin_offsetof(Unk_23ca2e0, field_868) == 0x868, "Unk_23ca2e0::field_868");
static_assert(__builtin_offsetof(Unk_23ca2e0, field_878) == 0x878, "Unk_23ca2e0::field_878");

// What the callable keeps in its storage: a member function of the object's
// (Unk_23c9470's) and the object, as Unk_23ca2e0::Unk_adfc90 binds them.
struct Unk_ae0bd0_Bound {
    bool (Unk_23c9470::*function)(u32 kind, Unk_239a418_Ref<Unk_239a418> object);
    Unk_23ca2e0* object;
};
static_assert(sizeof(Unk_ae0bd0_Bound) == 0x18, "Unk_ae0bd0_Bound");

// Its call (0x7100ae0bd0, src/unsorted/Unk_ae03e0.cpp).
bool Unk_ae0bd0(const Unk_ae0bd0_Bound* self,
                const u32& kind,
                Unk_239a418_Ref<Unk_239a418>&& object);
