// Scope: common
// Unk_241e028 (vtable 0x710241e038, src/contents/pokecamp/source/
// Unk_119bb00.h): its constructor, its vf7 (which gives it two entries), the
// two functions the entries call, its vf9 (a sound of its owner's model) and
// vf10, and its destructors. vf7 is the key function: the vtables, the D0 and
// the destructor thunks are this TU's; its D2 is Unk_241b640's (it has nothing
// of its own to destroy). The first entry waits for a name to be set, then
// keeps where the object of the base's weak reference is; the second shakes
// that object along its rotation's x axis for 0.9 seconds, then goes back to
// the first. Placeholder names: rename once the classes are known.
#include <math.h>
#include <new>
#include <utility>

#include <types.h>

#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_119bb00.h"
#include "unsorted/Unk_d0c0.h"

// The key of an entry of Unk_241b640::field_60: a hash and a word.
struct Unk_11631c0_Key {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_11631c0_Key, 0x10);

// Adds an entry to Unk_241b640::field_60, the callable moved into it
// (0x71011631c0).
void Unk_11631c0(Unk_241b640* self, const Unk_11631c0_Key& key, Unk_23d4470_Callable&& callable);

// Of the object of the +0x98 weak reference: whether a name is set on it
// (0x7101163060), its position (0x71011635b0) and its rotation
// (0x7101163690); and a position handed to it (0x7101163860).
bool Unk_1163060(Unk_241b640* self, u64 hash);
const Unk_11364d0_Vector& Unk_11635b0(Unk_241b640* self);
const float32x4_t& Unk_1163690(Unk_241b640* self);
void Unk_1163860(Unk_241b640* self, const float32x4_t& value);
// The camp's owner it belongs to, locked (0x71011633e0).
Unk_239a418_Ref<Unk_27771c8> Unk_11633e0(Unk_241b640* self);

// What the base's TU has of the object of the weak reference, as the camp's
// object it is (src/unsorted/virtual/Unk_11970a0.cpp's segment): it (or
// null; 0x7101197110), its model's (0x7101197470), and two objects of its
// (0x71011971b0, 0x7101197210).
struct Unk_1108730;
Unk_239a418* Unk_1197110(Unk_241b640* self);
Unk_1108730* const* Unk_1197470(Unk_241b640* self);
void* Unk_11971b0(Unk_241b640* self);
void* Unk_1197210(Unk_241b640* self);

// The model's sound: what's set on it (src/unsorted/leaf), an index of the
// table of sound names (0x7101164e60: Unk_241b9d0, 0x18-byte names).
struct Unk_765ab0;
const Unk_765ab0* Unk_1108730_getField58(const Unk_1108730* self);
s32 Unk_765ab0_call(const Unk_765ab0* self);
const Unk_5cfad0_Literal* Unk_1164e60(s32 index);

// What plays a sound of the object's (0x7101129060), by its name.
void Unk_1129060(const Unk_5cfaf0_Name& name, Unk_239a418* object);

// What the objects of the camp's are told (0x710116c060, 0x710116f1c0), and
// what the Unk_2419ad0 is (0x7101132280).
void Unk_116c060(void* self, u32 arg);
void Unk_116f1c0_call(void* self);
void Unk_1132280(Unk_2419ad0* self, Unk_1132310_Key key);

// The storage of the callables' other functions (src/unsorted/leaf/Unk_119c5e0.cpp):
// what disposes of it (nothing), and two that copy it.
struct Unk_119c5f0;
struct Unk_119c610;
void Unk_119c5e0_update();
void Unk_119c5f0_set(const Unk_119c5f0* self, Unk_119c5f0* value);
void Unk_119c610_set(const Unk_119c610* self, Unk_119c610* value);

// A callable of vf7's: the bound function in its storage, and the four
// functions that call it, dispose of it and copy it.
class Unk_241e028_Callable : public Unk_23d4470_Callable {
public:
    explicit Unk_241e028_Callable(const Unk_241e028_Bound& bound) {
        ::new (field_20) Unk_241e028_Bound(bound);
        field_0 = reinterpret_cast<u64>(&Unk_119c5c0);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_119c5e0_update);
        field_10 = reinterpret_cast<u64>(&Unk_119c5f0_set);
        field_18 = reinterpret_cast<u64>(&Unk_119c610_set);
    }
};

// 0x710119bb00
Unk_241e028::Unk_241e028(u8 arg) : Unk_241df40(arg), field_a4(0) {}

// Adds an entry under `hash`.
inline void Unk_241e028_Add(Unk_241b640* self, u64 hash, Unk_23d4470_Callable&& callable) {
    Unk_11631c0_Key key = {hash, 0};
    Unk_11631c0(self, key, std::move(callable));
}

// 0x710119bb40: an entry under each of two hashes. One callable for both: the
// original loads its functions' addresses once, for both entries.
// NON_MATCHING: register allocation: the original keeps the storage's address
// in x19 and `this` in x20, the other way round here (as Unk_241e4c8::vf7,
// src/contents/pokecamp/source/Unk_119ea90.cpp).
void Unk_241e028::vf7() {
    struct Entry {
        u64 hash;
        Unk_1f2da68_Value (Unk_241e028::*function)(const Unk_23c1b18_Context& context);
    };
    const Entry entries[] = {
        {0x16debc0f88d5c007, &Unk_241e028::Unk_119bc50},
        {0xb64b889ec73aee52, &Unk_241e028::Unk_119bcd0},
    };
    for (const Entry& entry : entries)
        Unk_241e028_Add(this, entry.hash,
                        Unk_241e028_Callable(Unk_241e028_Bound{this, entry.function}));
}

// 0x710119bc50: once the name is set, keeps where the object is and goes on
// to the second entry.
Unk_1f2da68_Value Unk_241e028::Unk_119bc50(const Unk_23c1b18_Context&) {
    if (!Unk_1163060(this, 0x46177123c0441b18))
        return Unk_1f2da68;
    field_a4 = 0;
    field_b0 = Unk_11635b0(this);
    return {0xb64b889ec73aee52, 0};
}

// 0x710119bcd0: moves the object along its rotation's x axis by a wave that
// fades over 0.9 seconds, then goes back to the first entry.
Unk_1f2da68_Value Unk_241e028::Unk_119bcd0(const Unk_23c1b18_Context& context) {
    field_a4 += static_cast<f32>(static_cast<f64>(context.field_0->vf0(1)->field_8) / 1000000000.0);
    f32 wave = sinf(field_a4 / 0.4f * 6.2831855f);
    f32 amplitude = wave * wave * 15.0f;
    f32 fade = 1.0f - field_a4 / 0.9f;
    const float32x4_t& rotation = Unk_1163690(this);
    float32x4_t local = vcombine_f32(float32x2_t{amplitude * fade, 0.0f}, float32x2_t{0.0f, 0.0f});
    float32x4_t offset = Unk_11364d0_Rotate(local, rotation);
    Unk_1163860(this, Unk_11364d0_Load(field_b0) + offset);
    if (field_a4 > 0.9f)
        return {0x16debc0f88d5c007, 0};
    return Unk_1f2da68;
}

// 0x710119bf00: plays the sound the owner's model names, if it names one.
// NON_MATCHING: ordering: the original copies the table's name a word, then
// two (a load and a store each), where this copies it whole (three loads,
// then the stores).
void Unk_241e028::vf9() {
    Unk_5cfad0_Literal sound =
        *Unk_1164e60(Unk_765ab0_call(Unk_1108730_getField58(*Unk_1197470(this))));
    if (sound.field_8[0] != '\0')
        Unk_1129060(sound.Unk_5cfad0(), Unk_1197110(this));
}

// 0x710119bf90
// NON_MATCHING: register allocation: the original keeps the names' count in
// x9 and the key's address in x8, the other way round here (as Unk_1139900,
// src/contents/pokecamp/source/Unk_1139900.cpp).
void Unk_241e028::vf10() {
    Unk_116c060(Unk_11971b0(this), 3);
    Unk_2419ad0* found = Unk_59bee0<Unk_2419ad0>(Unk_11633e0(this).m_ptr, {});
    Unk_1132280(found, Unk_1139900_KeyOf(14));
    Unk_1132280(found, Unk_1139900_KeyOf(17));
    Unk_116f1c0_call(Unk_1197210(this));
}

// The destructor (implicit): its D2 is Unk_241b640's (0x71011622d0); its D0
// is 0x710119c110, its thunks 0x710119c200/0x710119c2f0 (+0x48) and
// 0x710119c3e0/0x710119c4d0 (+0x50).
