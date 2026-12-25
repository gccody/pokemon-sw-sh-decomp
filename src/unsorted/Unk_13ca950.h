// Scope: common
// The insertion of an object into a vector of references (0x71013ca950 in
// src/unsorted/Unk_602f70.cpp).
#pragma once

#include "unsorted/Unk_2771620_Extern.h"

struct Unk_13ca950_T {
    void* f0;
};
using Unk_13ca950_Vector = std::vector<Unk_13ca950_T, Unk_2771620_Allocator<Unk_13ca950_T>>;
extern template Unk_13ca950_Vector::iterator Unk_13ca950_Vector::insert(const_iterator,
                                                                        Unk_13ca950_T&&);

inline void Unk_13ca950_Insert(void* vector, void* position, void* reference) {
    static_cast<Unk_13ca950_Vector*>(vector)->insert(
        reinterpret_cast<const Unk_13ca950_Vector::const_iterator&>(position),
        std::move(*static_cast<Unk_13ca950_T*>(reference)));
}
