#pragma once
// Pia's allocation with an alignment (0x7101716330), and what its objects of plain memory are
// made with: the memory cleared byte by byte, a loop clang unrolls and joins into words.
#include "pia/common/Unk_17162d0.h"

void* operator new(size_t size, pead::Heap* heap, s32 alignment) noexcept;

inline void* Unk_NewCleared(size_t size, s32 alignment) {
    u8* memory = static_cast<u8*>(operator new(size, Unk_1652bd0(), alignment));
    if (memory != nullptr) {
        for (u32 i = 0; i < size; i++) {
            memory[i] = 0;
        }
    }
    return memory;
}
