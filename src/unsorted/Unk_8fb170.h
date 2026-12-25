#pragma once
// Two arrays of views' items: 12 of one class (vtable 0x71023bd820) and 36 of
// another (0x71023bd490), each with its owner and something of its owner's.
// Placeholder names: rename once the classes are known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_23f4660.h"

class Unk_23bd490 final {
public:
    Unk_23bd490(void* arg0, void* arg1) : field_8(arg0), field_10(arg1) {}
    virtual ~Unk_23bd490();
    virtual void vf2();

    void* field_8;
    void* field_10;
    u64 field_18[12] = {};
    u32 field_78 = 0;
    s32 field_7c = -1;
    u64 field_80[10] = {};
};
PKMN_SIZE_ASSERT(Unk_23bd490, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23bd490, field_7c, 0x7c);

// A callable: its manager's call destroys what's in its buffer.
struct Unk_23bd820_Callable {
    ~Unk_23bd820_Callable();

    u64 field_0 = 0;
    void (*field_8)(void*) = nullptr;
    u64 field_10 = 0;
    u64 field_18 = 0;
    u8 field_20[0x12c] = {};
};

class Unk_23bd820_0 {
public:
    Unk_23bd820_0(void* arg0, void* arg1) : field_8(arg0), field_10(arg1) {}
    virtual ~Unk_23bd820_0();
    virtual void vf2();

    void* field_8;
    void* field_10;
};

class Unk_23bd820 final : public Unk_23bd820_0 {
public:
    Unk_23bd820(void* arg0, void* arg1) : Unk_23bd820_0(arg0, arg1) { field_170.reset(); }
    ~Unk_23bd820() override;
    void vf2() override;

    alignas(16) Unk_23bd820_Callable field_20;
    std::unique_ptr<Unk_23bd490, Unk_23f4660_Deleter> field_170;
    std::unique_ptr<Unk_239a418, Unk_23f4660_Deleter> field_190;
    u32 field_1b0 = 1;
    u64 field_1b8 = 0;
    u64 field_1c0 = 0;
    u8 field_1c8 = 0;
    u8 field_1c9 = 0x1f;
    u64 field_1d0 = 0;
    u64 field_1d8 = 0;
};
PKMN_SIZE_ASSERT(Unk_23bd820, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_23bd820, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23bd820, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23bd820, field_1c9, 0x1c9);

// Makes an array as Unk_76e0f0_MakeArray does (src/unsorted/Unk_76e0f0_Array.h),
// but with the allocator current until the pointer is made: the scope ends
// after what it returns is written (src/unsorted/Unk_8fb170.cpp).
template <class T, class... Args>
std::unique_ptr<T[], Unk_23c9470_ArrayDeleter>
Unk_8fb170_MakeArray(Unk_239a418_Allocator* allocator, size_t n, Args&&... args);
