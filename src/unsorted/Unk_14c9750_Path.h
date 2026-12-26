#pragma once
// A file's path: Unk_14bb6b0_Path (src/unsorted/Unk_14bb6b0.h) with the copy
// that holds the other's references through references of its own. Which of
// the two a function has shows in its copies: both are in the executable.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_14c9750_Path {
    Unk_14c9750_Path(const Unk_14c9750_Path& other) {
        field_0 = 0;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        field_20 = nullptr;
        field_28 = 0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = other.field_18;
        Unk_Hold(field_20, other.field_20);
        field_28 = other.field_28;
        if (other.field_18)
            Unk_Hold(First(), other.First());
        else
            field_0 = other.field_0;
    }
    ~Unk_14c9750_Path() {
        if (field_18)
            Release(First());
        field_0 = 0;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    static void Unk_Hold(Unk_239a418*& ref, Unk_239a418* object) {
        Unk_239a418_Ref<Unk_239a418> held(object);
        Unk_239a418* old = ref;
        ref = held.m_ptr;
        held.m_ptr = old;
    }
    static void Release(Unk_239a418*& ref) {
        if (ref) {
            static_cast<Unk_239a458*>(ref)->vf5();
            ref = nullptr;
        }
    }
    Unk_239a418*& First() { return reinterpret_cast<Unk_239a418*&>(field_0); }
    Unk_239a418* const& First() const { return reinterpret_cast<Unk_239a418* const&>(field_0); }
    u64 field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_239a418* field_20;
    u32 field_28;
};
