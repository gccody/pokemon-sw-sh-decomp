#pragma once
// A base class of some node classes (vtables at 0x710237d540): the nodes'
// base with an array. Placeholder names.
#include "Unk_237c170.h"

void Unk_315150(void* self);  // releases the items and the array

// An array of 0x60 byte items.
struct Unk_237d540_Items {
    void* field_0;
    u32 field_8;  // how many there are
    u32 field_c;  // and how many there is room for

    Unk_237d540_Items() : field_0(nullptr), field_8(0), field_c(0) {}
    ~Unk_237d540_Items() { Unk_315150(this); }
};

// 0xf8 bytes.
class Unk_237d540 : public Unk_237c170 {
public:
    explicit Unk_237d540(u32 id);  // 0x71003150a0
    ~Unk_237d540() override;  // 0x71003150f0

    Unk_237d540_Items field_e8;
};
PKMN_SIZE_ASSERT(Unk_237d540, 0xf8);
