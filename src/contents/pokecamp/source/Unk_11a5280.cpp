// Scope: common
// Unk_241eb08 (vtable 0x710241eb18), a class on Unk_241d0c0 (src/contents/
// pokecamp/source/Unk_11926e0.cpp): its constructor, its vf7 (which gives it
// one entry), the function the entry calls (which does nothing), and its
// destructors. vf7 is the key function: the vtables, the D0 and the
// destructor thunks are this TU's; its D2 is Unk_241b640's (it has nothing of
// its own to destroy). Its vf9 (0x71011a5370) and vf10 (0x71011a5500) aren't
// decompiled yet. Placeholder names: rename once the classes are known.
#include <new>
#include <utility>

#include <types.h>

#include "unsorted/Unk_241b640.h"

// What the entries' functions return: the key of the entry to go on to, or
// the 16 bytes at 0x7101f2da68.
struct Unk_1f2da68_Value {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_1f2da68_Value, 0x10);

extern const Unk_1f2da68_Value Unk_1f2da68;

// The key of an entry of Unk_241b640::field_60: a hash and a word.
struct Unk_11631c0_Key {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_11631c0_Key, 0x10);

// Adds an entry to Unk_241b640::field_60, the callable moved into it
// (0x71011631c0).
void Unk_11631c0(Unk_241b640* self, const Unk_11631c0_Key& key, Unk_23d4470_Callable&& callable);

// The base, as src/contents/pokecamp/source/Unk_11926e0.cpp has it, with a
// constructor that passes its argument on (inline: this class's calls
// Unk_241b640's).
class Unk_241d0c0 : public Unk_241b640 {
public:
    explicit Unk_241d0c0(u8 arg) : Unk_241b640(arg) {}
    void vf7() override;
    const Unk_239a418_Type* vf_type() override;
};
PKMN_SIZE_ASSERT(Unk_241d0c0, 0xa8);

// claims Unk_241eb08
class Unk_241eb08 : public Unk_241d0c0 {
public:
    explicit Unk_241eb08(u8 arg);
    // The key function.
    void vf7() override;
    void vf9() override;
    void vf10() override;

    // What it's called with isn't known: the callable's function passes its
    // second argument on, and this doesn't use it.
    Unk_1f2da68_Value Unk_11a5360(u64 arg);
};
PKMN_SIZE_ASSERT(Unk_241eb08, 0xa8);

// What vf7's callable keeps in its storage: the object and which of its
// functions to call.
struct Unk_241eb08_Bound {
    Unk_241eb08* object;
    Unk_1f2da68_Value (Unk_241eb08::*function)(u64 arg);
};
PKMN_SIZE_ASSERT(Unk_241eb08_Bound, 0x18);

// vf7's callable's functions: the one that calls the bound function
// (src/unsorted/Unk_5d9e50.cpp), what disposes of its storage (nothing), and
// two that copy it (src/unsorted/leaf/Unk_11a5b60.cpp).
struct Unk_11a5b40_Bound;
struct Unk_11a5b70;
struct Unk_11a5b90;
void Unk_11a5b40_call(Unk_11a5b40_Bound* bound, u64 arg1);
void Unk_11a5b60_update();
void Unk_11a5b70_set(const Unk_11a5b70* self, Unk_11a5b70* value);
void Unk_11a5b90_set(const Unk_11a5b90* self, Unk_11a5b90* value);

// vf7's callable: the bound function in its storage, and the four functions
// that call it, dispose of it and copy it.
inline Unk_23d4470_Callable Unk_241eb08_Callable(
    Unk_241eb08* object,
    Unk_1f2da68_Value (Unk_241eb08::*function)(u64 arg)) {
    Unk_23d4470_Callable callable;
    Unk_241eb08_Bound* bound = ::new (callable.field_20) Unk_241eb08_Bound;
    bound->object = object;
    bound->function = function;
    callable.field_0 = reinterpret_cast<u64>(&Unk_11a5b40_call);
    callable.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11a5b60_update);
    callable.field_10 = reinterpret_cast<u64>(&Unk_11a5b70_set);
    callable.field_18 = reinterpret_cast<u64>(&Unk_11a5b90_set);
    return callable;
}

// 0x71011a5280
Unk_241eb08::Unk_241eb08(u8 arg) : Unk_241d0c0(arg) {}

// Adds an entry under `hash`.
inline void Unk_241eb08_Add(Unk_241b640* self, u64 hash, Unk_23d4470_Callable&& callable) {
    Unk_11631c0_Key key = {hash, 0};
    Unk_11631c0(self, key, std::move(callable));
}

// 0x71011a52c0
void Unk_241eb08::vf7() {
    Unk_241eb08_Add(this, 0xc851e99285570e40,
                    Unk_241eb08_Callable(this, &Unk_241eb08::Unk_11a5360));
}

// 0x71011a5360
Unk_1f2da68_Value Unk_241eb08::Unk_11a5360(u64) {
    return Unk_1f2da68;
}

// The destructor (implicit): its D2 is Unk_241b640's (0x71011622d0); its D0
// is 0x71011a5690, its thunks 0x71011a5780/0x71011a5870 (+0x48) and
// 0x71011a5960/0x71011a5a50 (+0x50).
