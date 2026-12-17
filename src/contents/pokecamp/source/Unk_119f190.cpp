// Scope: common
// Unk_241e598 (vtable 0x710241e5a8), a class of the camp's on Unk_241df40
// (src/contents/pokecamp/source/Unk_241df40.h): its constructor, its vf9,
// which clears its two u32s, tells one of the camp's objects (Unk_1170840)
// and, if the camp's object says so (Unk_113a990_call), hands another the
// 16 bytes at 0x7101f07ae0 (Unk_1172eb0), and its destructors. vf9 is the key
// function here: the vtables, the D0 and the destructor thunks are this TU's;
// its D2 is Unk_241b640's (it has nothing of its own to destroy). Its vf7
// (0x710119f1d0) and vf12 (0x710119f6e0) aren't decompiled yet. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_241df40.h"

struct Unk_113a990;
struct Unk_241c218_Pair;

// Of the camp's objects (src/unsorted/leaf/Unk_1129340.cpp,
// src/contents/pokecamp/source/Unk_1172eb0.cpp).
void Unk_1170840(void* self);
bool Unk_113a990_call(const Unk_113a990* self);
void Unk_1172eb0(Unk_241c218_Self* self, const Unk_241c218_Pair& arg);

extern const Unk_241c218_Pair Unk_1f07ae0;

// claims Unk_241e598
class Unk_241e598 : public Unk_241df40 {
public:
    explicit Unk_241e598(u8 arg = 0);
    // The key function.
    void vf9() override;
    void vf7() override;
    u32 vf12() override;

    u32 field_a4;
    u32 field_a8;
};
PKMN_SIZE_ASSERT(Unk_241e598, 0xb0);
PKMN_OFFSET_ASSERT(Unk_241e598, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_241e598, field_a8, 0xa8);

// 0x710119f190
Unk_241e598::Unk_241e598(u8 arg) : Unk_241df40(arg), field_a4(0), field_a8(0) {}

// 0x710119f680
void Unk_241e598::vf9() {
    field_a4 = 0;
    field_a8 = 0;
    Unk_1170840(Unk_11971e0(this));
    if (Unk_113a990_call(reinterpret_cast<const Unk_113a990*>(Unk_1197110(this))))
        Unk_1172eb0(Unk_1197180(this), Unk_1f07ae0);
}

// The destructor (implicit): its D2 is Unk_241b640's (0x71011622d0); its D0
// is 0x710119f8d0, its thunks 0x710119f9c0/0x710119fab0 (+0x48) and
// 0x710119fba0/0x710119fc90 (+0x50).
