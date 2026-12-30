// Scope: common
//
// The constructor of one of the battle scene's steps on Unk_23c44f8 (vtable 0x71023c4378): it makes
// two objects that bring a vector to 0 and to 1 in seven frames each, the one for the +0x3d0 of
// the position's object and the other for its +0x3f0. Placeholder names: rename once the classes
// are known.
#include <arm_neon.h>

#include <memory>

#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23c44f8.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_992db0_Callable.h"

// The type of the object a position has.
Unk_239a418_Type* Unk_96c4a0();
class Unk_23c1bf0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_96c4a0());
        return &type;
    }

    u8 _60[0x400 - 0x60];
    Unk_23c4ef0_Vec field_400;
};
PKMN_OFFSET_ASSERT(Unk_23c1bf0, field_400, 0x400);

// What the callables do with the object: call, destroy, copy, move.
struct Unk_9a4600;
struct Unk_9a4600_arg1;
struct Unk_9a4620;
struct Unk_9a4660;
struct Unk_9a4660_arg1;
struct Unk_9a4680;
struct Unk_9a4680_arg1;
struct Unk_9a4690;
struct Unk_9a4690_arg1;
struct Unk_9a46b0;
struct Unk_9a46f0;
struct Unk_9a46f0_arg1;
struct Unk_9a4710;
struct Unk_9a4710_arg1;
__attribute__((visibility("hidden"))) void Unk_9a4600_set(const Unk_9a4600*,
                                                          const Unk_9a4600_arg1*);
__attribute__((visibility("hidden"))) void Unk_9a4620_call(Unk_9a4620*);
__attribute__((visibility("hidden"))) void Unk_9a4660_call(const Unk_9a4660*, Unk_9a4660_arg1*);
__attribute__((visibility("hidden"))) void Unk_9a4680_set(Unk_9a4680*, Unk_9a4680_arg1*);
__attribute__((visibility("hidden"))) void Unk_9a4690_set(const Unk_9a4690*,
                                                          const Unk_9a4690_arg1*);
__attribute__((visibility("hidden"))) void Unk_9a46b0_call(Unk_9a46b0*);
__attribute__((visibility("hidden"))) void Unk_9a46f0_call(const Unk_9a46f0*, Unk_9a46f0_arg1*);
__attribute__((visibility("hidden"))) void Unk_9a4710_set(Unk_9a4710*, Unk_9a4710_arg1*);

void Unk_977b70(void*, u32, void*);
void Unk_948f20(void*, u32, Unk_23c4ef0_Vec*, s32*);

// Hands a vector on its way from one value to another to a callable (vtable 0x71023c44e8).
class Unk_23c44d8 {
public:
    Unk_23c44d8(Unk_23c4ef0_Callable callable, Unk_23c4ef0_Vec from, Unk_23c4ef0_Vec to, s32 frames)
        : field_10(reinterpret_cast<const Unk_992db0_Callable&>(callable)),
          field_90(from),
          field_a0(to),
          field_b0(0),
          field_b4(frames),
          field_b8(0) {}
    virtual ~Unk_23c44d8();

    Unk_992db0_Callable field_10;
    Unk_23c4ef0_Vec field_90;
    Unk_23c4ef0_Vec field_a0;
    s32 field_b0;
    s32 field_b4;
    s32 field_b8;
};
PKMN_SIZE_ASSERT(Unk_23c44d8, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23c44d8, field_90, 0x90);

template <class T>
using Unk_Owned = std::unique_ptr<T, Unk_23f4660_Deleter>;

// As gflib3 makes the objects it owns: with the allocator current.
template <class T, class... Args>
inline Unk_Owned<T> Unk_994350_Make(Unk_239a418_Allocator* heap, Args&&... args) {
    void* p = heap->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(heap);
    T* object = ::new (p) T(std::forward<Args>(args)...);
    return Unk_Owned<T>(object, Unk_23f4660_Deleter{heap, sizeof(T), alignof(T)});
}

// A vector whose constructor leaves it as it is.
struct Unk_994350_Place {
    Unk_994350_Place() {}

    float32x4_t field_0;
};

// What the step owns at +0xc8.
class Unk_994350_Object {
public:
    virtual ~Unk_994350_Object();
};

// vtable 0x71023c4378.
class Unk_23c4368 : public Unk_23c44f8 {
public:
    Unk_23c4368(Unk_23c4ef0_Owner* owner,
                void* heap,
                u32 pos,
                Unk_239a418_Ref<Unk_239a418_Handle> handle,
                f32 arg5);
    ~Unk_23c4368() override;
    void vf7(s32 arg) override;

    u32 field_80;
    Unk_23c4ef0_Owner* field_88;
    Unk_239a418_Allocator* field_90;
    u32 field_98;
    Unk_239a418_Ref<Unk_239a418_Handle> field_a0;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    f32 field_b0;
    f32 field_b4;
    s32 field_b8;
    s32 field_bc;
    s32 field_c0;
    Unk_Owned<Unk_994350_Object> field_c8;
    Unk_Owned<Unk_23c44d8> field_e8;
    Unk_Owned<Unk_23c44d8> field_108;
    Unk_994350_Place field_130;
};
static_assert(sizeof(Unk_23c4368) == 0x140, "Unk_23c4368");
PKMN_OFFSET_ASSERT(Unk_23c4368, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23c4368, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23c4368, field_108, 0x108);

inline Unk_239a418_Ref<Unk_23c1bf0> Unk_994350_Lock(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<Unk_23c1bf0>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_23c1bf0>();
}

// 0x7100994350
Unk_23c4368::Unk_23c4368(Unk_23c4ef0_Owner* owner,
                         void* heap,
                         u32 pos,
                         Unk_239a418_Ref<Unk_239a418_Handle> handle,
                         f32 arg5)
    : field_80(0),
      field_88(owner),
      field_90(static_cast<Unk_239a418_Allocator*>(heap)),
      field_98(pos),
      field_a0(handle.Get()),
      field_b0(arg5),
      field_b8(0),
      field_bc(280),
      field_c0(0) {
    Unk_23c4ef0_Vec a;
    Unk_977b70(Unk_994350_Lock(field_a0).m_ptr, 0x20, &a);
    Unk_23c4ef0_Vec b = Unk_994350_Lock(field_a0).m_ptr->field_400;
    f32 y = vgetq_lane_f32(a.v, 1) * vgetq_lane_f32(b.v, 1);
    a.v = Unk_23c4ef0_MakeVec(0.0f, y, 0.0f);
    field_b4 = y;
    typedef Unk_Captures<Unk_239a418_Ref<Unk_23c1bf0>> Captures;
    Unk_23c4ef0_Callable set3d0(&Unk_9a4600_set, &Unk_9a4620_call, &Unk_9a4660_call,
                                &Unk_9a4680_set, Captures{Unk_994350_Lock(field_a0)});
    field_e8 = Unk_994350_Make<Unk_23c44d8>(
        field_90, set3d0, a, Unk_23c4ef0_Vec{Unk_23c4ef0_MakeVec(0.0f, 0.0f, 0.0f)}, 7);
    Unk_23c4ef0_Callable set3f0(&Unk_9a4690_set, &Unk_9a46b0_call, &Unk_9a46f0_call,
                                &Unk_9a4710_set, Captures{Unk_994350_Lock(field_a0)});
    field_108 = Unk_994350_Make<Unk_23c44d8>(
        field_90, set3f0, Unk_23c4ef0_Vec{Unk_23c4ef0_MakeVec(0.01f, 0.01f, 0.01f)},
        Unk_23c4ef0_Vec{Unk_23c4ef0_MakeVec(1.0f, 1.0f, 1.0f)}, 7);
    field_c8.reset();
    s32 angle;
    Unk_948f20(field_88, field_98, reinterpret_cast<Unk_23c4ef0_Vec*>(&field_130), &angle);
}
