// Scope: common
// Unk_241e680 (vtable 0x710241e690), a class of the camp's on Unk_241df40
// (src/contents/pokecamp/source/Unk_241df40.h): its constructor, its vf9,
// which tells two of the camp's objects 3 (Unk_116c770) and 1 (Unk_116d920)
// and clears its u32, its vf10, which tells the camp's object 0xd, and its
// destructors. vf10 is the key function here: the vtables, the D0 and the
// destructor thunks are this TU's; its D2 is Unk_241b640's (it has nothing of
// its own to destroy). Its vf7 (0x710119fe30) and vf11 (0x71011a04c0) aren't
// decompiled yet. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_241df40.h"

// What the camp's objects are told (src/unsorted/leaf/Unk_116bb80.cpp).
void Unk_116c770(void* self, u32 arg);
void Unk_116d920(void* self, u32 arg);
void Unk_116f1c0_call(void* self);

// claims Unk_241e680
class Unk_241e680 : public Unk_241df40 {
public:
    explicit Unk_241e680(u8 arg = 0);
    // The key function.
    void vf10() override;
    void vf7() override;
    void vf9() override;
    u32 vf11() override;

    u32 field_a4;
};
PKMN_SIZE_ASSERT(Unk_241e680, 0xa8);
PKMN_OFFSET_ASSERT(Unk_241e680, field_a4, 0xa4);

// 0x710119fdf0
Unk_241e680::Unk_241e680(u8 arg) : Unk_241df40(arg), field_a4(0) {}

// 0x71011a0460
void Unk_241e680::vf9() {
    Unk_116c770(Unk_11971b0(this), 3);
    Unk_116d920(Unk_11971b0(this), 1);
    field_a4 = 0;
}

// 0x71011a04a0
void Unk_241e680::vf10() {
    Unk_116f1c0_call(Unk_1197210(this));
}

// The destructor (implicit): its D2 is Unk_241b640's (0x71011622d0); its D0
// is 0x71011a0920, its thunks 0x71011a0a10/0x71011a0b00 (+0x48) and
// 0x71011a0bf0/0x71011a0ce0 (+0x50).
