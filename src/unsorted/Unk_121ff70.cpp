// Scope: common
// The functions of four callables of game/pokecamp, the first of each one's
// four the invoker (the shape of Unk_23d4470_Callable, src/unsorted/
// Unk_23d4470.h: invoke, dispose of the storage, move it, copy it). Their
// other functions are src/unsorted/leaf/Unk_121e430.cpp's. What builds them
// (0x710121b060, 0x710121c4e0 and 0x7101217a80) isn't decompiled yet.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <new>
#include <utility>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/common/framework.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"

struct Unk_11b2a40;
struct Unk_1134fa0;
class Unk_bc6eb0 : public Unk_239a418 {};

bool Unk_1172950(u64 self);
bool Unk_11b2a40_check(const Unk_11b2a40* self);
bool Unk_1172770(Unk_241c218_Self* self);
void Unk_1173090(const Unk_241c218_Self* self, u32 value);

// What Unk_bf05e0 is given: nothing it reads.
struct Unk_bf05e0_Arg {};
// The first object of its two lists that accepts the tag, or null.
Unk_1134fa0* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg& arg);
// Hands a reference to the object.
void Unk_1139610(Unk_1134fa0* self, Unk_239a418_Ref2<Unk_239a418> ref);

// A rotation from three angles, in radians.
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);

// What the owner's weak reference (+0x68) is cast to: the flag at +0x648 is
// what the first callable sets. Its getter is out of line (0x710117dca0).
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x5e8];
    bool field_648;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_648, 0x648);

// A list of entries of 0x40 bytes, searched by the key at their start.
struct Unk_ea8c70_List {
    u8 _0[0x20];
    void* field_20;
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_ea8c70_List, field_20, 0x20);

// The index (+0x38) of the entry of `key`, or -1.
s32 Unk_ea8c70(const Unk_ea8c70_List* self, const u64* key);
void Unk_ea7c40(Unk_ea8c70_List* self, s32 index, u32 mode);

struct Unk_24ba608_Object {
    u8 _0[0x390];
    Unk_ea8c70_List field_390;
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Object, field_390, 0x390);

extern Unk_24ba608_Object* Unk_24ba608;
// The key of the entry the first callable looks for.
extern const u64 Unk_1f2f628 __attribute__((visibility("hidden")));

// Sets the flag at +0x190 (the camp object's first argument, then the flag).
inline void Unk_241c218_SetField190(Unk_241c218_Self* self, bool value) {
    self->field_190 = value;
}

// What the first callable's object is.
struct Unk_121ff70_Owner {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x18];
    s64 field_88;
    u64 field_90;
    const Unk_11b2a40* field_98;
};
PKMN_OFFSET_ASSERT(Unk_121ff70_Owner, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_121ff70_Owner, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_121ff70_Owner, field_98, 0x98);

// The storage of the first callable: the object, a camp object and an index
// for it, a weak reference (to what must still be alive) and a flag. The
// reference's copy tests the pointer it stored (Unk_239a418_Ref2's).
struct Unk_121ff70_Bound {
    Unk_121ff70_Owner* owner;
    Unk_241c218_Self* self;
    s32 index;
    Unk_239a418_Ref2<Unk_239a418_Handle> handle;
    bool flag;
};
PKMN_OFFSET_ASSERT(Unk_121ff70_Bound, index, 0x10);
PKMN_OFFSET_ASSERT(Unk_121ff70_Bound, handle, 0x18);
PKMN_OFFSET_ASSERT(Unk_121ff70_Bound, flag, 0x20);
PKMN_SIZE_ASSERT(Unk_121ff70_Bound, 0x28);

// 0x710121ff70
void Unk_121ff70(Unk_121ff70_Bound* bound) {
    Unk_121ff70_Owner* owner = bound->owner;
    if (bound->handle.m_ptr == nullptr || bound->handle.m_ptr->field_54.load() == 0)
        return;
    if (Unk_1172950(owner->field_90))
        return;
    if (Unk_11b2a40_check(owner->field_98))
        return;
    if (!Unk_1172770(bound->self))
        return;
    Unk_241cb78* target = Unk_DynamicCast<Unk_241cb78>(Unk_HandleObject(owner->field_68));
    target->field_648 = bound->flag;
    Unk_241c218_SetField190(bound->self, bound->flag);
    owner->field_88 = bound->index + 1;
    Unk_1173090(bound->self, bound->index);
    Unk_ea8c70_List* list = &Unk_24ba608->field_390;
    bool flag = target->field_648;
    s32 index = Unk_ea8c70(list, &Unk_1f2f628);
    if (flag)
        Unk_ea7c40(list, index, 1);
    else
        Unk_ea7c40(list, index, 2);
}

// 0x71012200d0
void Unk_12200d0(const Unk_121ff70_Bound* self, Unk_121ff70_Bound* out) {
    new (out) Unk_121ff70_Bound(*self);
}

// Not decompiled yet: hands the camp object a callable (0x7101174a00).
void Unk_1174a00(Unk_241c3c0* self, Unk_241c218_Callable callable);

// Out of line in the original (0x7101198980, src/unsorted/types/
// Unk_11977c0.cpp). Declared as a specialization so it isn't instantiated
// here: the original calls it.
template <>
bool Unk_61a530<Unk_241c3c0>(Unk_239a498* object);

// The storage of the fourth callable (0x7101220150): a weak reference, by
// reference.
struct Unk_1220150_Bound {
    const Unk_239a418_Ref<Unk_239a418>* weak;
};

// 0x7101220150: unless the weak reference's object is the camp object it's
// given, hands that one an empty callable.
bool Unk_1220150(const Unk_1220150_Bound* bound, Unk_241c3c0* const* object) {
    Unk_241c3c0* target = *object;
    if (Unk_DynamicCast<Unk_241c3c0>(Unk_HandleObject(*bound->weak)) != target)
        Unk_1174a00(target, Unk_241c218_Callable());
    return false;
}

// The storage of the third callable: a reference, by reference.
struct Unk_1220220_Bound {
    const Unk_239a418_Ref2<Unk_239a418>* ref;
};

// 0x7101220220
bool Unk_1220220(const Unk_1220220_Bound* bound, Unk_239a418_Ref<Unk_bc6eb0>* arg) {
    Unk_239a418_Ref<Unk_bc6eb0> object(std::move(*arg));
    if (Unk_1134fa0* found = Unk_bf05e0(object.m_ptr, Unk_bf05e0_Arg()))
        Unk_1139610(found, *bound->ref);
    return false;
}

// A transform: a position and an offset to it, and two rotations.
struct Unk_12202f0_Transform {
    u8 _0[0xf0];
    float32x4_t field_f0;
    float32x4_t field_100;
    float32x4_t field_110;
    float32x4_t field_120;
};
PKMN_OFFSET_ASSERT(Unk_12202f0_Transform, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_12202f0_Transform, field_120, 0x120);

class Unk_12202f0_Object : public Unk_239a418 {
public:
    u8 _60[0x148];
    Unk_12202f0_Transform* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_12202f0_Object, field_1a8, 0x1a8);

// The storage of the fourth callable: a reference to the object whose add and
// drop are inline (Unk_241c218_Ref's).
struct Unk_12202f0_Bound {
    Unk_12202f0_Bound(const Unk_12202f0_Bound& other) : object(other.object) {
        if (object != nullptr)
            Unk_241c218_Ref::Add(object);
    }
    ~Unk_12202f0_Bound() {
        if (object != nullptr) {
            Unk_241c218_Ref::Drop(object);
            object = nullptr;
        }
    }

    Unk_12202f0_Object* object;
};
PKMN_SIZE_ASSERT(Unk_12202f0_Bound, 0x8);

// The product of two rotations (b's applied after a's).
static inline float32x4_t Unk_12202f0_Mul(float32x4_t a, float32x4_t b) {
    const float32x4_t sign = {1.0f, 1.0f, 1.0f, -1.0f};
    float32x4_t r = vmulq_f32(a, __builtin_shufflevector(b, b, 3, 3, 3, 3));
    r = vfmaq_f32(r, sign,
                  vmulq_f32(__builtin_shufflevector(b, b, 0, 1, 2, 0),
                            __builtin_shufflevector(a, a, 3, 3, 3, 0)));
    r = vfmaq_f32(r, sign,
                  vmulq_f32(__builtin_shufflevector(b, b, 1, 2, 0, 1),
                            __builtin_shufflevector(a, a, 2, 0, 1, 1)));
    return vfmsq_f32(r, __builtin_shufflevector(b, b, 2, 0, 1, 2),
                     __builtin_shufflevector(a, a, 1, 2, 0, 2));
}

// NON_MATCHING: the original builds each shuffled operand of the products from
// two 2-lane halves (tbl lookups with masks it keeps in d8-d13 across the
// call); clang makes them 4-lane shuffles (ext/zip/uzp/dup). The arithmetic
// (fmul, two fmla with the sign vector, fmls) is the same.
// 0x71012202f0
void Unk_12202f0(const Unk_12202f0_Bound* bound, float32x4_t** position, float32x4_t** rotation) {
    **position = bound->object->field_1a8->field_f0 + bound->object->field_1a8->field_100;
    Unk_12202f0_Transform* transform = bound->object->field_1a8;
    float32x4_t r = Unk_12202f0_Mul(transform->field_110, transform->field_120);
    **rotation = Unk_12202f0_Mul(Unk_972c70(3.1415927f, 0.0f, 0.0f), r);
}

// 0x7101220470
void Unk_1220470(Unk_12202f0_Bound* bound) {
    bound->~Unk_12202f0_Bound();
}

// 0x71012204d0
void Unk_12204d0(const Unk_12202f0_Bound* self, Unk_12202f0_Bound* out) {
    new (out) Unk_12202f0_Bound(*self);
}
