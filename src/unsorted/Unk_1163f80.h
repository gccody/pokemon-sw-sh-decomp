#pragma once
// The class of vtable 0x710241b720 (Unk_241b710, src/unsorted/types/
// Unk_1161a30.cpp), a gflib3 object of the camp (game/pokecamp): a list of
// keyed shapes (+0x80), the one selected (+0xb0), a weight (+0xb8) and a
// callable (+0xc0) that its slot 21 asks. Its bases between gflib3's object
// and it aren't recovered, so its functions are written as free functions
// over this layout. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>
#include <utility>
#include <vector>

#include "unsorted/Unk_2771620.h"

// A vector of four floats.
struct Unk_241b710_Vec {
    float32x4_t v;
};
PKMN_SIZE_ASSERT(Unk_241b710_Vec, 0x10);

// A shape: its kind (+0x0, 0 everywhere it's made here), a position (+0x10)
// and a size (+0x20).
struct Unk_241b710_Shape {
    u32 field_0;
    Unk_241b710_Vec field_10;
    f32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_241b710_Shape, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_241b710_Shape, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_241b710_Shape, 0x30);

using Unk_241b710_Entry = std::pair<u64, Unk_241b710_Shape>;
using Unk_241b710_List = std::vector<Unk_241b710_Entry, Unk_2771620_Allocator<Unk_241b710_Entry>>;

class Unk_241b710_Self;

// What a callable keeps its storage with: what calls it (+0x0), what
// disposes of it (+0x8) and what copies it (+0x10).
struct Unk_241b710_CallableOps {
    bool (*field_0)(void* storage, Unk_241b710_Self* const& arg);
    void (*field_8)(void* storage);
    void (*field_10)(const void* storage, void* to);
    u64 field_18;
};
PKMN_SIZE_ASSERT(Unk_241b710_CallableOps, 0x20);

// A callable, the shape of Unk_2399928_Callable (src/gflib3/Unk_5d7670.cpp):
// its functions, then the storage (+0x20).
struct Unk_241b710_Callable {
    Unk_241b710_Callable() : field_0() {}
    ~Unk_241b710_Callable() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Unk_241b710_CallableOps();
            dispose(field_20);
        }
    }

    bool operator()(Unk_241b710_Self* arg) { return field_0.field_0(field_20, arg); }

    // Whether it accepts `arg`: an empty one does.
    bool Accepts(Unk_241b710_Self* arg) {
        bool accepts = true;
        if (field_0.field_0)
            accepts = (*this)(arg);
        return accepts;
    }

    Unk_241b710_Callable& operator=(const Unk_241b710_Callable& other) {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Unk_241b710_CallableOps();
            dispose(field_20);
        }
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }

    Unk_241b710_CallableOps field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_241b710_Callable, 0x80);

class Unk_241b710_Self : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19(Unk_241b710_Self* other);
    virtual void vf20(u64 key, const Unk_241b710_Shape& shape);
    virtual bool vf21(Unk_241b710_Self* other);

    u8 _60[0x20];
    Unk_241b710_List field_80;
    Unk_241b710_Shape* field_b0;
    f32 field_b8;
    Unk_241b710_Callable field_c0;
    u64 field_140;
};
PKMN_OFFSET_ASSERT(Unk_241b710_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_241b710_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_241b710_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_241b710_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_241b710_Self, field_140, 0x140);
