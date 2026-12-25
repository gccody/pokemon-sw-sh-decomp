#pragma once
// Calls of functions of vectors on Unk_2771620's allocator from files that have
// placeholder types for the vectors: only what they call is declared here. The
// functions are in src/unsorted/lifted/Unk_e940d0.cpp and
// src/unsorted/families/Unk_2771620_ItemVectors.cpp.
#include <vector>

#include <types.h>

struct Unk_e940d0_T;
struct Unk_13a8730;
template <class T>
class Unk_2771620_Allocator;

template <>
class std::vector<Unk_e940d0_T, Unk_2771620_Allocator<Unk_e940d0_T>> {
public:
    // 0x7100e93d00
    void insert(std::__wrap_iter<const Unk_e940d0_T*> at, Unk_e940d0_T&& item);
    void Unk_Insert(void* at, void* item) {
        insert(std::__wrap_iter<const Unk_e940d0_T*>(static_cast<const Unk_e940d0_T*>(at)),
               static_cast<Unk_e940d0_T&&>(*static_cast<Unk_e940d0_T*>(item)));
    }
};

template <>
class std::vector<Unk_13a8730, Unk_2771620_Allocator<Unk_13a8730>> {
public:
    // 0x71013a8730
    void __append(size_t count);
};

inline void Unk_e93d00_Insert(void* items, void* at, void* item) {
    static_cast<std::vector<Unk_e940d0_T, Unk_2771620_Allocator<Unk_e940d0_T>>*>(items)->Unk_Insert(
        at, item);
}

inline void Unk_13a8730_Append(void* items, u64 count) {
    static_cast<std::vector<Unk_13a8730, Unk_2771620_Allocator<Unk_13a8730>>*>(items)->__append(
        count);
}
