#pragma once
// A holder of a loaded file (src/unsorted/Unk_5dd790.h), as Unk_236d3d8 (src/unsorted/
// Unk_236d3d8.h), with the callables that its users set. Placeholder names: rename once the class
// is known.
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/Unk_c6e010_Callable.h"

struct Unk_5dd790_Holder {
    // What's called once the file is loaded; at once if it already is.
    void Unk_SetLoaded(const Unk_add740_Callable& callable) {
        field_10.Assign(field_10.field_0.field_8, callable);
        Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(field_8.m_ptr));
        if (file.m_ptr)
            Unk_5e2930(file.m_ptr, this, true);
    }
    void* field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_add740_Callable field_10;
    Unk_add740_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_5dd790_Holder, 0x110);

// The same with the callables of src/unsorted/Unk_c6e010_Callable.h, for the callables whose
// functions are defined where they're set: those are inlined when the callable is copied.
struct Unk_5dd790_InlineHolder {
    template <class T, class A, class B, class C, class D>
    void Unk_SetLoaded(const T& captures, A call, B dispose, C copy, D move) {
        Unk_SetLoaded(Unk_c6e010_Callable(Unk_c6e010_Words(call, dispose, copy, move), captures));
    }
    void Unk_SetLoaded(const Unk_c6e010_Callable& callable) {
        field_10 = callable;
        Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(field_8.m_ptr));
        if (file.m_ptr)
            Unk_5e2930(file.m_ptr, this, true);
    }

    void* field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_5dd790_InlineHolder, 0x110);
