// Scope: common
// Unk_241f618 (vtable 0x710241f628), a class of the camp's on Unk_241df40
// (src/contents/pokecamp/source/Unk_241df40.h): its constructor, its vf7
// (which gives it one entry), the function the entry calls (which does
// nothing), its vf9, which tells the camp's objects in turn, and its
// destructors. vf9 is the key function here: the vtables, the D0 and the
// destructor thunks are this TU's; its D2 is Unk_241b640's (it has nothing of
// its own to destroy). Its factory is 0x710118ffd0. Placeholder names: rename
// once the classes are known.
#include <new>
#include <utility>

#include <types.h>

#include "contents/pokecamp/source/Unk_241df40.h"

struct Unk_1137070;

// What the camp's objects are told (src/unsorted/leaf/Unk_1129340.cpp,
// src/unsorted/leaf/Unk_116bb80.cpp, src/contents/pokecamp/source/
// Unk_1172690.cpp).
void Unk_1137070_call(Unk_1137070* self);
void Unk_1136250(Unk_239a418* self);
void Unk_116c060(void* self, u32 arg);
void Unk_116d920(void* self, u32 arg);
void Unk_116f1c0_call(void* self);
void Unk_1172e40(Unk_241c218_Self* self);

// claims Unk_241f618
class Unk_241f618 : public Unk_241df40 {
public:
    // The base's argument is 0, whatever the factory passes.
    explicit Unk_241f618(u8 arg = 0);
    // The key function.
    void vf9() override;
    void vf7() override;

    // What it's called with isn't known: the callable's function passes its
    // second argument on, and this doesn't use it.
    Unk_1f2da68_Value Unk_11b8170(u64 arg);
};
PKMN_SIZE_ASSERT(Unk_241f618, 0xa8);

// What vf7's callable keeps in its storage: the object and which of its
// functions to call.
struct Unk_241f618_Bound {
    Unk_241f618* object;
    Unk_1f2da68_Value (Unk_241f618::*function)(u64 arg);
};
PKMN_SIZE_ASSERT(Unk_241f618_Bound, 0x18);

// vf7's callable's functions: the one that calls the bound function
// (src/unsorted/Unk_5d9e50.cpp), what disposes of its storage (nothing), and
// two that copy it (src/unsorted/leaf/Unk_11b86c0.cpp).
struct Unk_11b86a0_Bound;
struct Unk_11b86d0;
struct Unk_11b86f0;
void Unk_11b86a0_call(Unk_11b86a0_Bound* bound, u64 arg1);
void Unk_11b86c0_update();
void Unk_11b86d0_set(const Unk_11b86d0* self, Unk_11b86d0* value);
void Unk_11b86f0_set(const Unk_11b86f0* self, Unk_11b86f0* value);

// vf7's callable: the bound function in its storage, and the four functions
// that call it, dispose of it and copy it.
inline Unk_23d4470_Callable Unk_241f618_Callable(
    Unk_241f618* object,
    Unk_1f2da68_Value (Unk_241f618::*function)(u64 arg)) {
    Unk_23d4470_Callable callable;
    Unk_241f618_Bound* bound = ::new (callable.field_20) Unk_241f618_Bound;
    bound->object = object;
    bound->function = function;
    callable.field_0 = reinterpret_cast<u64>(&Unk_11b86a0_call);
    callable.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11b86c0_update);
    callable.field_10 = reinterpret_cast<u64>(&Unk_11b86d0_set);
    callable.field_18 = reinterpret_cast<u64>(&Unk_11b86f0_set);
    return callable;
}

// 0x71011b8090
Unk_241f618::Unk_241f618(u8) : Unk_241df40(0) {}

// Adds an entry under `hash`.
inline void Unk_241f618_Add(Unk_241b640* self, u64 hash, Unk_23d4470_Callable&& callable) {
    Unk_11631c0_Key key = {hash, 0};
    Unk_11631c0(self, key, std::move(callable));
}

// 0x71011b80d0
void Unk_241f618::vf7() {
    Unk_241f618_Add(this, 0x879969739bb92d3d,
                    Unk_241f618_Callable(this, &Unk_241f618::Unk_11b8170));
}

// 0x71011b8170
Unk_1f2da68_Value Unk_241f618::Unk_11b8170(u64) {
    return Unk_1f2da68;
}

// 0x71011b8180
void Unk_241f618::vf9() {
    Unk_1137070_call(reinterpret_cast<Unk_1137070*>(Unk_1197110(this)));
    Unk_116f1c0_call(Unk_1197210(this));
    Unk_1172e40(Unk_1197180(this));
    Unk_116d920(Unk_11971b0(this), 0);
    Unk_1136250(Unk_1197110(this));
    Unk_116c060(Unk_11971b0(this), 3);
}

// The destructor (implicit): its D2 is Unk_241b640's (0x71011622d0); its D0
// is 0x71011b81f0, its thunks 0x71011b82e0/0x71011b83d0 (+0x48) and
// 0x71011b84c0/0x71011b85b0 (+0x50).
