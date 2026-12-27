// Scope: common
// Makes an accessor on gflib3's object that keeps its own count, an empty one. Placeholder names.
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"

struct Unk_7863b0_Accessor {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_7863b0_Accessor, 0x10);

void Unk_7863b0(Unk_7863b0_Accessor* self, u32 id);

// An accessor, made for number 0.
struct Unk_23a82f0_Accessor {
    Unk_23a82f0_Accessor() { Unk_7863b0(&m_accessor, 0); }

    Unk_7863b0_Accessor m_accessor;
};
PKMN_SIZE_ASSERT(Unk_23a82f0_Accessor, 0x10);

// Counted in itself, as Unk_239a4c0 is, whose functions it has.
class Unk_23c4f40 : public Unk_239a4c0_Base, public Unk_239a4f8 {
public:
    Unk_23c4f40() : field_50(0) {}
    ~Unk_23c4f40() override;
    void vf2() override;
    void vf3() override;
    void vf4() override;

    std::atomic<s32> field_50;
};
PKMN_OFFSET_ASSERT(Unk_23c4f40, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_23c4f40, 0x58);

// The accessor is a base: it is made before the class stores its own vtables.
class Unk_23a82f0 : public Unk_23c4f40, public Unk_23a82f0_Accessor {
public:
    ~Unk_23a82f0() override;
};
PKMN_SIZE_ASSERT(Unk_23a82f0, 0x68);

// 0x7100799930
template Unk_23a82f0* Unk_New::Create<Unk_23a82f0>(Unk_239a418_Allocator*);
