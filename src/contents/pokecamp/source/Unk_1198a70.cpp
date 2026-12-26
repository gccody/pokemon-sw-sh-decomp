// Scope: common
// Unk_241de70 (vtable 0x710241de80), a class on Unk_241b640
// (src/unsorted/Unk_241b640.h): its constructor, its vf7 (which gives it one
// entry), its vf9 (which scales the vector at +0x360 of the Unk_241c3c0 its
// weak reference locks to, by the scale of the table entry its +0x350
// indexes) and its destructors. vf7 is the key function: the vtables, the D0
// and the destructor thunks are this TU's; its D2 is Unk_241b640's (it has
// nothing of its own to destroy). The function the entry calls
// (0x7101198b50) isn't decompiled yet. Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>
#include <new>
#include <utility>

#include <types.h>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_1f07ae0.h"
#include "unsorted/Unk_241b640.h"

// What the entries' functions return: the key of the entry to go on to, or
// the 16 bytes at 0x7101f2da68.
struct Unk_1f2da68_Value {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_1f2da68_Value, 0x10);

// The key of an entry of Unk_241b640::field_60: a hash and a word.
struct Unk_11631c0_Key {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_11631c0_Key, 0x10);

// Adds an entry to Unk_241b640::field_60, the callable moved into it
// (0x71011631c0).
void Unk_11631c0(Unk_241b640* self, const Unk_11631c0_Key& key, Unk_23d4470_Callable&& callable);

// Whether an object is a T, through its +0x50 interface (src/contents/common/cast.h).
template <class T>
bool Unk_61a530(Unk_239a498* object);

// The object of the +0x98 weak reference, if it's still there and of the
// type it's asked as (0x7101162eb0).
Unk_239a418* Unk_1162eb0(Unk_241b640* self);

// What's set on an Unk_241c3c0, and what's read of it (src/unsorted/leaf/
// Unk_116bb80.cpp): its vectors at +0x370 and +0x360, the address of the
// latter, and the index at +0x350. And a vector handed to it (0x710112e580).
struct Unk_1174460;
struct Unk_1174460_arg1;
struct Unk_1174480;
struct Unk_1174480_arg1;
struct Unk_1176260;
struct Unk_1174cb0;
void Unk_1174480_set(Unk_1174480* self, const Unk_1174480_arg1* value);
void Unk_1174460_set(Unk_1174460* self, const Unk_1174460_arg1* value);
u8* Unk_1176260_getField360Ptr(Unk_1176260* self);
u32 Unk_1174cb0_getField350(const Unk_1174cb0* self);
void Unk_112e580(Unk_241c3c0* self, const Unk_241c218_Vec& value);

extern const Unk_241c218_Vec Unk_1f07ae0;

// The table the index at +0x350 picks from (0x7101f2ed70): 16-byte entries,
// with a scale at +0xc.
struct Unk_1f2ed70_Entry {
    u8 _0[0xc];
    f32 field_c;
};
PKMN_SIZE_ASSERT(Unk_1f2ed70_Entry, 0x10);

extern const Unk_1f2ed70_Entry Unk_1f2ed70[] __attribute__((visibility("hidden")));

// claims Unk_241de70
class Unk_241de70 : public Unk_241b640 {
public:
    explicit Unk_241de70(u8 arg);
    // The key function.
    void vf7() override;
    void vf9() override;

    // What it's called with isn't known: the callable's function passes its
    // second argument on.
    Unk_1f2da68_Value Unk_1198b50(u64 arg);

    u32 field_a4;
};
PKMN_SIZE_ASSERT(Unk_241de70, 0xa8);
PKMN_OFFSET_ASSERT(Unk_241de70, field_a4, 0xa4);

// What vf7's callable keeps in its storage: the object and which of its
// functions to call.
struct Unk_241de70_Bound {
    Unk_241de70* object;
    Unk_1f2da68_Value (Unk_241de70::*function)(u64 arg);
};
PKMN_SIZE_ASSERT(Unk_241de70_Bound, 0x18);

// vf7's callable's functions: the one that calls the bound function
// (src/unsorted/Unk_5d9e50.cpp), what disposes of its storage (nothing), and
// two that copy it (src/unsorted/leaf/Unk_1198930.cpp).
struct Unk_1199b20_Bound;
struct Unk_1199b50;
struct Unk_1199b70;
void Unk_1199b20_call(Unk_1199b20_Bound* bound, u64 arg1);
void Unk_1199b40_update();
void Unk_1199b50_set(const Unk_1199b50* self, Unk_1199b50* value);
void Unk_1199b70_set(const Unk_1199b70* self, Unk_1199b70* value);

// vf7's callable: the bound function in its storage, and the four functions
// that call it, dispose of it and copy it.
inline Unk_23d4470_Callable Unk_241de70_Callable(
    Unk_241de70* object,
    Unk_1f2da68_Value (Unk_241de70::*function)(u64 arg)) {
    Unk_23d4470_Callable callable;
    Unk_241de70_Bound* bound = ::new (callable.field_20) Unk_241de70_Bound;
    bound->object = object;
    bound->function = function;
    callable.field_0 = reinterpret_cast<u64>(&Unk_1199b20_call);
    callable.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_1199b40_update);
    callable.field_10 = reinterpret_cast<u64>(&Unk_1199b50_set);
    callable.field_18 = reinterpret_cast<u64>(&Unk_1199b70_set);
    return callable;
}

// 0x7101198a70
Unk_241de70::Unk_241de70(u8 arg) : Unk_241b640(arg), field_a4(0) {}

// Adds an entry under `hash`.
inline void Unk_241de70_Add(Unk_241b640* self, u64 hash, Unk_23d4470_Callable&& callable) {
    Unk_11631c0_Key key = {hash, 0};
    Unk_11631c0(self, key, std::move(callable));
}

// 0x7101198ab0
void Unk_241de70::vf7() {
    Unk_241de70_Add(this, 0x701b88277b0a01ea,
                    Unk_241de70_Callable(this, &Unk_241de70::Unk_1198b50));
}

// Whether an object is a T (its +0x50 interface asked).
template <class T>
inline bool Unk_241de70_IsA(Unk_239a418& object) {
    Unk_239a498& interface = object;
    return Unk_61a530<T>(&interface);
}

// 0x71011995c0
void Unk_241de70::vf9() {
    Unk_239a418* object = Unk_1162eb0(this);
    Unk_241c3c0* target =
        Unk_241de70_IsA<Unk_241c3c0>(*object) ? static_cast<Unk_241c3c0*>(object) : nullptr;
    Unk_1174480_set(reinterpret_cast<Unk_1174480*>(target),
                    reinterpret_cast<const Unk_1174480_arg1*>(&Unk_1f07ae0));
    const float32x4_t& vector = *reinterpret_cast<const float32x4_t*>(
        Unk_1176260_getField360Ptr(reinterpret_cast<Unk_1176260*>(target)));
    s32 index =
        static_cast<s32>(Unk_1174cb0_getField350(reinterpret_cast<const Unk_1174cb0*>(target)));
    float32x4_t scaled = Unk_1f2ed70[index].field_c * vector;
    Unk_1174460_set(reinterpret_cast<Unk_1174460*>(target),
                    reinterpret_cast<const Unk_1174460_arg1*>(&scaled));
    Unk_112e580(target, Unk_ConstantAs<Unk_241c218_Vec>(Unk_1f07af0));
    field_a4 = 0;
}

// The destructor (implicit): its D2 is Unk_241b640's (0x71011622d0); its D0
// is 0x7101199670, its thunks 0x7101199760/0x7101199850 (+0x48) and
// 0x7101199940/0x7101199a30 (+0x50).
