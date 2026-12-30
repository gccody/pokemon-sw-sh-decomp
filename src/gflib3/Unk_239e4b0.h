#pragma once
// gflib3's drawer of simple shapes (vtable 0x710239e4b0; its shader's constants are called
// PrimitiveRendererConstantVS and ...PS): the state set for the next shape, the shapes drawn so
// far, and the shaders, textures and render states they pick by index. Its functions are
// src/gflib3/Unk_63c1c0.cpp's and src/unsorted/Unk_63b430.cpp's. Placeholder names: rename once
// the classes are known.
#include <arm_neon.h>
#include <cstdlib>
#include <new>
#include <vector>

#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239c490.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"

// Up to N objects in place, and their number.
template <class T, size_t N>
struct Unk_640c00_Array {
    Unk_640c00_Array() : field_n(0) {}
    Unk_640c00_Array(const Unk_640c00_Array& other) {
        field_n = other.field_n;
        if (field_n > N)
            abort();
        const T* from = other.Unk_Data();
        T* to = Unk_Data();
        for (size_t n = other.field_n; n-- != 0;) {
            const T& item = *from;
            ::new (static_cast<void*>(to)) T(item);
            ++from;
            ++to;
        }
    }
    ~Unk_640c00_Array() {
        T* p = Unk_Data();
        for (size_t n = field_n; n-- != 0;) {
            p->~T();
            ++p;
        }
    }

    T* Unk_Data() { return reinterpret_cast<T*>(field_0); }
    const T* Unk_Data() const { return reinterpret_cast<const T*>(field_0); }
    T* begin() { return Unk_Data(); }
    T* end() { return Unk_Data() + field_n; }

    alignas(T) u8 field_0[N * sizeof(T)];
    size_t field_n;
};

struct Unk_239e4b0_Matrix {
    float32x4_t field_0[4];
};

// What a shape is drawn with.
struct Unk_640c00_Item {
    Unk_640c00_Item()
        : field_5f0(4),
          field_608(0),
          field_60c(0),
          field_610(1),
          field_614(1280),
          field_616(720),
          field_620(Unk_ConstantAs<Unk_239e4b0_Matrix>(Unk_1f07b90)),
          field_660(Unk_ConstantAs<Unk_239e4b0_Matrix>(Unk_1f07b90)),
          field_6a0(0xffffffff),
          field_6a4(0),
          field_6a8(1.0f) {}

    void Unk_SetSize(const u16& width, const u16& height) {
        field_614 = width;
        field_616 = height;
    }
    void Unk_SetColors(const u32& a, const u32& b) {
        field_6a0 = a;
        field_6a4 = b;
    }
    void Unk_SetStates(const s32& a, const s32& b, const s32& c) {
        field_608 = a;
        field_60c = b;
        field_610 = c;
    }

    Unk_640c00_Array<Unk_611bd0_Record, 3> field_0;  // textures
    Unk_239a418_Ref2<Unk_239a418> field_5e0;
    Unk_239a418_Ref2<Unk_239a418> field_5e8;  // the shader and its constants
    u32 field_5f0;                            // the kind of shape
    Unk_239a418_Ref2<Unk_239a418> field_5f8;  // vertices
    Unk_239a418_Ref2<Unk_239a418> field_600;  // indices
    s32 field_608;                            // three render states, by index
    s32 field_60c;
    s32 field_610;
    u16 field_614;  // the size of what's drawn on
    u16 field_616;
    Unk_239e4b0_Matrix field_620;
    Unk_239e4b0_Matrix field_660;
    u32 field_6a0;  // two colours
    u32 field_6a4;
    f32 field_6a8;  // the width of lines
};
PKMN_SIZE_ASSERT(Unk_640c00_Item, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_640c00_Item, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_640c00_Item, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_640c00_Item, field_620, 0x620);

// The vertices and indices of a kind of shape.
struct Unk_63f450_Item {
    u32 field_0 = 4;
    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_239a418_Ref2<Unk_239a418> field_10;
};
PKMN_SIZE_ASSERT(Unk_63f450_Item, 0x18);

struct Unk_6408c0_Item {
    Unk_6408c0_Item() : field_0(), field_110(0) {}
    Unk_6408c0_Item(const Unk_236d2e8& a, const u32& n) : field_0(a), field_110(n) {}

    Unk_236d2e8 field_0;
    u32 field_110;
};
PKMN_SIZE_ASSERT(Unk_6408c0_Item, 0x120);

template <class T>
using Unk_239e4b0_List = std::vector<T, Unk_2771620_Allocator<T>>;

struct Unk_641110 : Unk_239a418 {};

class Unk_239bb58;

// Indices: +0xc4 is their number.
struct Unk_239e4b0_Indices {
    u8 _0[0x58];
    u8 field_58[0x6c];
    u32 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_239e4b0_Indices, field_c4, 0xc4);

// Vertices: the first of their buffers' items has their number.
struct Unk_239e4b0_Vertices {
    struct Buffer {
        u8 _0[0x68];
        s32 field_68;
        s32 field_6c;
    };
    struct Buffers {
        u8 _0[0x58];
        Buffer* field_58;
    };

    u8 _0[0x98];
    Buffers* field_98;
};
PKMN_OFFSET_ASSERT(Unk_239e4b0_Vertices, field_98, 0x98);

// The render states that shapes pick from by index.
struct Unk_239e4b0_States {
    struct A {
        u8 _0[0x28];
    };
    struct B {
        u8 _0[0x1c];
    };
    struct C {
        u8 _0[0x30];
    };

    u8 _0[0xd8];
    A field_d8[4];
    B field_178[4];
    C field_1e8[1];
};
PKMN_OFFSET_ASSERT(Unk_239e4b0_States, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239e4b0_States, field_1e8, 0x1e8);

struct Unk_63ecc0 {
    Unk_239a418_Ref2<Unk_239a418> field_0;
};

// The shaders that shapes pick from by index. A type of its own: the constructor (0x710063a150)
// makes the map's address again where it looks a shader up.
struct Unk_239e4b0_Shaders {
    Unk_2771620_Map<s32, Unk_63ecc0> field_0;
};
PKMN_SIZE_ASSERT(Unk_239e4b0_Shaders, 0x58);

class Unk_239e4b0 {
public:
    Unk_239e4b0();
    virtual ~Unk_239e4b0();

    // Draws with one of the shaders.
    void Unk_SetShader(const s32& id) { field_20.field_5e0 = field_700.field_0[s32(id)].field_0; }

    // Draws with an entry of the shapes' vertices and indices.
    void Unk_SetShape(const u32& index) {
        const Unk_63f450_Item& shape = field_788.at(index);
        field_20.field_5f0 = shape.field_0;
        field_20.field_5f8 = shape.field_8;
        field_20.field_600 = shape.field_10;
    }

    Unk_239bb58* field_8;
    Unk_239a418_Allocator* field_10;
    u32 field_18;
    Unk_640c00_Item field_20;  // the next one
    Unk_239e4b0_List<Unk_640c00_Item> field_6d0;
    Unk_239e4b0_Shaders field_700;
    Unk_239e4b0_List<Unk_239a418_Ref2<Unk_641110>> field_758;
    Unk_239e4b0_List<Unk_63f450_Item> field_788;
    Unk_239e4b0_List<Unk_611bd0_Record> field_7b8;
    Unk_239e4b0_List<Unk_6408c0_Item> field_7e8;
    Unk_239c490_Attribute field_818[6];  // its vertices'
    Unk_239e4b0_States* field_878;
    u32 field_880;
    u32 field_884;
    u32 field_888;
    u32 field_88c;
    u32 field_890;
    u32 field_894;
    u32 field_898;
    u32 field_89c;
    u32 field_8a0;
    u32 field_8a4;
};
PKMN_OFFSET_ASSERT(Unk_239e4b0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239e4b0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_239e4b0, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_239e4b0, field_880, 0x880);
