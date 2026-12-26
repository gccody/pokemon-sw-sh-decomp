#pragma once
// A class on Unk_23a7938 (vtable 0x71023a7aa8, 0xb8 bytes), made by six of
// them (src/unsorted/Unk_783bd0.cpp). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"

class Unk_23a7938 : public Unk_239a4c0 {
public:
    explicit Unk_23a7938(void* allocator);
    Unk_23a7938(void* allocator, void* desc);
    Unk_23a7938(Unk_239a418_Allocator* allocator, u32 arg1, u32 arg2, void* arg3);
    ~Unk_23a7938() override;
    virtual void vf5();

    u8 _58[0x40];
    void* field_98;
    u8 _a0[0x18];
};
PKMN_SIZE_ASSERT(Unk_23a7938, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23a7938, field_98, 0x98);

class Unk_23a7aa8 : public Unk_23a7938 {
public:
    explicit Unk_23a7aa8(Unk_239a418_Allocator* allocator);
    Unk_23a7aa8(Unk_239a418_Allocator* allocator, u32 arg1, u32 arg2, void* arg3);
    ~Unk_23a7aa8() override;
};
