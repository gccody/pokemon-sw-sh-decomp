#pragma once
// What an Unk_239bb58 (src/gflib3/Unk_239bb58.h) records its commands in: a
// class on gflib3's other reference-counted object (vtable 0x710239b070,
// 0x110 bytes) with two command buffers, one for each frame, and a callable
// that fills the frame's. Placeholder names: rename once the classes are
// known.
#include <memory>

#include <types.h>

#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_5faec0.h"

// A command buffer with its memory: nx's (0xe0 bytes), then what the
// constructor (0x71005f3bc0) fills in.
class Unk_239b070_Buffer {
public:
    Unk_239b070_Buffer(Unk_239a418_Allocator* allocator,
                       Unk_5f2480_Self* memory,
                       u8 a3,
                       u16 a4,
                       u32 a5);
    ~Unk_239b070_Buffer();  // 0x71005f3d80

    alignas(8) u8 _0[0x168];
    s32 field_168;  // a point to wait for, or 0
    u32 field_16c;
};
PKMN_SIZE_ASSERT(Unk_239b070_Buffer, 0x170);
PKMN_OFFSET_ASSERT(Unk_239b070_Buffer, field_168, 0x168);

// A callable with 0x60 bytes of storage.
class Unk_239b070_Callable {
public:
    struct Functions {
        void (*field_0)(void* storage);
        void (*field_8)(void* storage);
        void (*field_10)(void* to, const void* from);
        void (*field_18)(void* to, void* from);
    };

    Unk_239b070_Callable() : field_0() {}
    ~Unk_239b070_Callable() { Unk_Reset(); }

    Unk_239b070_Callable& operator=(Unk_239b070_Callable&& other) {
        Unk_Reset();
        if (void (*move)(void*, void*) = other.field_0.field_18) {
            move(field_20, other.field_20);
            field_0 = other.field_0;
            other.field_0 = Functions();
        }
        return *this;
    }

    void Unk_Reset() {
        if (void (*destroy)(void*) = field_0.field_8) {
            field_0 = Functions();
            destroy(field_20);
        }
    }

    Functions field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_239b070_Callable, 0x80);

// Which of the two frames is recorded.
extern s32 Unk_2777120;

class Unk_239b070 : public Unk_239b130 {
public:
    // 0x71005f34e0
    Unk_239b070(u8 a1, u16 a2, u32 a3, Unk_5f2480_Self* memory);
    ~Unk_239b070() override;
    void vf2() override;
    void vf5(void* context) override;

    // The frame's buffer.
    Unk_239b070_Buffer* Unk_Current() { return &field_58[static_cast<s64>(Unk_2777120)]; }

    std::unique_ptr<Unk_239b070_Buffer[], Unk_23c9470_ArrayDeleter> field_58;
    Unk_239b070_Callable field_80;
    u32 field_100;
    s32 field_104 = -1;
    bool field_108 = true;
    bool field_109 = false;  // whether the frame's buffer is filled
};
PKMN_SIZE_ASSERT(Unk_239b070, 0x110);
PKMN_OFFSET_ASSERT(Unk_239b070, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b070, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239b070, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239b070, field_109, 0x109);
