// Scope: common
//
// An object on gflib3's other reference-counted object (src/gflib3/
// Unk_239a4c0.h), vtable 0x710240b0e8, that sends a block of data a chunk at
// a time: slot 6 sends the current chunk (as the outer message of tag 1,
// Unk_104b850.h) and moves to the next one every few calls, starting over
// after the last. Its constructor and destructor (with its thunks). Part of
// the segment 0x710104b2f0-0x710104b850. Placeholder names: rename once the
// classes are known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/net_request/Unk_104b850.h"

// The data, copied from what it's made with, and an id.
class Unk_104a100 {
public:
    // 0x710104a100
    Unk_104a100(Unk_239a418_Allocator* allocator, u32 id, const void* data, u64 size);
    // The number of chunks of 300 bytes (the last one may be shorter).
    // 0x710104a1a0
    u64 Unk_104a1a0() const;

    u32 field_0;
    std::vector<u8, Unk_239a418_StdAllocator<u8>> field_8;
};
PKMN_OFFSET_ASSERT(Unk_104a100, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_104a100, 0x28);

// The interface at +0x58 (vtable 0x710240b160): the type getter
// (0x710104b680, src/unsorted/types/Unk_104b530.cpp) first.
class Unk_240b150 {
public:
    virtual const Unk_239a418_Type* vf0();
    virtual ~Unk_240b150() {}
};

class Unk_240b0d8 : public Unk_239a4c0, public Unk_240b150 {
public:
    Unk_240b0d8(u32 id, const void* data, u64 size, u32 interval);
    ~Unk_240b0d8() override;
    // The type getter (0x710104b530, src/unsorted/types/Unk_104b530.cpp).
    virtual const Unk_239a418_Type* vf5();
    virtual void vf6();

    Unk_104a100 field_60;
    u8 field_88[0x10];
    u32 field_98;
    u32 field_9c;
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_240b0d8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240b0d8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_240b0d8, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_240b0d8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_240b0d8, field_a8, 0xa8);
PKMN_SIZE_ASSERT(Unk_240b0d8, 0xb0);

// What sends the outer message (its bytes), when there's one.
extern void* Unk_27d92e8;
void Unk_1049b40(void* sender, const Unk_240b178_Base& message);

// 0x710104b2f0
Unk_240b0d8::Unk_240b0d8(u32 id, const void* data, u64 size, u32 interval)
    : field_60(field_8, id, data, size),
      field_98(0),
      field_9c(interval),
      field_a0(field_60.Unk_104a1a0()),
      field_a8(0) {}

// 0x710104b3d0
void Unk_240b0d8::vf6() {
    void* sender = Unk_27d92e8;
    if (sender != nullptr) {
        if (Unk_6c2200_Optional<Unk_240b178> message = Unk_104bc30(field_60, field_a8))
            Unk_1049b40(sender, *message);
    }
    if (++field_98 > field_9c) {
        ++field_a8;
        field_98 = 0;
        if (field_a8 >= field_a0)
            field_a8 = 0;
    }
}

// 0x710104b490 (and the deleting one, 0x710104b4e0; their thunks for +0x48,
// 0x710104b5e0 and 0x710104b630, and for +0x58, 0x710104b730 and
// 0x710104b780)
Unk_240b0d8::~Unk_240b0d8() {}
