#pragma once
// A member of several classes (0x438 bytes, no vtable): what a menu's Pokemon are described with.
// A name, 12 pairs of values, 45 references and 30 values that may be absent. Placeholder names:
// rename once the class is known.
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_d0c0.h"

// A string and its hash, as Unk_5cfaf0_Name's: the hash comes second.
struct Unk_13a4f20_Literal {
    Unk_13a4f20_Literal() : field_0(0xcbf29ce484222645), field_8("") {}

    u64 field_0;
    const char* field_8;
};

struct Unk_13a4f20_Name : Unk_13a4f20_Literal {
    Unk_13a4f20_Name() {}
    Unk_13a4f20_Name& operator=(Unk_13a4f20_Name&& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = std::move(other.field_18);
        return *this;
    }
    // Holds a copy of the other's name, and its string object too (0x7100d994f0).
    void Unk_Copy(const Unk_5cfaf0_Name& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        Unk_2399470* string = other.String();
        field_10 = other.field_10;
        Unk_239a4c0_Ref<Unk_2399470>(string).Swap(field_18);
    }
    void Unk_Set(Unk_5cfaf0_Name&& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = Unk_239a4c0_Ref<Unk_2399470>();
        field_18.m_ptr = other.Unk_Release();
    }

    u64 field_10 = 0;
    Unk_239a4c0_Ref<Unk_2399470> field_18;
};

struct Unk_13a4f20_Pair {
    u32 field_0 = 0;
    u8 field_4 = 0, field_5 = 0;
};

struct Unk_13a4f20_Entry {
    Unk_13a4f20_Pair field_0;
    Unk_13a4f20_Pair field_8;
    u32 field_10 = 0;
    u32 field_14 = 0;
    s32 field_18 = -1;
    u32 field_1c = 0;
    u32 field_20 = 0;
};
static_assert(sizeof(Unk_13a4f20_Entry) == 0x24, "Unk_13a4f20_Entry");

// A value, and whether it's there.
struct Unk_13a4f20_Value {
    s32 field_0 = -1;
    bool field_4 = false;
};

class Unk_13a4f20 {
public:
    Unk_13a4f20();
    ~Unk_13a4f20();
    Unk_13a4f20& operator=(Unk_13a4f20&& other);

    Unk_13a4f20_Name field_0;
    void* field_20 = nullptr;
    Unk_13a4f20_Entry field_28[12];
    Unk_239a418_Ref<Unk_239a418> field_1d8[20];
    Unk_239a418_Ref<Unk_239a418> field_278[20];
    Unk_13a4f20_Value field_318[29];
    // Apart from the others: the destructors' thunks of the classes that hold one show it.
    Unk_13a4f20_Value field_400;
    u32 field_408 = 0x46;
    bool field_40c = false;
    bool field_40d = false;
    bool field_40e = true;
    Unk_239a418_Ref<Unk_239a418> field_410[4];
    bool field_430 = false;
};
static_assert(sizeof(Unk_13a4f20) == 0x438, "Unk_13a4f20");
static_assert(__builtin_offsetof(Unk_13a4f20, field_1d8) == 0x1d8, "Unk_13a4f20::field_1d8");
static_assert(__builtin_offsetof(Unk_13a4f20, field_278) == 0x278, "Unk_13a4f20::field_278");
static_assert(__builtin_offsetof(Unk_13a4f20, field_318) == 0x318, "Unk_13a4f20::field_318");
static_assert(__builtin_offsetof(Unk_13a4f20, field_410) == 0x410, "Unk_13a4f20::field_410");
