#pragma once
// A small view shown over the game (vtable 0x7102418848), and the base of the
// autosave indicator's (src/unsorted/Unk_1105ef0.cpp). Its constructor is in
// src/unsorted/Unk_1105130.cpp, its short virtual functions in
// src/unsorted/virtual/Unk_1104c80.cpp. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23f2df0.h"

// The callables' holder with its own vtable (0x710236d4b8, Unk_236d4d8's
// slots; as src/unsorted/Unk_23db5a0.h has it).
class Unk_236d4b8 : public Unk_236d4d8 {};

class Unk_2418848 : public Unk_239a4c0 {
public:
    Unk_2418848(void* allocator, Unk_239a418_Ref<Unk_239a418> context);
    ~Unk_2418848() override;
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u8 vf8();
    virtual void vf9();
    virtual const char* vf10();
    virtual const char* vf11();
    virtual u32 vf12();
    virtual u32 vf13(u32 value);
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();

    alignas(16) Unk_23f2df0_1e0 field_60;
    Unk_236d4b8 field_140;
    Unk_239a418_Ref<Unk_239a418> field_250;
    Unk_239a418_Ref<Unk_239a418> field_258;
    Unk_239a418_Ref<Unk_239a418> field_260;
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_2418848, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2418848, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2418848, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_2418848, field_268, 0x268);
