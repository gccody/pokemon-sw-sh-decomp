// Scope: common
// Unk_241f1a8 (vtable 0x710241f1b8), a class of the camp's on Unk_241df40
// (src/contents/pokecamp/source/Unk_241df40.h): its constructor, its vf7
// (which gives it one entry), the function the entry calls (which tells the
// camp's object 2), and its destructors. vf7 is the key function: the
// vtables, the D0 and the destructor thunks are this TU's; its D2 is
// Unk_241b640's (it has nothing of its own to destroy). Placeholder names:
// rename once the classes are known.
#include <new>
#include <utility>

#include <types.h>

#include "contents/pokecamp/source/Unk_241df40.h"

// What the camp's object is told (0x710116cc60): whether it already was.
bool Unk_116cc60(void* self, u32 arg);

// claims Unk_241f1a8
class Unk_241f1a8 : public Unk_241df40 {
public:
    explicit Unk_241f1a8(u8 arg);
    // The key function.
    void vf7() override;

    // What it's called with isn't known: the callable's function passes its
    // second argument on, and this doesn't use it.
    Unk_1f2da68_Value Unk_11b36b0(u64 arg);
};
PKMN_SIZE_ASSERT(Unk_241f1a8, 0xa8);

// What vf7's callable keeps in its storage: the object and which of its
// functions to call.
struct Unk_241f1a8_Bound {
    Unk_241f1a8* object;
    Unk_1f2da68_Value (Unk_241f1a8::*function)(u64 arg);
};
PKMN_SIZE_ASSERT(Unk_241f1a8_Bound, 0x18);

// vf7's callable's functions: the one that calls the bound function
// (src/unsorted/Unk_5d9e50.cpp), what disposes of its storage (nothing), and
// two that copy it (src/unsorted/leaf/Unk_11b2a40.cpp).
struct Unk_11b3b90_Bound;
struct Unk_11b3bc0;
struct Unk_11b3be0;
void Unk_11b3b90_call(Unk_11b3b90_Bound* bound, u64 arg1);
void Unk_11b3bb0_update();
void Unk_11b3bc0_set(const Unk_11b3bc0* self, Unk_11b3bc0* value);
void Unk_11b3be0_set(const Unk_11b3be0* self, Unk_11b3be0* value);

// vf7's callable: the bound function in its storage, and the four functions
// that call it, dispose of it and copy it.
inline Unk_23d4470_Callable Unk_241f1a8_Callable(
    Unk_241f1a8* object,
    Unk_1f2da68_Value (Unk_241f1a8::*function)(u64 arg)) {
    Unk_23d4470_Callable callable;
    Unk_241f1a8_Bound* bound = ::new (callable.field_20) Unk_241f1a8_Bound;
    bound->object = object;
    bound->function = function;
    callable.field_0 = reinterpret_cast<u64>(&Unk_11b3b90_call);
    callable.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11b3bb0_update);
    callable.field_10 = reinterpret_cast<u64>(&Unk_11b3bc0_set);
    callable.field_18 = reinterpret_cast<u64>(&Unk_11b3be0_set);
    return callable;
}

// 0x71011b35d0
Unk_241f1a8::Unk_241f1a8(u8 arg) : Unk_241df40(arg) {}

// Adds an entry under `hash`.
inline void Unk_241f1a8_Add(Unk_241b640* self, u64 hash, Unk_23d4470_Callable&& callable) {
    Unk_11631c0_Key key = {hash, 0};
    Unk_11631c0(self, key, std::move(callable));
}

// 0x71011b3610
void Unk_241f1a8::vf7() {
    Unk_241f1a8_Add(this, 0xf037268a5af0b7f7,
                    Unk_241f1a8_Callable(this, &Unk_241f1a8::Unk_11b36b0));
}

// 0x71011b36b0
Unk_1f2da68_Value Unk_241f1a8::Unk_11b36b0(u64) {
    Unk_116cc60(Unk_11971b0(this), 2);
    return Unk_1f2da68;
}

// The destructor (implicit): its D2 is Unk_241b640's (0x71011622d0); its D0
// is 0x71011b36e0, its thunks 0x71011b37d0/0x71011b38c0 (+0x48) and
// 0x71011b39b0/0x71011b3aa0 (+0x50).
