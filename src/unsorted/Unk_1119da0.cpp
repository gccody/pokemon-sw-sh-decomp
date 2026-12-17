// Scope: common
// Unk_2418c98 (vtable 0x7102418ca8), a class on gflib3's Unk_23a0820: two
// references of its own (+0x128, the Unk_2418d68 its constructor makes with
// it, src/unsorted/Unk_111a430.cpp, and +0x130). Its destructor is its key
// function: its vtables, its D0 and its destructor thunks are this TU's. Its
// constructor (0x7101119da0) and the two functions after it (0x7101119f30,
// 0x710111a030) aren't decompiled yet. Placeholder names: rename once the
// classes are known.
#include <functional>

#include <types.h>

#include "gflib3/Unk_239a418.h"

// The base (vtable 0x71023a0830): a stack of references (+0x100, its count
// at +0x108, its capacity at +0x110, freed through the allocator at +0xc0),
// two std::functions (+0x80, +0xd0: their buffers and __f_ pointers, slots 4
// and 5 of __f_'s vtable called to destroy them) and a reference (+0x68),
// destroyed by its D2 (0x71006726c0). What the functions take isn't known.
// The std::functions are what make the class 16-byte aligned (its owner
// allocates Unk_2418c98's 0x140 bytes at 16), and they decide how the
// destructor thunks below address the members: the +0x50 one from the
// object, the +0x48 one from its own `this`. Its slots 7 to 10
// (0x71006729b0, 0x7100672a50, 0x7100672850, 0x7100672880) aren't
// decompiled yet.
class Unk_23a0820 : public Unk_239a418 {
public:
    ~Unk_23a0820() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();

    u8 _60[0x80 - 0x60];
    std::function<void()> field_80;
    u8 _b0[0xd0 - 0xb0];
    std::function<void()> field_d0;
    u8 _100[0x120 - 0x100];
};
PKMN_SIZE_ASSERT(Unk_23a0820, 0x120);
PKMN_OFFSET_ASSERT(Unk_23a0820, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a0820, field_d0, 0xd0);

// claims Unk_2418c98
class Unk_2418c98 : public Unk_23a0820 {
public:
    // The key function.
    ~Unk_2418c98() override;

    void* field_120;
    Unk_239a418_Ref<Unk_239a418> field_128;
    Unk_239a418_Ref<Unk_239a418> field_130;
};
PKMN_SIZE_ASSERT(Unk_2418c98, 0x140);
PKMN_OFFSET_ASSERT(Unk_2418c98, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2418c98, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2418c98, field_130, 0x130);

// 0x710111a190; its D0 is 0x710111a200 (the family's operator delete is
// empty), its thunks 0x710111a270/0x710111a2e0 (+0x48) and
// 0x710111a350/0x710111a3c0 (+0x50).
Unk_2418c98::~Unk_2418c98() {}
