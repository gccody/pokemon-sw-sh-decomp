// Scope: common
//
// A class on Unk_23f43c8 (vtable 0x710243a0d0): an Unk_13a4f20 and a
// reference. Its destructor is its key function: its vtable and thunks are
// emitted here. Placeholder names: rename once the class is known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/unk_133d350/Unk_13a4f20.h"

class Unk_23f5318 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// What the state's first handle holds: the app's frame.
class Unk_23f41d0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }

    u8 _60[0x10];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
};
static_assert(__builtin_offsetof(Unk_23f41d0, field_70) == 0x70, "Unk_23f41d0::field_70");

// What its second handle holds: the app.
class Unk_2439900 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x58];
    Unk_239a418_Allocator* field_b8;
};
static_assert(__builtin_offsetof(Unk_2439900, field_b8) == 0xb8, "Unk_2439900::field_b8");

// The demo's player: made from what it plays and the frame's two objects.
class Unk_c1b030_Object : public Unk_239a418 {
public:
    u8 _60[0x588 - 0x60];
};
static_assert(sizeof(Unk_c1b030_Object) == 0x588, "Unk_c1b030_Object");
// Its constructor.
void Unk_c1b030(void* object, void* what, void* objects);

class Unk_243a0d0 : public Unk_23f43c8 {
public:
    ~Unk_243a0d0() override;
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;

    u64 field_78;
    Unk_13a4f20 field_80;
    Unk_239a418_Ref<Unk_239a418> field_4b8;
};
static_assert(sizeof(Unk_243a0d0) == 0x4c0, "Unk_243a0d0");
static_assert(__builtin_offsetof(Unk_243a0d0, field_80) == 0x80, "Unk_243a0d0::field_80");

namespace {

// The object a handle holds, as the T it is.
template <class T>
inline T& As(const Unk_239a418_Ref<Unk_239a418>& handle) {
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(
        reinterpret_cast<Unk_239a418_Handle*>(handle.m_ptr)->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return static_cast<T&>(*object);
}

struct Pair {
    Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}

    Unk_239a418* field_0;
    Unk_239a418* field_8;
};

inline Pair PairOf(const Unk_23f41d0& frame) {
    Pair made(frame.field_70, frame.field_78);
    return made;
}

inline Unk_c1b030_Object* Make(Unk_239a418_Allocator* allocator, void* what, const Pair& objects) {
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_c1b030_Object), alignof(Unk_c1b030_Object));
    if (p == nullptr)
        allocator->vf23();
    Unk_c1b030(p, what, const_cast<Pair*>(&objects));
    Unk_c1b030_Object* object = static_cast<Unk_c1b030_Object*>(p);
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_c1b030_Object);
    object->field_20 = alignof(Unk_c1b030_Object);
    return object;
}

}  // namespace

// 0x7101429980
void Unk_243a0d0::vf7() {
    field_70 = Unk_d0c0_String("PlayDemo");
    field_80.field_0.Unk_Set(Unk_5cfaf0_Name("d250"));
    field_80.field_20 = As<Unk_2439900>(field_68).field_b8;
    Unk_23f41d0& frame = As<Unk_23f41d0>(field_60);
    const Pair objects = PairOf(frame);
    field_4b8 = Unk_239a418_Ref<Unk_239a418>(
        Make(static_cast<Unk_239a418_Allocator*>(field_80.field_20), &field_80, objects));
}

// 0x7101429ca0, its D0 and thunks for +0x48 and +0x50
Unk_243a0d0::~Unk_243a0d0() {}
