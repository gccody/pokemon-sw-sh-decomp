// Scope: common
//
// The virtual functions of Unk_241b640 (src/unsorted/Unk_241b640.h). vf9 is
// its key function: its vtable, its inline destructor, vf_type and vf8, and
// their thunks are emitted here. Then those of Unk_241b570, a class on it
// (src/unsorted/Unk_11622d0_Unk_241b570.h), whose key function (vf7) is this
// TU's too.
#include <new>
#include <utility>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "unsorted/Unk_11622d0_Unk_241b570.h"
#include "unsorted/Unk_241b640.h"

// The destructor (implicit): 0x71011622d0, 0x7101162990 (D0: a trap, the
// class is abstract), thunks 0x71011629c0/0x7101162ab0 (+0x48) and
// 0x7101162ac0/0x7101162bb0 (+0x50). vf_type is 0x71011624b0, its thunks
// 0x7101162790 (+0x48) and 0x71011627a0 (+0x50); vf8 is 0x71011625a0.

// 0x7101162c30
Unk_241b640::Unk_241b640(u8 arg)
    : field_60(Unk_239a418_StdAllocator<Unk_241b640_Entry>{field_8}),
      field_80(0),
      field_88(0),
      field_90(arg),
      field_a0(0) {}

// 0x71011629a0
void Unk_241b640::vf9() {}

// 0x71011629b0
void Unk_241b640::vf10() {}

// Unk_241b570's functions (src/unsorted/Unk_11622d0_Unk_241b570.h): vf7 is
// its key function, so its vtables, D0 and destructor thunks are this TU's.

// The key of an entry of Unk_241b640::field_60: a hash and a word.
struct Unk_11631c0_Key {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_11631c0_Key, 0x10);

// Adds an entry to Unk_241b640::field_60, the callable moved into it
// (0x71011631c0).
void Unk_11631c0(Unk_241b640* self, const Unk_11631c0_Key& key, Unk_23d4470_Callable&& callable);

extern const Unk_1f2da68_Value Unk_1f2da68;
extern const Unk_1f2da68_Value Unk_1f2da78;

// What the callables keep in their storage: the object and which of its
// functions to call.
struct Unk_241b570_Bound {
    Unk_241b570* object;
    Unk_1f2da68_Value (Unk_241b570::*function)(u64 arg);
};
PKMN_SIZE_ASSERT(Unk_241b570_Bound, 0x18);

// The callables' other functions: what calls the bound function (0x7101162bc0),
// what disposes of the storage (nothing) and two that copy it
// (src/unsorted/leaf/Unk_1160ce0.cpp).
// 0x7101162bc0
Unk_1f2da68_Value Unk_1162bc0(Unk_241b570_Bound* bound, u64 arg) {
    return (bound->object->*bound->function)(arg);
}

struct Unk_1162bf0;
struct Unk_1162c10;
void Unk_1162be0_update();
void Unk_1162bf0_set(const Unk_1162bf0* self, Unk_1162bf0* value);
void Unk_1162c10_set(const Unk_1162c10* self, Unk_1162c10* value);

// A callable of vf7's: the bound function in its storage, and the four
// functions that call it, dispose of it and copy it.
class Unk_241b570_Callable : public Unk_23d4470_Callable {
public:
    explicit Unk_241b570_Callable(const Unk_241b570_Bound& bound) {
        ::new (field_20) Unk_241b570_Bound(bound);
        field_0 = reinterpret_cast<u64>(&Unk_1162bc0);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_1162be0_update);
        field_10 = reinterpret_cast<u64>(&Unk_1162bf0_set);
        field_18 = reinterpret_cast<u64>(&Unk_1162c10_set);
    }
};

// Adds an entry under `hash`.
inline void Unk_241b570_Add(Unk_241b640* self, u64 hash, Unk_23d4470_Callable&& callable) {
    Unk_11631c0_Key key = {hash, 0};
    Unk_11631c0(self, key, std::move(callable));
}

// 0x7101161f80: an entry under each of two hashes. One callable for both: the
// original computes its storage's address once, for both entries (as
// Unk_241e4c8's vf7, src/contents/pokecamp/source/Unk_119ea90.cpp).
// NON_MATCHING: register allocation: the original keeps the storage's address
// in x19 and `this` in x20, the other way round here (two separate calls
// instead of the loop keep `sp` in a register and add 0x20 at each use).
void Unk_241b570::vf7() {
    struct Entry {
        u64 hash;
        Unk_1f2da68_Value (Unk_241b570::*function)(u64 arg);
    };
    const Entry entries[] = {
        {0x7812cfa83cd0147f, &Unk_241b570::Unk_1162090},
        {0xcb2087a9d0717484, &Unk_241b570::Unk_11620a0},
    };
    for (const Entry& entry : entries)
        Unk_241b570_Add(this, entry.hash,
                        Unk_241b570_Callable(Unk_241b570_Bound{this, entry.function}));
}

// 0x7101162090
Unk_1f2da68_Value Unk_241b570::Unk_1162090(u64) {
    return Unk_1f2da68;
}

// 0x71011620a0
Unk_1f2da68_Value Unk_241b570::Unk_11620a0(u64) {
    return Unk_1f2da78;
}

// The object of the +0x98 weak reference, if it's still there and of the
// type it's asked as (0x7101162eb0).
Unk_239a418* Unk_1162eb0(Unk_241b640* self);

// What that object is seen as here: its +0x68 is a weak reference to what
// owns it.
struct Unk_241b570_Target {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
};
PKMN_OFFSET_ASSERT(Unk_241b570_Target, field_68, 0x68);

// What the owner finds (src/unsorted/Unk_59bee0.h: the lookup by type, its
// instance 0x7100b44bb0 is tools/findgen.py's), whose +0x401 flag vf9 and vf10
// clear and set back. Only declared here, so this TU doesn't instantiate it.
struct Unk_23982a8;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);
struct Unk_59a520;
struct Unk_59a530;
void Unk_59a520_set(Unk_59a520* self, bool value);
bool Unk_59a530_getField401(const Unk_59a530* self);

// The owner of the object, if it's an Unk_27771c8 (not locked: the handle's
// object as it is).
static Unk_27771c8* Unk_241b570_Owner(Unk_241b640* self) {
    Unk_239a418_Handle* handle = reinterpret_cast<Unk_241b570_Target*>(Unk_1162eb0(self))->field_68;
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}

// 0x71011620b0: clears the flag, if it's set, and remembers it did.
void Unk_241b570::vf9() {
    Unk_23982a8* found = Unk_59bee0<Unk_23982a8>(Unk_241b570_Owner(this), {});
    if (found != nullptr && Unk_59a530_getField401(reinterpret_cast<const Unk_59a530*>(found))) {
        Unk_59a520_set(reinterpret_cast<Unk_59a520*>(found), false);
        field_a1 = true;
    }
}

// 0x71011621c0: sets the flag back, if vf9 cleared it.
void Unk_241b570::vf10() {
    Unk_23982a8* found = Unk_59bee0<Unk_23982a8>(Unk_241b570_Owner(this), {});
    if (field_a1) {
        if (found != nullptr)
            Unk_59a520_set(reinterpret_cast<Unk_59a520*>(found), true);
        field_a1 = false;
    }
}

// The destructor (implicit): its D2 is Unk_241b640's (0x71011622d0); its D0
// is 0x71011623c0, its thunks 0x71011625b0/0x71011626a0 (+0x48) and
// 0x71011627b0/0x71011628a0 (+0x50).
