// Scope: common
// Unk_241ebd8 (vtable 0x710241ebe8), a class on Unk_241d0c0 (src/contents/
// pokecamp/source/Unk_11926e0.cpp): its constructor, its vf7 (which gives it
// one entry), the function the entry calls, its vf9 and vf10 (which tell the
// owner's Unk_23982a8 something), and its destructors. vf7 is the key
// function: the vtables, the D0 and the destructor thunks are this TU's; its
// D2 is Unk_241b640's (it has nothing of its own to destroy). The entry puts
// the owner's Unk_23982a8 at the mean of the positions of the camp's owners
// (or, with none, at the first one's). Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>
#include <nn/os.h>
#include <new>
#include <utility>

#include <types.h>

#include "contents/pokecamp/source/Unk_11a6560.h"
#include "gflib3/Unk_5db1b0.h"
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

// A vector of four floats, as its lanes or as a whole (as Unk_11364d0_Vector,
// src/contents/pokecamp/source/Unk_11364d0.h).
struct Unk_11a5c50_Vector {
    union {
        f32 f[4];
        float32x4_t v;
    };
};
PKMN_SIZE_ASSERT(Unk_11a5c50_Vector, 0x10);

// The camp object's owners (the type 0x71027771c8): where one is (+0xb0).
class Unk_27771c8 : public Unk_239a418 {
public:
    u8 _60[0x50];
    Unk_11a5c50_Vector field_b0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_b0, 0xb0);

// The camp's object's owners: each one given to a callable (0x710115b4a0),
// and the first one a callable accepts (0x710115ab80; any, with an empty
// one). The callables are by-value arguments: each call's has a frame slot
// of its own in the original (an argument temporary has no lifetime markers,
// so the two aren't merged).
Unk_239a418_Ref<Unk_27771c8> Unk_115b4a0(Unk_27e9f48* self, Unk_23d4470_Callable callable);
Unk_239a418_Ref<Unk_27771c8> Unk_115ab80(Unk_27e9f48* self, Unk_23d4470_Callable callable);

// What the owner's Unk_23982a8 is told (0x710059a5a0, 0x710059a5c0) and
// where it's put (0x710059a650, named by tools/leafgen.py).
void Unk_59a5a0(Unk_23982a8* self);
void Unk_59a5c0(Unk_23982a8* self, f32 arg);
struct Unk_59a650;
struct Unk_59a650_arg1;
void Unk_59a650_set(const Unk_59a650* self, const Unk_59a650_arg1* value);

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

class Unk_241ebd8 : public Unk_241d0c0 {
public:
    explicit Unk_241ebd8(u8 arg);
    // The key function.
    void vf7() override;
    void vf9() override;
    void vf10() override;

    Unk_1f2da68_Value Unk_11a5d30(const Unk_23c1b18_Context& context);
};
PKMN_SIZE_ASSERT(Unk_241ebd8, 0xa8);

// What vf7's callable keeps in its storage: the object and which of its
// functions to call.
struct Unk_241ebd8_Bound {
    Unk_241ebd8* object;
    Unk_1f2da68_Value (Unk_241ebd8::*function)(const Unk_23c1b18_Context& context);
};
PKMN_SIZE_ASSERT(Unk_241ebd8_Bound, 0x18);

// 0x71011a63c0
Unk_1f2da68_Value Unk_11a63c0(Unk_241ebd8_Bound* bound, const Unk_23c1b18_Context& context) {
    return (bound->object->*bound->function)(context);
}

// The storage of vf7's callable's other functions (src/unsorted/leaf/
// Unk_11a63e0.cpp): what disposes of it (nothing), and two that copy it.
struct Unk_11a63f0;
struct Unk_11a6410;
void Unk_11a63e0_update();
void Unk_11a63f0_set(const Unk_11a63f0* self, Unk_11a63f0* value);
void Unk_11a6410_set(const Unk_11a6410* self, Unk_11a6410* value);

// vf7's callable: the bound function in its storage, and the four functions
// that call it, dispose of it and copy it.
inline Unk_23d4470_Callable Unk_241ebd8_Callable(
    Unk_241ebd8* object,
    Unk_1f2da68_Value (Unk_241ebd8::*function)(const Unk_23c1b18_Context& context)) {
    Unk_23d4470_Callable callable;
    Unk_241ebd8_Bound* bound = ::new (callable.field_20) Unk_241ebd8_Bound;
    bound->object = object;
    bound->function = function;
    callable.field_0 = reinterpret_cast<u64>(&Unk_11a63c0);
    callable.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11a63e0_update);
    callable.field_10 = reinterpret_cast<u64>(&Unk_11a63f0_set);
    callable.field_18 = reinterpret_cast<u64>(&Unk_11a6410_set);
    return callable;
}

namespace {

// What the sum's callable keeps: where the sum of the positions is, and the
// count of them.
struct Unk_11a5d30_Sum {
    Unk_11a5c50_Vector* sum;
    u64* count;
};
PKMN_SIZE_ASSERT(Unk_11a5d30_Sum, 0x10);

// 0x71011a6430: adds an owner's position to the sum; goes on to the next.
bool Unk_11a6430(Unk_11a5d30_Sum* bound, Unk_239a418_Ref<Unk_27771c8>&& arg) {
    Unk_239a418_Ref<Unk_27771c8> owner(std::move(arg));
    bound->sum->v = bound->sum->v + owner.m_ptr->field_b0.v;
    ++*bound->count;
    return false;
}

// 0x71011a6490
void Unk_11a6490_update() {}

struct Unk_11a64a0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a64a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a64a0, field_8, 0x8);

// 0x71011a64a0
void Unk_11a64a0_set(const Unk_11a64a0* self, Unk_11a64a0* value) {
    *value = *self;
}

struct Unk_11a64b0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a64b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a64b0, field_8, 0x8);

// 0x71011a64b0
void Unk_11a64b0_set(const Unk_11a64b0* self, Unk_11a64b0* value) {
    *value = *self;
}

// The sum's callable, made where it's passed.
Unk_23d4470_Callable Unk_11a5d30_Callable(const Unk_11a5d30_Sum& sum) {
    Unk_23d4470_Callable callable;
    ::new (callable.field_20) Unk_11a5d30_Sum(sum);
    callable.field_0 = reinterpret_cast<u64>(&Unk_11a6430);
    callable.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11a6490_update);
    callable.field_10 = reinterpret_cast<u64>(&Unk_11a64a0_set);
    callable.field_18 = reinterpret_cast<u64>(&Unk_11a64b0_set);
    return callable;
}

}  // namespace

// 0x71011a5c50
Unk_241ebd8::Unk_241ebd8(u8 arg) : Unk_241d0c0(arg) {}

// Adds an entry under `hash`.
inline void Unk_241ebd8_Add(Unk_241b640* self, u64 hash, Unk_23d4470_Callable&& callable) {
    Unk_11631c0_Key key = {hash, 0};
    Unk_11631c0(self, key, std::move(callable));
}

// 0x71011a5c90
void Unk_241ebd8::vf7() {
    Unk_241ebd8_Add(this, 0x275dbcecced052c0,
                    Unk_241ebd8_Callable(this, &Unk_241ebd8::Unk_11a5d30));
}

// 0x71011a5d30: puts the owner's Unk_23982a8 at the mean of the owners'
// positions, or at the first owner's when there are none to sum.
Unk_1f2da68_Value Unk_241ebd8::Unk_11a5d30(const Unk_23c1b18_Context&) {
    Unk_11a5c50_Vector sum = {};
    u64 count = 0;
    Unk_115b4a0(Unk_11a6660(this), Unk_11a5d30_Callable(Unk_11a5d30_Sum{&sum, &count}));
    if (count != 0)
        sum.v = (1.0f / static_cast<f32>(count)) * sum.v;
    {
        Unk_239a418_Ref<Unk_27771c8> first = Unk_115ab80(Unk_11a6660(this), Unk_23d4470_Callable());
        if (first.m_ptr != nullptr) {
            Unk_11a5c50_Vector position = first.m_ptr->field_b0;
            Unk_11a5c50_Vector target = count != 0 ? sum : position;
            Unk_59a650_set(reinterpret_cast<const Unk_59a650*>(Unk_11a6560(this)),
                           reinterpret_cast<const Unk_59a650_arg1*>(&target));
        }
    }
    return Unk_1f2da68;
}

// 0x71011a5ea0
void Unk_241ebd8::vf9() {
    Unk_23982a8* object = Unk_11a6560(this);
    if (object == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_59a5a0(object);
}

// 0x71011a5ed0
void Unk_241ebd8::vf10() {
    Unk_23982a8* object = Unk_11a6560(this);
    if (object == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_59a5c0(object, 0.0f);
}

// The destructor (implicit): its D2 is Unk_241b640's (0x71011622d0); its D0
// is 0x71011a5f10, its thunks 0x71011a6000/0x71011a60f0 (+0x48) and
// 0x71011a61e0/0x71011a62d0 (+0x50).
