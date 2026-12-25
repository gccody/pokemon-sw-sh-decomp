#pragma once
// The entries of Unk_241b640::field_60 (src/unsorted/Unk_241b640.h): a key and
// a callable that calls one of the object's functions through a member
// pointer. The classes on it add theirs in vf7, one call for each entry.
// Placeholder names: rename once the classes are known.
#include <new>
#include <utility>

#include <types.h>

#include "unsorted/Unk_23d4470.h"

class Unk_241b640;

// The key of an entry: a hash and a word.
struct Unk_11631c0_Key {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_11631c0_Key, 0x10);

// Adds an entry, the callable moved into it (0x71011631c0).
void Unk_11631c0(Unk_241b640* self, const Unk_11631c0_Key& key, Unk_23d4470_Callable&& callable);

// What the callables keep in their storage: the object and which of its
// functions to call (a member pointer's two words).
struct Unk_11631c0_Bound {
    void* object;
    void* function;
    u64 adjustment;
};
PKMN_SIZE_ASSERT(Unk_11631c0_Bound, 0x18);

// A callable of a class's: the bound function in its storage, and the class's
// four functions that call it, dispose of it and copy it. Made in the object
// that's returned, from the object and the function: a constructor, or a
// Unk_11631c0_Bound by reference, gives other registers.
template <class Call, class Dispose, class Copy, class Move>
inline Unk_23d4470_Callable Unk_11631c0_Bind(void* object,
                                             void* function,
                                             Call call,
                                             Dispose dispose,
                                             Copy copy,
                                             Move move) {
    Unk_23d4470_Callable callable;
    ::new (callable.field_20) Unk_11631c0_Bound{object, function, 0};
    callable.field_0 = reinterpret_cast<u64>(call);
    callable.field_8 = reinterpret_cast<void (*)(void*)>(dispose);
    callable.field_10 = reinterpret_cast<u64>(copy);
    callable.field_18 = reinterpret_cast<u64>(move);
    return callable;
}

// Adds an entry under `hash`.
inline void Unk_11631c0_Add(Unk_241b640* self, u64 hash, Unk_23d4470_Callable&& callable) {
    Unk_11631c0_Key key = {hash, 0};
    Unk_11631c0(self, key, std::move(callable));
}
