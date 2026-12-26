#pragma once
// The list a demo command (src/unsorted/Unk_23d4470.h) puts its steps in: the
// command's +0x340 is one, and slot 8 of about 60 classes adds an entry of two
// callables to it, then sets the command's own (src/unsorted/Unk_c00060.cpp has
// the first written). Placeholder names: rename once the classes are known.
#include <memory>
#include <new>
#include <utility>
#include <vector>

#include <types.h>

#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

// A callable that holds one pointer: what it holds goes in first, then its
// functions.
class Unk_bff150_Callable : public Unk_23d4470_Callable {
public:
    template <class T, class Call, class Destroy, class Copy, class Move>
    Unk_bff150_Callable(T* held, Call* call, Destroy* destroy, Copy* copy, Move* move) {
        *reinterpret_cast<T**>(field_20) = held;
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    // One that holds nothing.
    template <class Call, class Destroy, class Copy, class Move>
    Unk_bff150_Callable(Call* call, Destroy* destroy, Copy* copy, Move* move) {
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
};

// Puts a callable of type T in place of what `callable` holds, disposing of
// that first.
template <class T, class... Args>
void Unk_23d4470_Emplace(Unk_23d4470_Callable& callable, Args&&... args) {
    callable.~Unk_23d4470_Callable();
    ::new (static_cast<void*>(&callable)) T(std::forward<Args>(args)...);
}

// A callable allocated on its own: made zeroed, storage and all.
class Unk_bff150_Slot : public Unk_23d4470_Callable {};

using Unk_bff150_SlotPtr = std::unique_ptr<Unk_bff150_Slot, Unk_23f4660_Deleter>;

// An entry of the list: a flag and two callables.
struct Unk_bff150_Entry {
    bool field_0;
    Unk_bff150_SlotPtr field_8;
    Unk_bff150_SlotPtr field_28;
};
static_assert(sizeof(Unk_bff150_Entry) == 0x48, "Unk_bff150_Entry");
PKMN_OFFSET_ASSERT(Unk_bff150_Entry, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bff150_Entry, field_28, 0x28);

using Unk_bff150_EntryPtr = std::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>;

// What a command's +0x340 is: a list of those entries, with its allocator.
class Unk_bff150_List : public Unk_239a418 {
public:
    std::vector<Unk_bff150_EntryPtr, Unk_2771620_Allocator<Unk_bff150_EntryPtr>> field_60;
};
PKMN_OFFSET_ASSERT(Unk_bff150_List, field_60, 0x60);

// Allocates a T from `allocator` and constructs it, zeroed, with the
// allocator current: Unk_2771620_MakeUnique, but the unique_ptr is made
// before the allocator stops being current (the scope ends after the return
// value is made). Kept in a local, its stores come before the scope's end.
template <class T>
std::unique_ptr<T, Unk_23f4660_Deleter> Unk_bff150_Make(Unk_239a418_Allocator* allocator) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<T, Unk_23f4660_Deleter>(
        ::new (p) T(), Unk_23f4660_Deleter{allocator, sizeof(T), alignof(T)});
}
