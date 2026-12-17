// Scope: common
// Unk_241e768 (vtable 0x710241e778), a class of the camp's on Unk_241df40
// (src/contents/pokecamp/source/Unk_241df40.h): its constructor, its vf9 and
// vf10, which tell the camp's object 0xb and 0xd (Unk_116f1d0), and its
// destructors. vf10 is the key function here: the vtables, the D0 and the
// destructor thunks are this TU's; its D2 is Unk_241b640's (it has nothing of
// its own to destroy). Its vf7 (0x71011a0f60) isn't decompiled yet.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_241df40.h"

// What the camp's object is told (src/unsorted/leaf/Unk_116bb80.cpp).
void Unk_116f1c0_call(void* self);
void Unk_116f1d0(void* self, u32 arg);

// claims Unk_241e768
class Unk_241e768 : public Unk_241df40 {
public:
    explicit Unk_241e768(u8 arg = 0);
    // The key function.
    void vf10() override;
    void vf7() override;
    void vf9() override;

    u64 field_a8;
    u64 field_b0;
    u32 field_b8;
    u32 field_bc;
    u32 field_c0;
};
PKMN_SIZE_ASSERT(Unk_241e768, 0xc8);
PKMN_OFFSET_ASSERT(Unk_241e768, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_241e768, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_241e768, field_c0, 0xc0);

// 0x71011a0f10
Unk_241e768::Unk_241e768(u8 arg)
    : Unk_241df40(arg), field_a8(0), field_b0(0), field_b8(0), field_bc(0), field_c0(0) {}

// 0x71011a16d0
void Unk_241e768::vf9() {
    field_a8 = 0;
    field_b0 = 0;
    field_b8 = 0;
    field_c0 = 0;
    Unk_116f1d0(Unk_1197210(this), 0xb);
}

// 0x71011a1700
void Unk_241e768::vf10() {
    Unk_116f1c0_call(Unk_1197210(this));
}

// The destructor (implicit): its D2 is Unk_241b640's (0x71011622d0); its D0
// is 0x71011a1720, its thunks 0x71011a1810/0x71011a1900 (+0x48) and
// 0x71011a19f0/0x71011a1ae0 (+0x50).
