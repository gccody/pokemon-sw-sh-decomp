#pragma once
// gflib3's vertices (vtable 0x710239c490): the buffers their attributes are in, one for all of them
// or one each, and the graphics library's vertex state that describes them. The buffers are an
// object of their own (vtable 0x710239c500), which several vertices can share. Placeholder names:
// rename once the classes are known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_239aa40.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5faec0.h"
#include "unsorted/Unk_611bd0.h"

// Destroys an array of objects and gives its memory back to its allocator.
template <class T>
struct Unk_239c500_Deleter {
    void operator()(T* items) const {
        const u64 count = field_8 / sizeof(T);
        for (u64 i = 0; i < count; ++i)
            items[i].~T();
        field_0->vf3(reinterpret_cast<u64>(items), field_8, field_10);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};
template <class T>
using Unk_239c500_Array = std::unique_ptr<T, Unk_239c500_Deleter<T>>;

template <class T>
inline Unk_239c500_Array<T> Unk_239c500_NewArray(Unk_239a418_Allocator* allocator, u64 count) {
    const u64 size = count * sizeof(T);
    T* items = reinterpret_cast<T*>(allocator->vf2(size, alignof(T)));
    {
        Unk_2771620_Scope scope(allocator);
        for (u64 i = 0; i < count; ++i)
            ::new (static_cast<void*>(items + i)) T();
    }
    return Unk_239c500_Array<T>(items, Unk_239c500_Deleter<T>{allocator, size, alignof(T)});
}

// The buffers.
class Unk_239c500 : public Unk_239a4c0 {
public:
    Unk_239c500() : field_58(nullptr, Unk_239c500_Deleter<Unk_5f6f50_Buffer>{nullptr, 0, 0}) {}
    ~Unk_239c500() override {
        if (field_80.field_0.field_0) {
            void* buffers = &field_58;
            reinterpret_cast<void (*)(void*, void**)>(field_80.field_0.field_0)(field_80.field_20,
                                                                                &buffers);
        }
    }

    Unk_239c500_Array<Unk_5f6f50_Buffer> field_58;
    Unk_611bd0_Callable field_80;  // told when they go
};
PKMN_SIZE_ASSERT(Unk_239c500, 0x100);
PKMN_OFFSET_ASSERT(Unk_239c500, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239c500, field_80, 0x80);

// An attribute of the vertices.
struct Unk_239c490_Attribute {
    s32 field_0 = 0;   // its format, an index into Unk_1f07700
    s32 field_4 = -1;  // the shader's slot, or -1 for its place in the list
    s32 field_8 = 0;
    bool field_c = false;  // whether it only takes up room
};
PKMN_SIZE_ASSERT(Unk_239c490_Attribute, 0x10);

// The graphics library's vertex state.
struct Unk_1790120;
struct Unk_178fda0;
struct Unk_178fdc0;
void Unk_1790120_set(Unk_1790120* self, u64 value);
void Unk_178fda0_set(Unk_178fda0* self);
void Unk_178fdb0_update(u64 self);
extern u8 Unk_2774108;  // the device
class Unk_239c490_State {
public:
    Unk_239c490_State() { Unk_178fda0_set(reinterpret_cast<Unk_178fda0*>(this)); }
    ~Unk_239c490_State() { Unk_178fdb0_update(reinterpret_cast<u64>(this)); }
    void Set(void* value) {
        Unk_1790120_set(reinterpret_cast<Unk_1790120*>(this), reinterpret_cast<u64>(value));
    }

    u64 _0[4];
};

class Unk_239c490 : public Unk_239b130 {
public:
    // `count` attributes of `vertices` vertices, in one buffer if they're interleaved.
    Unk_239c490(const Unk_239c490_Attribute* attributes,
                s32 count,
                u32 vertices,
                bool interleaved,
                void* memory);
    // With another's buffers.
    Unk_239c490(const Unk_239c490_Attribute* attributes, Unk_239a4c0_Ref<Unk_239c490> other);
    ~Unk_239c490() override;

    void Unk_60d110(const Unk_239c490_Attribute* attributes, s32 count, bool interleaved);

    Unk_239c490_State field_58;
    std::unique_ptr<void, Unk_5faec0_Deleter> field_78;  // the state's memory
    Unk_239a4c0_Ref<Unk_239c500> field_98;
    s32 field_a0;  // how many attributes
    s32 field_a4;  // how many buffers
    bool field_a8 = true;
    Unk_239c490_Attribute field_ac[16];
};
PKMN_SIZE_ASSERT(Unk_239c490, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239c490, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239c490, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239c490, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239c490, field_ac, 0xac);
