// Scope: common
// Unk_241e4c8 (vtable 0x710241e4d8), a class on Unk_241b640
// (src/unsorted/Unk_241b640.h): its constructor, its vf7 (which gives it two
// entries, each calling one of its functions through a member pointer), those
// two functions, the callables' function that calls them, and its
// destructors. vf7 is the key function: the vtables, the D0 and the
// destructor thunks are this TU's; its D2 is Unk_241b640's (it has nothing of
// its own to destroy). Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <new>
#include <utility>

#include <types.h>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "unsorted/Unk_241b640.h"

// The key of an entry of Unk_241b640::field_60: a hash and a word.
struct Unk_11631c0_Key {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_11631c0_Key, 0x10);

// Adds an entry to Unk_241b640::field_60, the callable moved into it
// (0x71011631c0).
void Unk_11631c0(Unk_241b640* self, const Unk_11631c0_Key& key, Unk_23d4470_Callable&& callable);

// What the entries' functions return: the 16 bytes at 0x7101f2da68.
struct Unk_1f2da68_Value {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_1f2da68_Value, 0x10);

extern const Unk_1f2da68_Value Unk_1f2da68;

// Whether an object is a T, through its +0x50 interface (src/contents/common/cast.h).
template <class T>
bool Unk_61a530(Unk_239a498* object);

// The object of the +0x98 weak reference, if it's still there and of the
// type it's asked as (0x7101162eb0).
Unk_239a418* Unk_1162eb0(Unk_241b640* self);
// Hand a vector to the object of the +0x98 weak reference (0x7101163860,
// 0x7101163930).
void Unk_1163860(Unk_241b640* self, const float32x4_t& value);
void Unk_1163930(Unk_241b640* self, const float32x4_t& value);
// Two vectors of an Unk_241c3c0's.
float32x4_t Unk_1174b30(Unk_241c3c0* self);
float32x4_t Unk_1174bf0(Unk_241c3c0* self);

// The storage of the callables' other functions (src/unsorted/leaf/Unk_119f140.cpp):
// what disposes of it (nothing), and two that copy it.
struct Unk_119f150;
struct Unk_119f170;
void Unk_119f140_update();
void Unk_119f150_set(const Unk_119f150* self, Unk_119f150* value);
void Unk_119f170_set(const Unk_119f170* self, Unk_119f170* value);

// claims Unk_241e4c8
class Unk_241e4c8 : public Unk_241b640 {
public:
    explicit Unk_241e4c8(u8 arg);
    // The key function.
    void vf7() override;

    // What they're called with isn't known: the callables' function passes
    // its second argument on, and neither uses it.
    Unk_1f2da68_Value Unk_119ebe0(u64 arg);
    Unk_1f2da68_Value Unk_119ec60(u64 arg);
};
PKMN_SIZE_ASSERT(Unk_241e4c8, 0xa8);

// What the callables keep in their storage: the object and which of its
// functions to call.
struct Unk_241e4c8_Bound {
    Unk_241e4c8* object;
    Unk_1f2da68_Value (Unk_241e4c8::*function)(u64 arg);
};
PKMN_SIZE_ASSERT(Unk_241e4c8_Bound, 0x18);

// 0x710119f120
Unk_1f2da68_Value Unk_119f120(Unk_241e4c8_Bound* bound, u64 arg) {
    return (bound->object->*bound->function)(arg);
}

// A callable of vf7's: the bound function in its storage, and the four
// functions that call it, dispose of it and copy it.
class Unk_241e4c8_Callable : public Unk_23d4470_Callable {
public:
    explicit Unk_241e4c8_Callable(const Unk_241e4c8_Bound& bound) {
        ::new (field_20) Unk_241e4c8_Bound(bound);
        field_0 = reinterpret_cast<u64>(&Unk_119f120);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_119f140_update);
        field_10 = reinterpret_cast<u64>(&Unk_119f150_set);
        field_18 = reinterpret_cast<u64>(&Unk_119f170_set);
    }
};

// 0x710119ea90
Unk_241e4c8::Unk_241e4c8(u8 arg) : Unk_241b640(arg) {}

// Adds an entry under `hash`.
inline void Unk_241e4c8_Add(Unk_241b640* self, u64 hash, Unk_23d4470_Callable&& callable) {
    Unk_11631c0_Key key = {hash, 0};
    Unk_11631c0(self, key, std::move(callable));
}

// 0x710119ead0: an entry under each of two hashes. One callable for both: the
// original computes its storage's address once, for both entries.
// NON_MATCHING: register allocation: the original keeps the storage's address
// in x19 and `this` in x20, the other way round here.
void Unk_241e4c8::vf7() {
    struct Entry {
        u64 hash;
        Unk_1f2da68_Value (Unk_241e4c8::*function)(u64 arg);
    };
    const Entry entries[] = {
        {0x275dbcecced052c0, &Unk_241e4c8::Unk_119ebe0},
        {0xca675092715c1c83, &Unk_241e4c8::Unk_119ec60},
    };
    for (const Entry& entry : entries)
        Unk_241e4c8_Add(this, entry.hash,
                        Unk_241e4c8_Callable(Unk_241e4c8_Bound{this, entry.function}));
}

// Whether an object is a T (its +0x50 interface asked).
template <class T>
inline bool Unk_241e4c8_IsA(Unk_239a418& object) {
    Unk_239a498& interface = object;
    return Unk_61a530<T>(&interface);
}

// 0x710119ebe0: hands the Unk_241c3c0's two vectors on, if that's what the
// weak reference's object is.
Unk_1f2da68_Value Unk_241e4c8::Unk_119ebe0(u64) {
    Unk_239a418* object = Unk_1162eb0(this);
    if (Unk_241e4c8_IsA<Unk_241c3c0>(*object)) {
        Unk_241c3c0* target = static_cast<Unk_241c3c0*>(object);
        Unk_1163860(this, Unk_1174b30(target));
        Unk_1163930(this, Unk_1174bf0(target));
    }
    return Unk_1f2da68;
}

// 0x710119ec60
Unk_1f2da68_Value Unk_241e4c8::Unk_119ec60(u64) {
    return Unk_1f2da68;
}

// The destructor (implicit): its D2 is Unk_241b640's (0x71011622d0); its D0
// is 0x710119ec70, its thunks 0x710119ed60/0x710119ee50 (+0x48) and
// 0x710119ef40/0x710119f030 (+0x50).
