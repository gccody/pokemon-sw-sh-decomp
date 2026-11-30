// Scope: common
// Unk_241e1f8 (vtable 0x710241e208), the camp's tent: a class on Unk_241e360
// (src/contents/pokecamp/source/Unk_119e5e0.cpp). Its vf21 (the key function,
// so its vtables are this TU's), the shape it makes for itself, its type
// getter and its destructors (its D2 is Unk_241e360's: it has nothing of its
// own to destroy), and three functions of the tent the camp calls: one that
// moves a part of its model and two that place an object by it. The callable
// vf21 makes calls 0x710119e330 (src/contents/pokecamp/source/Unk_119e200.cpp,
// local in the original). Placeholder names: rename once the classes are
// known.
#include <arm_neon.h>
#include <nn/os.h>
#include <nn/util.h>

#include <algorithm>
#include <vector>

#include <types.h>

#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5b4370.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_1163f80.h"
#include "unsorted/Unk_1163f80_Bases.h"

// The classes of the types 0x71027e9fe0 (vtable 0x7102419978) and 0x71027ea0e0
// (vtable 0x7102419810), as src/contents/pokecamp/source/Unk_119e5e0.cpp has
// them, with their type getters inline (the tent's is made of theirs).
class Unk_2419968 : public Unk_27d8f98 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }

    virtual void vf19();
    virtual void vf20();
    // Whether it's ready: the tent's goes on only if its base's is.
    virtual bool vf21();
    virtual u32 vf22();
    virtual void vf23();
};

class Unk_2419800 : public Unk_2419968 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2419968::Unk_GetType());
        return &type;
    }

    // 0x710112ee50
    ~Unk_2419800() override;
    // 0x71011304a0
    const Unk_239a418_Type* vf_type() override;
    // 0x7101130b50
    void vf15(const Unk_23c1b18_Context& context) override;
    // 0x71011300b0
    bool vf21() override;

    u8 _80[0x460 - 0x80];
    // Scalars, not bytes: the destructor thunks of the classes on it address
    // their members from the adjusted `this` (src/gflib3/Unk_239a418.h,
    // Unk_236d378).
    u64 field_460;
    u64 field_468;
    // Its destructor finalizes it.
    nn::os::MutexType field_470;
};
PKMN_SIZE_ASSERT(Unk_2419800, 0x490);
PKMN_OFFSET_ASSERT(Unk_2419800, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_2419800, field_470, 0x470);

// Three words and a reference, set together.
struct Unk_241e360_Field490 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};
PKMN_SIZE_ASSERT(Unk_241e360_Field490, 0x20);

// The class of the type 0x71027eb320 (vtable 0x710241e370): its vtable is
// src/contents/pokecamp/source/Unk_119e5e0.cpp's.
class Unk_241e360 : public Unk_2419800 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2419800::Unk_GetType());
        return &type;
    }

    void vf15(const Unk_23c1b18_Context& context) override;
    const Unk_239a418_Type* vf_type() override;

    Unk_241e360_Field490 field_490;
};
PKMN_SIZE_ASSERT(Unk_241e360, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_241e360, field_490, 0x490);

// What the camp's tent model is made of: its parts, each named by a hash.
struct Unk_119dcf0_Part {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_SIZE_ASSERT(Unk_119dcf0_Part, 0x20);

// A model of the camp's (0x4c0 bytes) and its parts (+0xd8).
struct Unk_119dcf0_Model {
    u8 _0[0xd8];
    std::vector<Unk_119dcf0_Part> field_d8;
    u8 _f0[0x4c0 - 0xf0];
};
PKMN_SIZE_ASSERT(Unk_119dcf0_Model, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_119dcf0_Model, field_d8, 0xd8);

struct Unk_119dcf0_Models {
    u8 _0[0x290];
    Unk_119dcf0_Model* field_290;
};
PKMN_OFFSET_ASSERT(Unk_119dcf0_Models, field_290, 0x290);

// The camp's models by name: what finds one's index (0x7100614680), and
// where they are (+0x8).
struct Unk_614680_Self {
    u64 field_0;
    Unk_119dcf0_Models* field_8;
};
PKMN_SIZE_ASSERT(Unk_614680_Self, 0x10);

s32 Unk_614680(Unk_614680_Self* self, const Unk_5b4150_Name& name);

// Where each model's parts are put (0xc8 bytes): a vector per part.
struct Unk_119dcf0_Placement {
    u8 _0[0x80];
    std::vector<Unk_241b710_Vec> field_80;
    u8 _98[0xc8 - 0x98];
};
PKMN_SIZE_ASSERT(Unk_119dcf0_Placement, 0xc8);
PKMN_OFFSET_ASSERT(Unk_119dcf0_Placement, field_80, 0x80);

struct Unk_119da60_Params {
    u8 _0[0x1c0];
    f32 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_119da60_Params, field_1c0, 0x1c0);

// The camp, as Unk_2419800::field_460 holds it.
struct Unk_119da60_Camp {
    u8 _0[0x108];
    Unk_119da60_Params* field_108;
    u8 _110[0x210 - 0x110];
    Unk_614680_Self field_210;
    u8 _220[0x320 - 0x220];
    std::vector<Unk_119dcf0_Placement> field_320;
};
PKMN_OFFSET_ASSERT(Unk_119da60_Camp, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_119da60_Camp, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_119da60_Camp, field_320, 0x320);

// Unk_2419800::field_460 (0x7101130370).
struct Unk_1130370;
Unk_119da60_Camp* Unk_1130370_getField460(const Unk_1130370* self);

// What makes an Unk_241b710 (0x150 bytes) on an allocator (0x710115f260).
// It's given an address first, which it doesn't read: the caller passes 8
// bytes of its frame it doesn't write. What they are isn't known.
struct Unk_115f260_Arg {
    u64 field_0;
};
Unk_241b710_Self* Unk_115f260(Unk_115f260_Arg* arg, Unk_239a418_Allocator* allocator);

// Adds a child to an object of gflib3's (0x71005d99d0).
void Unk_5d99d0(Unk_239a418* self, const Unk_239a418_Ref<Unk_23c1b18>& child);

// The shape's functions that vf21 calls (src/unsorted/Unk_1163f80.cpp,
// src/unsorted/leaf/Unk_1160ce0.cpp).
void Unk_1164020(Unk_241b710_Self* self, const u64& key, const Unk_241b710_Vec& position, f32 size);
void Unk_11640a0(Unk_241b710_Self* self, const u64& key);
struct Unk_1164120;
void Unk_1164120_setFieldb8(Unk_1164120* self, f32 value);
void Unk_11644f0(Unk_241b710_Self* self, const Unk_241b710_Callable& other);
struct Unk_1164140;
struct Unk_1164140_arg1;
void Unk_1164140_set(Unk_1164140* self, const Unk_1164140_arg1* value);

// The zero vector (0x7101f07ae0).
extern const Unk_241b710_Vec Unk_1f07ae0;

// The callable's functions, local in the original (the original takes their
// addresses with adrp+add): what calls it (0x710119e330, src/contents/
// pokecamp/source/Unk_119e200.cpp, which this TU can't define as well, so
// it's declared hidden here) and what disposes of and copies its storage.
struct Unk_119e330_Object;
bool Unk_119e330(void* storage, const Unk_239a418_Ref<Unk_119e330_Object>& object)
    __attribute__((visibility("hidden")));

namespace {

// 0x710119e410
void Unk_119e410_update() {}

// 0x710119e420
void Unk_119e420_update() {}

// 0x710119e430
void Unk_119e430_update() {}

}  // namespace

// Moves an object (0x710112e920) and turns it (0x710112e750): its
// transform's, as Unk_241b710_Self's.
void Unk_112e920(Unk_239a418* self, const Unk_241c218_Pair& position);
void Unk_112e750(Unk_241b710_Self* self, const Unk_11364d0_Vector& rotation);

// A rotation from Euler angles (0x7100972c70).
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);

// Where the tent is: one of the camp's places, set by its static initialiser
// (0x710119e540, src/unsorted/init/Unk_119e540.cpp, which has them as one
// struct from 0x71027eb614).
extern Unk_11364d0_Vector Unk_27eb630 __attribute__((visibility("hidden")));

// claims Unk_241e1f8
class Unk_241e1f8 : public Unk_241e360 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241e360::Unk_GetType());
        return &type;
    }

    // The key function.
    bool vf21() override;
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    Unk_241b710_Self* Unk_119dbd0();
    bool Unk_119dcf0(const Unk_241b710_Vec& value);
};
PKMN_SIZE_ASSERT(Unk_241e1f8, 0x4b0);

// The object of a weak reference as a T, if it's still there and is one
// (as Unk_119e330_Get, src/contents/pokecamp/source/Unk_119e200.cpp).
template <class T>
inline T* Unk_119da60_Get(const Unk_239a418_Ref<Unk_239a418>& ref) {
    Unk_239a418_Handle* handle = reinterpret_cast<Unk_239a418_Handle*>(ref.m_ptr);
    if (handle == nullptr)
        return nullptr;
    Unk_239a498* interface = reinterpret_cast<Unk_239a498*>(handle->field_60);
    if (interface == nullptr)
        return nullptr;
    if (!Unk_IsKind<T>(interface->vf_type()))
        return nullptr;
    return static_cast<T*>(interface);
}

// A new reference to an object: its count raised, then the object taken as
// it is (as Unk_119e440_Hold).
template <class T>
inline Unk_239a418_Ref<T> Unk_119da60_Hold(T* object) {
    if (object != nullptr)
        static_cast<Unk_239a458*>(object)->vf4();
    Unk_239a418_Ref<T> ref;
    ref.m_ptr = object;
    return ref;
}

// The shape's test: 0x710119e330, with the storage functions above.
inline Unk_241b710_Callable Unk_119da60_Test() {
    Unk_241b710_Callable callable;
    callable.field_0.field_0 =
        reinterpret_cast<bool (*)(void*, Unk_241b710_Self* const&)>(&Unk_119e330);
    callable.field_0.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_119e410_update);
    callable.field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(&Unk_119e420_update);
    callable.field_0.field_18 = reinterpret_cast<u64>(&Unk_119e430_update);
    return callable;
}

// 0x710119da60: once its base is ready, a shape named "tent" at the tent,
// selected, with no limit and a test.
// NON_MATCHING: the original keeps the callable in a frame slot of its own
// (at sp, the names' temporaries at sp+0x80): it's passed by value, an
// argument temporary without lifetime markers. Unk_11644f0 is named with a
// const reference (src/unsorted/Unk_1163f80.cpp), so the temporary here shares
// the names' slot. With a by-value declaration everything else matches.
bool Unk_241e1f8::vf21() {
    if (!Unk_2419800::vf21())
        return false;
    Unk_241b710_Self* shape = Unk_119dbd0();
    f32 size =
        Unk_1130370_getField460(reinterpret_cast<const Unk_1130370*>(this))->field_108->field_1c0;
    Unk_1164020(shape, Unk_5b4150_Name("tent").field_0, Unk_1f07ae0, size);
    Unk_11640a0(shape, Unk_5b4150_Name("tent").field_0);
    Unk_1164120_setFieldb8(reinterpret_cast<Unk_1164120*>(shape), 3.4028235e+38f);
    Unk_11644f0(shape, Unk_119da60_Test());
    Unk_5b4150_Name name("tent");
    Unk_1164140_set(reinterpret_cast<Unk_1164140*>(shape),
                    reinterpret_cast<const Unk_1164140_arg1*>(&name));
    return true;
}

// 0x710119dbd0: makes the tent's shape and adds it to its owner.
Unk_241b710_Self* Unk_241e1f8::Unk_119dbd0() {
    Unk_27771c8* owner = Unk_119da60_Get<Unk_27771c8>(field_68);
    Unk_115f260_Arg arg;
    Unk_241b710_Self* shape = Unk_115f260(&arg, field_8);
    Unk_5d99d0(owner, Unk_119da60_Hold(reinterpret_cast<Unk_23c1b18*>(shape)));
    return shape;
}

// 0x710119dcf0: puts the tent's cloth at `value`.
// NON_MATCHING: the original keeps two copies of the found part (one for the
// test against the end, one for its index), with their own moves on each way
// out of the search; this keeps one.
bool Unk_241e1f8::Unk_119dcf0(const Unk_241b710_Vec& value) {
    Unk_119da60_Camp* camp = Unk_1130370_getField460(reinterpret_cast<const Unk_1130370*>(this));
    if (camp == nullptr)
        return false;
    s32 index = Unk_614680(&camp->field_210, Unk_5b4150_Name("unit_obj_tent01_cloth01_01_01_bld"));
    const std::vector<Unk_119dcf0_Part>& parts = camp->field_210.field_8->field_290[index].field_d8;
    auto it = std::find_if(parts.begin(), parts.end(), [](const Unk_119dcf0_Part& part) {
        return part.field_0 == 0x15083c3ab707041d;
    });
    Unk_119dcf0_Placement& placement = camp->field_320.at(index);
    s32 part = it == parts.end() ? -1 : static_cast<s32>(std::distance(parts.begin(), it));
    placement.field_80.at(part).v = value.v;
    return true;
}

// Places an object by the tent, on one side or the other.
// 0x710119de70
void Unk_119de70(u64 object, bool side) {
    f32 sign = side ? 1.0f : -1.0f;
    float32x4_t offset = vmulq_n_f32(float32x4_t{234.0f, 0.0f, -1150.0f, 0.0f}, sign);
    Unk_11364d0_Vector rotation;
    rotation.v = Unk_972c70(side ? -0.167f : 2.9745927f, 0.0f, 0.0f);
    Unk_11364d0_Vector position;
    position.v = vaddq_f32(offset, Unk_27eb630.v);
    Unk_112e920(reinterpret_cast<Unk_239a418*>(object),
                reinterpret_cast<const Unk_241c218_Pair&>(position));
    Unk_112e750(reinterpret_cast<Unk_241b710_Self*>(object), rotation);
}

// 0x710119df10
void Unk_119df10(u64 object) {
    Unk_11364d0_Vector position;
    position.v = float32x4_t{20567.0f, 0.0f, 19475.0f, 0.0f};
    Unk_11364d0_Vector rotation;
    rotation.v = Unk_972c70(nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * -42.5f,
                            0.0f, 0.0f);
    Unk_112e920(reinterpret_cast<Unk_239a418*>(object),
                reinterpret_cast<const Unk_241c218_Pair&>(position));
    Unk_112e750(reinterpret_cast<Unk_241b710_Self*>(object), rotation);
}

// The destructor (implicit): its D2 is Unk_241e360's (0x710119df90), its D0
// 0x710119dff0, its thunks 0x710119e060/0x710119e0c0 (+0x48) and
// 0x710119e140/0x710119e1a0 (+0x50).
