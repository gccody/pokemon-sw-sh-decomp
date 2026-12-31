#pragma once
// Unk_23982a8 (vtable 0x71023982b8): gflib3's object that plays a model's motions, on Unk_2399bf0
// (src/gflib3/Unk_5db1b0.h). It keeps the model (+0x78), the player (+0x190), the pose (+0x1b0),
// the motion objects (+0x1d0, Unk_2398c40), a joint controller (+0x230, src/gflib3/Unk_5acc90.h),
// ... Placeholder names: rename once the classes are known.
#include <nn/os.h>
#include <types.h>
#include <memory>
#include <unordered_map>
#include <vector>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_5acc90.h"
#include "gflib3/Unk_5b2810.h"
#include "gflib3/Unk_5b4870.h"
#include "gflib3/Unk_5c1cc0.h"
#include "gflib3/Unk_5db1b0.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_23c1f90.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5faec0.h"

// Slot 13's argument begins as the update's does.
struct Unk_23c1b18_Arg13 {
    Unk_23c1b18_Clock* field_0;
};

// Its parts' functions, declared as the files that have them do.
void Unk_59c410(void* self);
void Unk_59c6a0(void* self);
void Unk_5e0bd0(void* self);
void Unk_59bcb0(void* self);
void Unk_59c2b0(void* self);
void Unk_59d200(void* self, void* allocator, void* model);

// What plays the motions, as src/gflib3/Unk_5bc2e0.cpp has it: the players, the free ones and those
// in use.
struct Unk_59c410_Part {
    ~Unk_59c410_Part() { Unk_59c410(this); }
    u64 _0[6];
};
struct Unk_5bc2e0 {
    Unk_5bc2e0(Unk_239a418_Allocator* allocator, void* model, u32 count);

    Unk_59c410_Part field_0;
    std::vector<void*, Unk_2771620_Allocator<void*>> field_30;
    std::vector<void*, Unk_2771620_Allocator<void*>> field_60;
};
PKMN_SIZE_ASSERT(Unk_5bc2e0, 0x90);
// The pose.
struct Unk_59c6a0_Part {
    ~Unk_59c6a0_Part() { Unk_59c6a0(this); }
    u64 _0[0x15];
};
struct Unk_23982a8_1b0 {
    Unk_23982a8_1b0(void* allocator, void* model) { Unk_59d200(this, allocator, model); }

    u64 field_0;
    u64 field_8;
    Unk_59c6a0_Part field_10;
};
PKMN_SIZE_ASSERT(Unk_23982a8_1b0, 0xb8);
// What the file says of joints by their names (src/unsorted/Unk_596d40.cpp).
struct Unk_5e0bd0_Part {
    explicit Unk_5e0bd0_Part(const Unk_5b4150_Table* table) : field_0(table) {}
    ~Unk_5e0bd0_Part() { Unk_5e0bd0(this); }

    Unk_596d40 field_0;
};
PKMN_SIZE_ASSERT(Unk_5e0bd0_Part, 0x128);
// What follows the motions on its own, zeroed whole before it's made.
struct alignas(16) Unk_59bcb0_Object {
    Unk_59bcb0_Object() { Unk_59c2b0(this); }
    ~Unk_59bcb0_Object() { Unk_59bcb0(this); }

    u8 _0[0x250];
};
struct Unk_59bcb0_Part {
    Unk_59bcb0_Object field_0;
};
PKMN_SIZE_ASSERT(Unk_59bcb0_Part, 0x250);
// A layer of motions is an Unk_2398c40: the placeholder its vector's growth has (0x710059c030).
class Unk_59c030 : public Unk_239a418 {};
struct Unk_23982a8_200 {
    u8 _0[0x18];
    Unk_239a418_Ref<Unk_239a418> field_18;
    Unk_23d4470_Callable field_20;
    Unk_23d4470_Callable field_a0;
};
PKMN_SIZE_ASSERT(Unk_23982a8_200, 0x120);
// Two callables, told apart by their place only.
struct Unk_23982a8_300 {
    Unk_23d4470_Callable field_0;
    Unk_23d4470_Callable field_80;
};
class Unk_23982a8 : public Unk_2399bf0 {
public:
    ~Unk_23982a8() override;
    const Unk_239a418_Type* vf_type() override;
    void vf12(const Unk_23c1b18_Context& context) override;
    void vf13(const Unk_23c1b18_Arg13* arg) override;
    Unk_239a418_Ref<Unk_239a418> field_78;
    Unk_23c1f90 field_80;
    std::unique_ptr<Unk_5bc2e0, Unk_23f4660_Deleter> field_190;
    std::unique_ptr<Unk_23982a8_1b0, Unk_23f4660_Deleter> field_1b0;
    std::vector<Unk_239a418_Ref2<Unk_59c030>, Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_59c030>>>
        field_1d0;
    std::vector<Unk_23982a8_200, Unk_2771620_Allocator<Unk_23982a8_200>> field_200;
    std::unique_ptr<Unk_5acc90, Unk_23f4660_Deleter> field_230;
    std::unique_ptr<Unk_5c1cc0, Unk_23f4660_Deleter> field_250;
    Unk_239a418_Ref<Unk_27715a0> field_270;  // an Unk_2398848
    Unk_23d4470_Callable field_280;
    Unk_23982a8_300 field_300;
    u16 field_400;
    u8 field_402;
    u32 field_404;
    u32 field_408;
    f32 field_40c;
    u64 _410[6];

    void Unk_59af80(f32 time, void* node);
    std::unique_ptr<Unk_5e0bd0_Part, Unk_23f4660_Deleter> field_440;
    std::unique_ptr<Unk_59bcb0_Part, Unk_23f4660_Deleter> field_460;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_440, 0x440);
