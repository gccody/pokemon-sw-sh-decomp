#pragma once

#include <functional>

#include <types.h>

#include "gflib3/Unk_239a418.h"

// A gflib3 class (vtable 0x71023a0830): a stack of references (+0x100, its
// count at +0x108, its capacity at +0x110, freed through the allocator at
// +0xc0), two std::functions (+0x80, +0xd0: their buffers and __f_ pointers,
// slots 4 and 5 of __f_'s vtable called to destroy them) and a reference
// (+0x68), destroyed by its D2 (0x71006726c0). What the functions take isn't
// known. The std::functions are what make the class 16-byte aligned (its
// owners allocate the classes on it at 16), and they decide how the
// destructor thunks of those classes address their members: the +0x50 ones
// from the object, the +0x48 ones from their own `this`. Its slots 7 to 10
// (0x71006729b0, 0x7100672a50, 0x7100672850, 0x7100672880) aren't decompiled
// yet. Placeholder names: rename once the class is known.
class Unk_23a0820 : public Unk_239a418 {
public:
    Unk_23a0820();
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
