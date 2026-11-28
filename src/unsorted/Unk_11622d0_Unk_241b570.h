#pragma once
// Unk_241b570 (vtable 0x710241b580), a class on Unk_241b640
// (src/unsorted/Unk_241b640.h): its vf7 gives it two entries, each calling one
// of its functions through a member pointer; its vf9 and vf10 clear and set
// back a flag of what its target's owner finds, keeping whether it did in a
// byte of its own (+0xa1). vf7 is the key function (src/unsorted/
// Unk_11622d0.cpp); the constructor is src/unsorted/Unk_1161f40.cpp's. Its D2
// is Unk_241b640's (it has nothing of its own to destroy). Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_241b640.h"

// What the entries' functions return: 16 bytes of rodata (0x7101f2da68 and
// 0x7101f2da78).
struct Unk_1f2da68_Value {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_1f2da68_Value, 0x10);

// claims Unk_241b570
class Unk_241b570 : public Unk_241b640 {
public:
    // 0x7101161f40
    explicit Unk_241b570(u8 arg);

    // The key function.
    void vf7() override;
    void vf9() override;
    void vf10() override;

    // What they're called with isn't known: the callables' function passes
    // its second argument on, and neither uses it.
    Unk_1f2da68_Value Unk_1162090(u64 arg);
    Unk_1f2da68_Value Unk_11620a0(u64 arg);

    bool field_a1;
};
PKMN_OFFSET_ASSERT(Unk_241b570, field_a1, 0xa1);
PKMN_SIZE_ASSERT(Unk_241b570, 0xa8);
