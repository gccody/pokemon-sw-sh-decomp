#pragma once
// The graphics system's memory (src/gflib3/Unk_5e8f80.cpp): what hands out
// blocks of it, on gflib3's other reference-counted object. Unk_239ac50 has
// memory of its own, Unk_239ae00 a block of another's. Placeholder names:
// rename once the classes are known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_5faec0.h"

// The list of blocks (0x71005f46d0, 0x71005f48c0, 0x71005f4790).
void Unk_5f46d0(void* self, u64 allocator, bool a2);
void Unk_5f4790(void* self);
void Unk_5f48c0(void* self, u64 size, void* start);
class Unk_5f46d0_Blocks {
public:
    Unk_5f46d0_Blocks(Unk_239a418_Allocator* allocator, bool a1) {
        Unk_5f46d0(this, reinterpret_cast<u64>(allocator), a1);
    }
    ~Unk_5f46d0_Blocks() { Unk_5f4790(this); }
    // Hands out what's from `start` on.
    void Unk_Set(u64 size, s64 start) { Unk_5f48c0(this, size, reinterpret_cast<void*>(start)); }

    alignas(8) u8 _0[0xe0];
};
PKMN_SIZE_ASSERT(Unk_5f46d0_Blocks, 0xe0);

// The interface at +0x58: its type. With a field, zeroed before the object's
// vtables are set.
class Unk_239add8 {
public:
    virtual const Unk_239a418_Type* vf_type();
    virtual ~Unk_239add8() {}

    u64 field_60 = 0;
};
PKMN_SIZE_ASSERT(Unk_239add8, 0x10);

// vtable 0x710239ad28.
class Unk_239ad28 : public Unk_239a4c0, public Unk_239add8 {
public:
    explicit Unk_239ad28(Unk_239a418_Allocator* allocator) : field_68(allocator, false) {}
    ~Unk_239ad28() override {}
    // A block of `size` bytes, `alignment`-aligned.
    virtual Unk_5faec0_Block vf5(u64 size, u64 alignment);  // 0x71005ee3d0
    virtual void vf6(Unk_5faec0_Block* block);              // 0x71005ee450
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void* vf12();
    const Unk_239a418_Type* vf_type() override;

    Unk_5f46d0_Blocks field_68;
};
PKMN_OFFSET_ASSERT(Unk_239ad28, field_68, 0x68);
PKMN_SIZE_ASSERT(Unk_239ad28, 0x148);

// vtable 0x710239ac50: allocates its memory and makes an nn::gfx memory pool
// of it.
class Unk_239ac50 : public Unk_239ad28 {
public:
    // 0x71005ee0f0
    Unk_239ac50(Unk_239a418_Allocator* allocator, u64 size, u32 flags);
    void* vf12() override;
    const Unk_239a418_Type* vf_type() override;

    std::unique_ptr<void, Unk_5faec0_Deleter> field_148;
    alignas(8) u8 field_168[0x120];  // the pool
};
PKMN_OFFSET_ASSERT(Unk_239ac50, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239ac50, field_168, 0x168);
PKMN_SIZE_ASSERT(Unk_239ac50, 0x288);

// vtable 0x710239ae00: hands out parts of a block of another's.
class Unk_239ae00 : public Unk_239ad28 {
public:
    // 0x71005eeb80
    Unk_239ae00(Unk_239a418_Allocator* allocator, Unk_239ad28* memory, u64 size, u64 alignment);
    void* vf12() override;
    const Unk_239a418_Type* vf_type() override;

    Unk_239a4c0_Ref<Unk_239ad28> field_148;
    Unk_5faec0_Block field_150;
};
PKMN_OFFSET_ASSERT(Unk_239ae00, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239ae00, field_150, 0x150);
PKMN_SIZE_ASSERT(Unk_239ae00, 0x170);
