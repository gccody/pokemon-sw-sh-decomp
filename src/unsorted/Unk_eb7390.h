#pragma once
// An option bar (vtable 0x71023f6118, 0x5e0 bytes, made by
// Unk_790260_Owner::Create<Unk_23f6118>): a view on Unk_23f4660 that keeps a
// reference to its parts (+0x5d0). Its destructor, vf_type, slot 15 (its
// layout files) and the functions the apps call on it are in
// src/unsorted/Unk_eb7390.cpp. contents/common/framework.h and the creators
// declare it as far as a reference to one needs. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/unk_14b14a0/Unk_2444570.h"

// The type 0x71027e0630: its getter is out of line (0x710093c750).
struct Unk_2444850 {
    static const Unk_239a418_Type* Unk_GetType();
};

// A callable, 0x80 bytes: an invoker (+0x0) run on the storage (+0x20), and
// when it holds one, a manager (+0x8) that disposes of the storage and a
// copier (+0x10) that copies it to another callable's. Its assignment copies
// the four words as one struct.
class Unk_23f6118_Callable {
public:
    struct Calls {
        void (*field_0)(void*);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        u64 field_18;
    };

    Unk_23f6118_Callable& operator=(const Unk_23f6118_Callable& other) {
        Reset();
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }

    void Reset() {
        if (void (*manager)(void*) = field_0.field_8) {
            field_0.field_18 = 0;
            field_0.field_10 = nullptr;
            field_0.field_8 = nullptr;
            field_0.field_0 = nullptr;
            manager(field_20);
        }
    }

    Calls field_0;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_23f6118_Callable) == 0x80, "Unk_23f6118_Callable");

// The option bar's parts (its +0x5d0), a UI tree node (vtable 0x7102444f50,
// 0x2d0 bytes: src/unsorted/unk_14b14a0/Unk_14eb1d0.cpp has its destructor):
// a callable, then five buttons (0x30 bytes each from +0x1e0). The bar finds
// it in its layout's tree by its name (0x7100eb7b00).
class Unk_2444f50 : public Unk_2444570 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2444850::Unk_GetType());
        return &type;
    }

    u8 _a0[0x160 - 0xa0];
    Unk_23f6118_Callable field_160;
    u8 field_1e0[0xf0];
};
static_assert(sizeof(Unk_2444f50) == 0x2d0, "Unk_2444f50");
PKMN_OFFSET_ASSERT(Unk_2444f50, field_160, 0x160);

// What 0x7100eb7b00 looks for: a node of that name (its +0x60), and where it
// puts the first it finds.
struct Unk_eb7b00_Query {
    Unk_2444f50** field_0;
    u64 field_8;
};
static_assert(sizeof(Unk_eb7b00_Query) == 0x10, "Unk_eb7b00_Query");

// Looks for a Unk_2444f50 among a node and its descendants (and its next
// siblings' trees, with `siblings`).
void Unk_eb7b00(Unk_2444570* node, Unk_eb7b00_Query* query, bool siblings);

// What slot 15 fills in: the names of the layout's two files, and a flag it
// clears (src/unsorted/Unk_f67230.h has it as Unk_27e15e0_Layout, with the
// second name as padding).
struct Unk_23f6118_Layout {
    Unk_23f4660_Name field_0;
    Unk_23f4660_Name field_30;
    bool field_60;
};
PKMN_OFFSET_ASSERT(Unk_23f6118_Layout, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23f6118_Layout, field_60, 0x60);

// claims Unk_23f6118
class Unk_23f6118 : public Unk_23f4660 {
public:
    // Its type, whose parent is Unk_23f4660's. Too big to be inlined: vf_type
    // and its thunks tail-call it (0x7100eb7ce0).
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }

    ~Unk_23f6118() override;
    const Unk_239a418_Type* vf_type() override;

    void Unk_eb7570(u32 index, u32 state, const Unk_239a418_Ref<Unk_239a418>& message);
    void Unk_eb7640(const Unk_239a418_Ref<Unk_239a418>& message);
    void Unk_eb76b0(const Unk_23f6118_Callable& callable);

    Unk_239a418_Ref<Unk_2444f50> field_5d0;
    u64 field_5d8;
};
static_assert(sizeof(Unk_23f6118) == 0x5e0, "Unk_23f6118");
PKMN_OFFSET_ASSERT(Unk_23f6118, field_5d0, 0x5d0);

// Slot 15 (0x7100eb7390): its layout files.
void Unk_eb7390(Unk_23f6118* self, Unk_23f6118_Layout* layout);
