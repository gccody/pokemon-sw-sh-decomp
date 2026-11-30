// Scope: common
//
// What shutting down finalises (the singletons, recorded as they're made:
// src/unsorted/Unk_5650.cpp), a name made from a literal or a string, and the
// string table's strings (src/gflib3/Unk_5cf9c0.h). Placeholder names: rename
// once the classes are known.
#include <cstdlib>
#include <cstring>

#include <types.h>

#include "gflib3/Unk_5cf9c0.h"
#include "unsorted/Unk_5e20.h"

// The singletons' interface at +0x48 (src/unsorted/Unk_5650.cpp).
class Unk_7c20_Interface {
public:
    virtual void vf2();
    virtual void vf3();
};

// Up to 1024 singletons, in the order they were made, and their count.
struct Unk_2771628_Array {
    Unk_7c20_Interface*& operator[](s32 i) {
        if (i < 0 || i >= 1024)
            abort();
        return field_0[i];
    }

    Unk_7c20_Interface* field_0[1024];
};
static_assert(sizeof(Unk_2771628_Array) == 0x2000, "Unk_2771628_Array");

static Unk_2771628_Array Unk_2771628;
static s32 Unk_2773628;

// 0x71005cf9c0
void Unk_5cf9c0(Unk_7c20_Interface* object) {
    Unk_2771628[Unk_2773628] = object;
    ++Unk_2773628;
}

// 0x71005cfa00
void Unk_5cfa00() {
    for (s32 i = Unk_2773628 - 1; i >= 0; --i)
        Unk_2771628[i]->vf2();
}

// 0x71005cfa60
void Unk_5cfa60() {
    for (s32 i = Unk_2773628 - 1; i >= 0; --i)
        Unk_2771628[i]->vf3();
    Unk_2773628 = 0;
}

// A name of its parts, without a string object (Unk_5cfaf0_Name declares no
// constructor that takes them).
static Unk_5cfaf0_Name Unk_MakeName(u64 hash, const char* chars, u64 length) {
    Unk_5cfaf0_Name name("");
    name.field_0 = hash;
    name.field_8 = chars;
    name.field_10 = length;
    name.field_18 = nullptr;
    return name;
}

// 0x71005cfad0
Unk_5cfaf0_Name Unk_5cfad0_Literal::Unk_5cfad0() const {
    return Unk_MakeName(field_0, field_8, field_10);
}

// 0x71005cfaf0
Unk_5cfaf0_Name Unk_d0c0_String::Unk_5cfaf0() const {
    Unk_2399470* object = m_ptr;
    Unk_5cfaf0_Name name =
        Unk_MakeName(Unk_5e20_Hash(*this), Unk_5e20_Chars(*this), Unk_5e20_Length(*this));
    if (object)
        static_cast<Unk_239a4f8*>(object)->vf3();
    name.field_18 = object;
    return name;
}

// 0x71005cfb90
// NON_MATCHING: store order. The original initialises +0x58, +0x60 and +0x68
// in Unk_2399470's own default constructor (the empty string's hash, "" and
// 0), before this class's vptrs; src/unsorted/Unk_d0c0.h doesn't declare one.
// With `Unk_2399470() : field_58(0xcbf29ce484222645), field_60(""),
// field_68(0) {}` there and the three assignments gone, this matches.
Unk_2399408::Unk_2399408(const char* str) {
    field_68 = 0;
    field_58 = Unk_5cfaf0_Name::Hash("");
    field_60 = "";
    Unk_239a418_Allocator* allocator = Unk_24ba100->field_8;
    size_t length = strlen(str);
    field_70 = static_cast<char*>(allocator->vf2(length + 1, 8));
    strcpy(field_70, str);
    field_60 = field_70;
    field_58 = Unk_5cfaf0_Name::Hash(field_60);
    field_68 = length;
}

// 0x71005cfcd0, 0x71005cfd70 (the D0: the family's operator delete is
// empty); their thunks from +0x48, 0x71005cfd20 and 0x71005cfdc0
Unk_2399408::~Unk_2399408() {
    Unk_24ba100->field_8->vf3(reinterpret_cast<u64>(field_70), 0, 8);
}

// 0x71005cfe10
void Unk_2399408::vf2() {
    Unk_5d03d0(Unk_24ba100, this);
    Unk_239a418_Allocator* allocator = field_8;
    u64 arg1 = field_10;
    u64 arg2 = field_18;
    u64 arg3 = field_20;
    this->~Unk_2399408();
    allocator->vf3(arg1, arg2, arg3);
}
