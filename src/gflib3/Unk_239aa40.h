#pragma once
// Two of gflib3's graphics objects that keep a buffer for each of two frames
// (0x140 bytes: the buffers at +0x58, at +0x138 the frame written
// last): Unk_239aa40 (vtable 0x710239aa40) and Unk_23a1768 (0x71023a1768), and
// the classes on them. Those add nothing to destroy, so clang gives them their
// base's D1 (0x71005ecd60, 0x7100689720) and emits only a D0 and the thunks of
// both, with the destructor inlined, next to the constructor that needs the
// vtable. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5faec0.h"

// The buffer's constructor, destructor and set-up (its flags, the size and the
// number of its elements, where its memory is from).
void Unk_5f6f50(void* self);
void Unk_5f6f80(void* self);
void Unk_5f6fe0(void* self, u32 flags, u64 size, u32 count, void* memory);

struct Unk_5f6f50_Buffer {
    Unk_5f6f50_Buffer() { Unk_5f6f50(this); }
    ~Unk_5f6f50_Buffer() { Unk_5f6f80(this); }

    u64 _0[0xd];
    s32 field_68;
    s32 field_6c;
};
PKMN_SIZE_ASSERT(Unk_5f6f50_Buffer, 0x70);

class Unk_239aa40 : public Unk_239b130 {
public:
    Unk_239aa40(u32 flags, u64 size, void* memory);
    Unk_239aa40(u32 flags, u64 size, u32 count, void* memory) : field_138(-1) {
        for (Unk_5f6f50_Buffer& buffer : field_58)
            Unk_5f6fe0(&buffer, flags, size, count, memory);
    }
    ~Unk_239aa40() override {}
    void vf5(void* context) override {}

    Unk_5f6f50_Buffer field_58[2];
    s32 field_138;
};
PKMN_SIZE_ASSERT(Unk_239aa40, 0x140);
PKMN_OFFSET_ASSERT(Unk_239aa40, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239aa40, field_138, 0x138);

class Unk_23a1768 : public Unk_239b130 {
public:
    Unk_23a1768(u32 flags, u64 size, void* memory);
    Unk_23a1768(u32 flags, u64 size, u32 count, void* memory) : field_138(-1) {
        for (Unk_5f6f50_Buffer& buffer : field_58)
            Unk_5f6fe0(&buffer, flags, size, count, memory);
    }
    ~Unk_23a1768() override {}

    Unk_5f6f50_Buffer field_58[2];
    s32 field_138;
};
PKMN_SIZE_ASSERT(Unk_23a1768, 0x140);

// Indices, of 2 bytes each (vtable 0x71023a16f8).
class Unk_23a16f8 : public Unk_23a1768 {
public:
    Unk_23a16f8(u32 count, void* memory);
};
