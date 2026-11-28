// Scope: common
// Unk_241d0c0 (vtable 0x710241d0d0), a class on Unk_241b640
// (src/unsorted/Unk_241b640.h): its constructor, its vf7 (which gives it two
// entries), its type getter, its destructors and their thunks, and the
// functions the two entries' callables call. vf7 is the key function: the
// vtables, the D0, the destructor thunks and the callables' functions are
// this TU's. Its D2 is Unk_241b640's (it has nothing of its own to
// destroy). Placeholder names: rename once the classes are known.
#include <utility>

#include <types.h>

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

// What the callables' first function returns: the 16 bytes at 0x7101f2da68.
struct Unk_1f2da68_Value {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_1f2da68_Value, 0x10);

extern const Unk_1f2da68_Value Unk_1f2da68;

// claims Unk_241d0c0
class Unk_241d0c0 : public Unk_241b640 {
public:
    Unk_241d0c0();
    // The key function (declared first: vf_type isn't this TU's).
    void vf7() override;
    // Unk_1192910.cpp.
    const Unk_239a418_Type* vf_type() override;
};
PKMN_SIZE_ASSERT(Unk_241d0c0, 0xa8);

// The functions of vf7's two callables, local to this TU (their addresses
// are taken directly): the first returns the value at 0x7101f2da68, the
// others are empty.

// 0x7101192e20
static Unk_1f2da68_Value Unk_1192e20() {
    return Unk_1f2da68;
}

// 0x7101192e30
static void Unk_1192e30_update() {}

// 0x7101192e40
static void Unk_1192e40_update() {}

// 0x7101192e50
static void Unk_1192e50_update() {}

// 0x7101192e60
static Unk_1f2da68_Value Unk_1192e60() {
    return Unk_1f2da68;
}

// 0x7101192e70
static void Unk_1192e70_update() {}

// 0x7101192e80
static void Unk_1192e80_update() {}

// 0x7101192e90
static void Unk_1192e90_update() {}

// A callable of vf7's, from its four functions (what calls it, then what
// destroys and moves its storage, then the fourth).
class Unk_241d0c0_Callable : public Unk_23d4470_Callable {
public:
    Unk_241d0c0_Callable(Unk_1f2da68_Value (*invoke)(),
                         void (*destroy)(),
                         void (*move)(),
                         void (*fourth)()) {
        field_0 = reinterpret_cast<u64>(invoke);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(move);
        field_18 = reinterpret_cast<u64>(fourth);
    }
};

// 0x71011926e0
Unk_241d0c0::Unk_241d0c0() : Unk_241b640(0) {}

// Adds an entry under `hash`.
inline void Unk_241d0c0_Add(Unk_241b640* self, u64 hash, Unk_23d4470_Callable&& callable) {
    Unk_11631c0_Key key = {hash, 0};
    Unk_11631c0(self, key, std::move(callable));
}

// 0x7101192720: an entry under each of two hashes.
void Unk_241d0c0::vf7() {
    Unk_241d0c0_Add(this, 0x0b29b22742b6691e,
                    Unk_241d0c0_Callable(&Unk_1192e20, &Unk_1192e30_update, &Unk_1192e40_update,
                                         &Unk_1192e50_update));
    Unk_241d0c0_Add(this, 0x275dbcecced052c0,
                    Unk_241d0c0_Callable(&Unk_1192e60, &Unk_1192e70_update, &Unk_1192e80_update,
                                         &Unk_1192e90_update));
}

// The destructor (implicit): its D2 is Unk_241b640's (0x71011622d0); its D0
// is 0x7101192820, its thunks 0x7101192980/0x7101192a70 (+0x48) and
// 0x7101192c40/0x7101192d30 (+0x50).
