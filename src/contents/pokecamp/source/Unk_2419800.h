#pragma once
// Two of the bases of the camp's objects, on Unk_27d8f98
// (src/unsorted/Unk_1163f80_Bases.h). Placeholder names: rename once the
// classes are known.
#include <nn/os.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1163f80_Bases.h"

// The classes of the types 0x71027e9fe0 (vtable 0x7102419978) and 0x71027ea0e0
// (vtable 0x7102419810, 0x490 bytes), with their type getters inline (the
// tent's, src/contents/pokecamp/source/Unk_119da60.cpp, is made of theirs).
// The slots after Unk_27d8f98's: which of them Unk_2419968 declares, and which
// its other classes do, isn't known.
class Unk_2419968 : public Unk_27d8f98 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }

    virtual void vf19();
    virtual void vf20();
    // Whether it's ready: the tent's goes on only if its base's is.
    virtual bool vf21(void* a1);
    virtual u32 vf22();
    virtual void vf23();
};

class Unk_2419800 : public Unk_2419968 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2419968::Unk_GetType());
        return &type;
    }

    // 0x710112f880: from its model's and its configuration's names, an allocator, and the file
    // they're in.
    Unk_2419800(void* model, void* config, u64 allocator, void* file);
    // 0x710112ee50
    ~Unk_2419800() override;
    // 0x71011304a0
    const Unk_239a418_Type* vf_type() override;
    // 0x7101130b50
    void vf15(const Unk_23c1b18_Context& context) override;
    // 0x71011300b0
    bool vf21(void* a1) override;

    // Vectors among it: an object of the classes on it is asked for with an alignment of 16.
    alignas(16) u8 _80[0x460 - 0x80];
    // Scalars, not bytes: the destructor thunks of the classes on it address
    // their members from the adjusted `this` (src/gflib3/Unk_239a418.h,
    // Unk_236d378).
    u64 field_460;
    u64 field_468;
    // Its destructor finalizes it.
    nn::os::MutexType field_470;
};
PKMN_SIZE_ASSERT(Unk_2419800, 0x490);
PKMN_OFFSET_ASSERT(Unk_2419800, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_2419800, field_470, 0x470);
