// Scope: common
//
// Two of the battle scene's steps on Unk_23c44f8 (vtables 0x71023c4378 and 0x71023c4430): their
// constructors and what they do each frame. Both land a position's object: they wait for its
// motion, bring it to its place in a number of frames, start the smoke's effect
// ("cmn_land_smoke_*", 0x7100999130) and end once their parts are done. The first also brings a
// vector to 0 and to 1 in seven frames each, for the object's +0x3d0 and +0x3f0; the second goes on
// with "to_ba02_roar01". Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <algorithm>
#include <memory>

#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_23c44f8.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_991bc0_Ease.h"
#include "unsorted/Unk_992db0_Callable.h"
#include "unsorted/Unk_d0c0.h"

// The type of the object a position has.
Unk_239a418_Type* Unk_96c4a0();
class Unk_23c1bf0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_96c4a0());
        return &type;
    }

    u8 _60[0x3c0 - 0x60];
    float32x4_t field_3c0;
    u8 _3d0[0x400 - 0x3d0];
    Unk_23c4ef0_Vec field_400;
    u8 _410[0x4b4 - 0x410];
    u32 field_4b4;
    u8 _4b8[0x4d8 - 0x4b8];
    f32 field_4d8;
};
PKMN_OFFSET_ASSERT(Unk_23c1bf0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23c1bf0, field_4b4, 0x4b4);
PKMN_OFFSET_ASSERT(Unk_23c1bf0, field_4d8, 0x4d8);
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
struct Unk_9a4720;
struct Unk_9a4720_arg1;
struct Unk_9a4740;
struct Unk_9a4780;
struct Unk_9a4780_arg1;
struct Unk_9a47a0;
struct Unk_9a47a0_arg1;
struct Unk_9a47b0;
struct Unk_9a47b0_arg1;
struct Unk_9a47d0;
struct Unk_9a4810;
struct Unk_9a4810_arg1;
struct Unk_9a4830;
struct Unk_9a4830_arg1;
struct Unk_9a4840;
struct Unk_9a4840_arg1;
struct Unk_9a4860;
struct Unk_9a48a0;
struct Unk_9a48a0_arg1;
struct Unk_9a48c0;
struct Unk_9a48c0_arg1;
struct Unk_9a48d0;
struct Unk_9a48d0_arg1;
struct Unk_9a4900;
struct Unk_9a4900_arg1;
struct Unk_9a4910;
struct Unk_9a4910_arg1;
#pragma GCC visibility push(hidden)
void Unk_9a4600_set(const Unk_9a4600*, const Unk_9a4600_arg1*);
void Unk_9a4620_call(Unk_9a4620*);
void Unk_9a4660_call(const Unk_9a4660*, Unk_9a4660_arg1*);
void Unk_9a4680_set(Unk_9a4680*, Unk_9a4680_arg1*);
void Unk_9a4690_set(const Unk_9a4690*, const Unk_9a4690_arg1*);
void Unk_9a46b0_call(Unk_9a46b0*);
void Unk_9a46f0_call(const Unk_9a46f0*, Unk_9a46f0_arg1*);
void Unk_9a4710_set(Unk_9a4710*, Unk_9a4710_arg1*);
void Unk_9a4720_set(const Unk_9a4720*, const Unk_9a4720_arg1*);
void Unk_9a4740_call(Unk_9a4740*);
void Unk_9a4780_call(const Unk_9a4780*, Unk_9a4780_arg1*);
void Unk_9a47a0_set(Unk_9a47a0*, Unk_9a47a0_arg1*);
void Unk_9a47b0_set(const Unk_9a47b0*, const Unk_9a47b0_arg1*);
void Unk_9a47d0_call(Unk_9a47d0*);
void Unk_9a4810_call(const Unk_9a4810*, Unk_9a4810_arg1*);
void Unk_9a4830_set(Unk_9a4830*, Unk_9a4830_arg1*);
void Unk_9a4840_set(const Unk_9a4840*, const Unk_9a4840_arg1*);
void Unk_9a4860_call(Unk_9a4860*);
void Unk_9a48a0_call(const Unk_9a48a0*, Unk_9a48a0_arg1*);
void Unk_9a48c0_set(Unk_9a48c0*, Unk_9a48c0_arg1*);
void Unk_9a48d0_set(const Unk_9a48d0*, const Unk_9a48d0_arg1*);
void Unk_9a48f0_update();
void Unk_9a4900_set(const Unk_9a4900*, Unk_9a4900_arg1*);
void Unk_9a4910_set(const Unk_9a4910*, Unk_9a4910_arg1*);
#pragma GCC visibility pop

void Unk_977b70(void*, u32, void*);
void Unk_948f20(void*, u32, Unk_23c4ef0_Vec*, s32*);

inline float32x4_t Unk_994350_Mix(u32 type, f32 t, float32x4_t from, float32x4_t to) {
    const f32 x = Unk_991bc0_Ease(type, t, vgetq_lane_f32(from, 0), vgetq_lane_f32(to, 0));
    const f32 y = Unk_991bc0_Ease(type, t, vgetq_lane_f32(from, 1), vgetq_lane_f32(to, 1));
    const f32 z = Unk_991bc0_Ease(type, t, vgetq_lane_f32(from, 2), vgetq_lane_f32(to, 2));
    return Unk_23c4ef0_MakeVec(x, y, z);
}

// Hands a vector on its way from one value to another to a callable (vtable 0x71023c44e8).
class Unk_23c44d8 {
public:
    Unk_23c44d8(Unk_23c4ef0_Callable callable,
                Unk_23c4ef0_Vec from,
                Unk_23c4ef0_Vec to,
                s32 frames,
                u32 ease = 0)
        : field_10(reinterpret_cast<const Unk_992db0_Callable&>(callable)),
          field_90(from),
          field_a0(to),
          field_b0(ease),
          field_b4(frames),
          field_b8(0) {}
    virtual ~Unk_23c44d8();

    // A frame further: the value there goes to the callable.
    void Step() {
        field_b8 = std::min(field_b8 + 1, field_b4);
        const f32 t = Unk_991bc0_Ratio(field_b8, field_b4);
        const Unk_23c4ef0_Vec value{Unk_994350_Mix(field_b0, t, field_90.v, field_a0.v)};
        field_10.field_0.field_0(field_10.field_20, const_cast<Unk_23c4ef0_Vec*>(&value));
    }
    bool Done() const { return field_b4 <= field_b8; }

    Unk_992db0_Callable field_10;
    Unk_23c4ef0_Vec field_90;
    Unk_23c4ef0_Vec field_a0;
    u32 field_b0;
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

// An object with an effect (src/battle/battle_scene/Unk_98e220.cpp).
class alignas(16) Unk_23c29c0 : public Unk_239a418 {
public:
    Unk_23c29c0(void* owner, void* allocator, void* place, void* data);

    u8 _60[0x3c0 - 0x60];
    float32x4_t field_3c0;
    u8 _3d0[0x3f0 - 0x3d0];
    float32x4_t field_3f0;
    u8 _400[0x4c0 - 0x400];
};
PKMN_SIZE_ASSERT(Unk_23c29c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23c29c0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23c29c0, field_3f0, 0x3f0);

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
    Unk_239a418_Ref<Unk_23c29c0> field_a8;
    f32 field_b0;
    f32 field_b4;
    s32 field_b8;
    s32 field_bc;
    s32 field_c0;
    Unk_Owned<Unk_23c44d8> field_c8;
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

struct Unk_24ba6d8_Balls {
    u8 _0[0x190];
    u32* field_190;  // where the data is from here
};
struct Unk_24ba6d8_Data_0 {
    u8 _0[0x388];
    Unk_24ba6d8_Balls* field_388;
};
extern Unk_24ba6d8_Data_0* Unk_24ba6d8;

struct Unk_5b9220_Motion {
    u64 field_0;
};
// Which motion is asked for.
struct Unk_59a930_Track {
    explicit Unk_59a930_Track(u32 index) : field_0(true), field_4(index) {}

    bool field_0;
    u32 field_4;
};
const Unk_5cfaf0_Name& Unk_5b9220(const Unk_5b9220_Motion& motion);
Unk_5b9220_Motion Unk_59a930(void* model, void* track);
Unk_239a418_Ref<Unk_239a418> Unk_97dfd0(void*);
void Unk_97f190(Unk_23c4ef0_Poke*, const Unk_5cfaf0_Name&, bool);
void Unk_981f30(void* self, void* name, void* value);
void Unk_981ff0(void* self, void* what, u64 name);
u32 Unk_12fa050(void* pokemon);
Unk_23f4660_Name Unk_96a3a0(const char* path);
void* Unk_c1f610(void* effects, const Unk_23f4660_Name* path);
bool Unk_947d00(u64 owner, void* place);
void Unk_98e220(Unk_23c29c0* object, void* resource, u32 kind, bool, bool);
void Unk_98e3e0(void* object);

struct Unk_994b70_Place {
    u64 field_0;
    u64 field_8;
};

inline Unk_5b9220_Motion Unk_994b70_MotionOf(Unk_239a418* model, const Unk_59a930_Track& track) {
    return Unk_59a930(model, const_cast<Unk_59a930_Track*>(&track));
}
inline void Unk_994b70_Switch(Unk_23c1bf0* object,
                              const Unk_5cfaf0_Name& name,
                              const Unk_5cfaf0_Name& value) {
    Unk_981f30(object, const_cast<Unk_5cfaf0_Name*>(&name), const_cast<Unk_5cfaf0_Name*>(&value));
}
inline void Unk_994b70_Play(Unk_23c1bf0* object,
                            const Unk_5cfaf0_Name& what,
                            const Unk_5cfaf0_Name& name) {
    Unk_981ff0(object, const_cast<Unk_5cfaf0_Name*>(&what), reinterpret_cast<u64>(&name));
}
inline void Unk_994b70_Trigger(Unk_23c1bf0* object, const Unk_5cfaf0_Name& name) {
    Unk_97f190(reinterpret_cast<Unk_23c4ef0_Poke*>(object), name, false);
}
inline void Unk_994b70_Copy(float32x4_t& to, const Unk_994350_Place& from) {
    reinterpret_cast<Unk_23c4ef0_Vec&>(to) = reinterpret_cast<const Unk_23c4ef0_Vec&>(from);
}
inline void Unk_994b70_Show(Unk_23c1bf0* object, bool value) {
    reinterpret_cast<Unk_23c4ef0_Poke*>(object)->vf51(value);
}
// Moves a name into another: its first object is taken from the source only when the name has
// characters, else both point to it (as src/battle/battle_scene/Unk_9b4c70.cpp's).
inline void Unk_Assign(Unk_23f4660_Name& to, Unk_23f4660_Name&& from) {
    to.Reset();
    to.field_8 = from.field_8;
    to.field_10 = from.field_10;
    to.field_18 = from.field_18;
    to.field_20 = from.field_20;
    from.field_20 = nullptr;
    to.field_28 = from.field_28;
    Unk_239a418* object;
    if (to.field_18 != 0) {
        Unk_23f4660_Name::Release(to.field_0);
        object = from.field_0;
        from.field_0 = nullptr;
    } else {
        object = from.field_0;
    }
    to.field_0 = object;
}
inline void* Unk_994b70_Data() {
    u32* data = Unk_24ba6d8->field_388->field_190;
    return reinterpret_cast<u8*>(data) + *data;
}

// 0x7100994b70
void Unk_23c4368::vf7(s32) {
    switch (field_80) {
        case 0: {
            field_80 = 5;
            const u32 kind = Unk_994350_Lock(field_a0).m_ptr->field_4b4;
            if (kind == 1) {
                field_80 = 1;
            } else if (kind == 2 || kind == 3) {
                field_80 = 4;
                if (kind == 2) {
                    Unk_994b70_Switch(Unk_994350_Lock(field_a0).m_ptr,
                                      Unk_d0c0_String("Weight").Unk_5cfaf0(),
                                      Unk_d0c0_String("Flight").Unk_5cfaf0());
                    Unk_994b70_Play(Unk_994350_Lock(field_a0).m_ptr,
                                    Unk_d0c0_String("Play_PM_Landing_FX").Unk_5cfaf0(),
                                    Unk_d0c0_String("Waist").Unk_5cfaf0());
                }
            }
            float32x4_t position = field_130.field_0;
            if (field_80 == 1) {
                position = vsetq_lane_f32(vgetq_lane_f32(position, 1) + field_b0, position, 1);
                if (vgetq_lane_f32(position, 1) < 0.0f)
                    position = vsetq_lane_f32(0.0f, position, 1);
            }
            Unk_994350_Lock(field_a0).m_ptr->field_3c0 = position;
            Unk_994b70_Show(Unk_994350_Lock(field_a0).m_ptr, true);
            Unk_994b70_Trigger(Unk_994350_Lock(field_a0).m_ptr,
                               Unk_5cfaf0_Name("to_ba01_land_state"));
            break;
        }
        case 1: {
            const Unk_5b9220_Motion motion = Unk_994b70_MotionOf(
                Unk_97dfd0(Unk_994350_Lock(field_a0).m_ptr).m_ptr, Unk_59a930_Track(0));
            if (Unk_5b9220(motion).field_0 == 0x1f75085853683afa) {
                const Unk_23c4ef0_Vec from{Unk_994350_Lock(field_a0).m_ptr->field_3c0};
                const Unk_23c4ef0_Vec to{field_130.field_0};
                Unk_23c4ef0_Callable set3c0(
                    &Unk_9a4720_set, &Unk_9a4740_call, &Unk_9a4780_call, &Unk_9a47a0_set,
                    Unk_Captures<Unk_239a418_Ref<Unk_23c1bf0>>{Unk_994350_Lock(field_a0)});
                field_c8 = Unk_994350_Make<Unk_23c44d8>(field_90, set3c0, from, to, 5);
                field_80 = 2;
                field_c8->Step();
            }
            break;
        }
        case 2: {
            if (field_c8) {
                field_c8->Step();
                if (!field_c8->Done())
                    break;
                field_c8.reset();
            }
            field_80 = 3;
            Unk_994b70_Trigger(Unk_994350_Lock(field_a0).m_ptr, Unk_5cfaf0_Name("to_ba01_landC01"));
            const u32 weight = Unk_12fa050(field_88->vf253(field_98));
            Unk_23f4660_Name path;
            switch (weight) {
                case 0:
                    Unk_994b70_Switch(Unk_994350_Lock(field_a0).m_ptr,
                                      Unk_d0c0_String("Weight").Unk_5cfaf0(),
                                      Unk_d0c0_String("LL").Unk_5cfaf0());
                    Unk_Assign(path,
                               Unk_96a3a0("bin/battle/waza/particle/cmn/cmn_land_smoke_m.ptcl"));
                    break;
                case 1:
                    Unk_994b70_Switch(Unk_994350_Lock(field_a0).m_ptr,
                                      Unk_d0c0_String("Weight").Unk_5cfaf0(),
                                      Unk_d0c0_String("L").Unk_5cfaf0());
                    Unk_Assign(path,
                               Unk_96a3a0("bin/battle/waza/particle/cmn/cmn_land_smoke_s.ptcl"));
                    break;
                case 2:
                    Unk_994b70_Switch(Unk_994350_Lock(field_a0).m_ptr,
                                      Unk_d0c0_String("Weight").Unk_5cfaf0(),
                                      Unk_d0c0_String("M").Unk_5cfaf0());
                    break;
                case 3:
                    Unk_994b70_Switch(Unk_994350_Lock(field_a0).m_ptr,
                                      Unk_d0c0_String("Weight").Unk_5cfaf0(),
                                      Unk_d0c0_String("S").Unk_5cfaf0());
                    break;
                default:
                    Unk_994b70_Switch(Unk_994350_Lock(field_a0).m_ptr,
                                      Unk_d0c0_String("Weight").Unk_5cfaf0(),
                                      Unk_d0c0_String("Flight").Unk_5cfaf0());
                    break;
            }
            Unk_994b70_Play(Unk_994350_Lock(field_a0).m_ptr,
                            Unk_d0c0_String("Play_PM_Landing_FX").Unk_5cfaf0(),
                            Unk_d0c0_String("Waist").Unk_5cfaf0());
            if (path.field_18) {
                void* effect = Unk_c1f610(field_88->field_508, &path);
                Unk_994b70_Place place = {};
                Unk_947d00(reinterpret_cast<u64>(field_88), &place);
                field_a8 = Unk_239a418_Ref<Unk_23c29c0>(Unk_23c4ef0_Make<Unk_23c29c0>(
                    field_90, field_88, field_90, &place, Unk_994b70_Data()));
                Unk_98e220(field_a8.m_ptr, effect, 0, true, false);
                const float32x4_t position = Unk_994350_Lock(field_a0).m_ptr->field_3c0;
                field_a8.m_ptr->field_3c0 = position;
                field_c0 = 0;
            }
            break;
        }
        case 3:
        case 4: {
            const Unk_5b9220_Motion motion = Unk_994b70_MotionOf(
                Unk_97dfd0(Unk_994350_Lock(field_a0).m_ptr).m_ptr, Unk_59a930_Track(0));
            if (Unk_5b9220(motion).field_0 == 0xc92c5bff24845d79)
                field_80 = 5;
            break;
        }
        case 5:
            if (field_b8 >= 100 && field_a8.m_ptr == nullptr && !field_c8 && !field_e8 &&
                !field_108)
                Unk_142a1b0();
            break;
    }
    ++field_b8;
    if (field_b8 <= 100) {
        if (field_b8 >= 5)
            field_b8 = 100;
    } else if (field_b8 >= field_bc) {
        field_80 = 5;
        Unk_994b70_Copy(Unk_994350_Lock(field_a0).m_ptr->field_3c0, field_130);
        if (field_108)
            field_108.reset();
        if (field_e8)
            field_e8.reset();
        if (field_a8.m_ptr != nullptr) {
            Unk_98e3e0(field_a8.m_ptr);
            field_a8.Reset();
        }
    }
    if (field_108) {
        field_108->Step();
        if (field_108->Done())
            field_108.reset();
    }
    if (field_e8) {
        field_e8->Step();
        if (field_e8->Done())
            field_e8.reset();
    }
    if (field_a8.m_ptr != nullptr) {
        ++field_c0;
        if (field_c0 > 30) {
            Unk_98e3e0(field_a8.m_ptr);
            field_a8.Reset();
        }
    }
}

struct Unk_11061d0;
void Unk_11061d0_set(Unk_11061d0*);
bool Unk_9579a0(void* owner, void* key, u64 out);
void Unk_97d960(Unk_23c4ef0_Poke*, f32);
void Unk_97f050(Unk_23c4ef0_Poke*, bool, s32, bool);
void Unk_984ba0(Unk_23c4ef0_Poke*, const Unk_5cfaf0_Name&, const Unk_5cfaf0_Name&, s32);
Unk_23f4660_Name Unk_955da0(const char* path);
void Unk_999130(void*);

// A document's node, none at first.
struct Unk_996dc0_Node {
    Unk_996dc0_Node() { Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(this)); }
    const Unk_1106320_Node& Get() const { return reinterpret_cast<const Unk_1106320_Node&>(*this); }

    const void* field_0;
    s32 field_8;
};

inline Unk_23c4ef0_Info Unk_996dc0_InfoOf(Unk_23c1bf0* object) {
    return reinterpret_cast<Unk_23c4ef0_Poke*>(object)->vf68();
}
inline void Unk_996dc0_SetSpeed(Unk_23c1bf0* object, f32 speed) {
    Unk_97d960(reinterpret_cast<Unk_23c4ef0_Poke*>(object), speed);
}
inline void Unk_996dc0_Use(Unk_23c4ef0_Owner* owner, u64 name) {
    owner->Unk_9626a0(&name);
}

// vtable 0x71023c4430.
class Unk_23c4420 : public Unk_23c44f8 {
public:
    Unk_23c4420(Unk_23c4ef0_Owner* owner,
                void* a2,
                u32 pos,
                s32 a4,
                s32 a5,
                Unk_239a418_Ref<Unk_239a418_Handle> handle);
    ~Unk_23c4420() override;
    void vf7(s32 arg) override;

    u32 field_80;
    Unk_23c4ef0_Owner* field_88;
    Unk_239a418_Allocator* field_90;
    u32 field_98;
    Unk_239a418_Ref<Unk_239a418_Handle> field_a0;
    Unk_239a418_Ref<Unk_23c29c0> field_a8;
    Unk_239a418_Ref<Unk_23c29c0> field_b0;
    s32 field_b8;
    s32 field_bc;
    s32 field_c0;
    s32 field_c4;
    s32 field_c8;
    s32 field_cc;
    s32 field_d0;
    s32 field_d4;
    f32 field_d8;
    Unk_Owned<Unk_23c44d8> field_e0;
    Unk_Owned<Unk_23c44d8> field_100;
    Unk_994350_Place field_120;
};
static_assert(sizeof(Unk_23c4420) == 0x130, "Unk_23c4420");
PKMN_OFFSET_ASSERT(Unk_23c4420, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23c4420, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23c4420, field_120, 0x120);

inline void Unk_996bc0_Set(Unk_994350_Place& to, const float32x4_t& from) {
    reinterpret_cast<Unk_23c4ef0_Vec&>(to) = reinterpret_cast<const Unk_23c4ef0_Vec&>(from);
}

// 0x7100996bc0
Unk_23c4420::Unk_23c4420(Unk_23c4ef0_Owner* owner,
                         void* a2,
                         u32 pos,
                         s32 a4,
                         s32 a5,
                         Unk_239a418_Ref<Unk_239a418_Handle> handle)
    : field_80(0),
      field_88(owner),
      field_90(static_cast<Unk_239a418_Allocator*>(a2)),
      field_98(pos),
      field_a0(handle.Get()),
      field_b8(a4),
      field_bc(a5),
      field_c0(0),
      field_c4(480),
      field_c8(0),
      field_cc(0) {
    field_e0.reset();
    field_100.reset();
    Unk_23c4ef0_Vec at;
    s32 angle;
    Unk_948f20(field_88, field_98, &at, &angle);
    Unk_996bc0_Set(field_120, Unk_994350_Lock(field_a0).m_ptr->field_3c0);
    field_120.field_0 = vsetq_lane_f32(vgetq_lane_f32(at.v, 1), field_120.field_0, 1);
    if (field_b8 > field_c4)
        field_c4 = field_b8 + 100;
    field_d0 = 0;
    field_d4 = 0;
    field_d8 = -1.0f;
}

// 0x7100996dc0
void Unk_23c4420::vf7(s32) {
    switch (field_80) {
        case 0: {
            field_80 = 9;
            const u32 kind = Unk_994350_Lock(field_a0).m_ptr->field_4b4;
            if (kind == 1) {
                field_80 = 1;
                Unk_23c4ef0_Info info = Unk_996dc0_InfoOf(Unk_994350_Lock(field_a0).m_ptr);
                Unk_996dc0_Node adjust;
                if (Unk_9579a0(field_88, &info, reinterpret_cast<u64>(&adjust))) {
                    if (adjust.Get().Unk_11063e0("adjustLandFrame").Unk_11065b0(0) != -1)
                        field_d4 = adjust.Get().Unk_11063e0("adjustLandFrame").Unk_11065b0(0);
                    if (adjust.Get().Unk_11063e0("adjustAnimSpeed").Unk_11067c0(0.0f) != -1.0f) {
                        const s32 adjusted =
                            adjust.Get().Unk_11063e0("adjustAnimSpeed").Unk_11065b0(0);
                        field_d8 = Unk_994350_Lock(field_a0).m_ptr->field_4d8;
                        const f32 speed = adjusted;
                        Unk_996dc0_SetSpeed(Unk_994350_Lock(field_a0).m_ptr, speed);
                    }
                }
            } else if (kind == 2 || kind == 3) {
                field_80 = 7;
            } else {
                field_80 = 3;
                field_c0 = 0;
                break;
            }
            Unk_994b70_Trigger(Unk_994350_Lock(field_a0).m_ptr,
                               Unk_5cfaf0_Name("to_ba01_land_state"));
            field_c0 = 0;
            break;
        }
        case 1: {
            const Unk_5b9220_Motion motion = Unk_994b70_MotionOf(
                Unk_97dfd0(Unk_994350_Lock(field_a0).m_ptr).m_ptr, Unk_59a930_Track(0));
            if (Unk_5b9220(motion).field_0 != 0x1f75085853683afa)
                break;
            if (Unk_5b9220(motion).field_0 == 0x1f75085853683afa) {
                const Unk_23c4ef0_Vec from{Unk_994350_Lock(field_a0).m_ptr->field_3c0};
                const Unk_23c4ef0_Vec to{field_120.field_0};
                Unk_23c4ef0_Callable set3c0(
                    &Unk_9a47b0_set, &Unk_9a47d0_call, &Unk_9a4810_call, &Unk_9a4830_set,
                    Unk_Captures<Unk_239a418_Ref<Unk_23c1bf0>>{Unk_994350_Lock(field_a0)});
                field_e0 = Unk_994350_Make<Unk_23c44d8>(field_90, set3c0, from, to, field_b8);
                field_80 = 2;
                field_c0 = 0;
            }
        }
        // fallthrough
        case 2:
            if (field_e0) {
                field_e0->Step();
                if (!field_e0->Done())
                    break;
                field_e0.reset();
            }
            if (field_d4 >= 1) {
                if (field_d0 == 0)
                    Unk_994b70_Trigger(Unk_994350_Lock(field_a0).m_ptr,
                                       Unk_5cfaf0_Name("to_ba01_landC01"));
                ++field_d0;
                if (field_d0 >= field_d4) {
                    field_80 = 6;
                    Unk_999130(this);
                }
                field_c0 = 0;
            } else {
                field_80 = 6;
                Unk_994b70_Trigger(Unk_994350_Lock(field_a0).m_ptr,
                                   Unk_5cfaf0_Name("to_ba01_landC01"));
                Unk_999130(this);
                field_c0 = 0;
            }
            break;
        case 3: {
            if (field_c0 < 111)
                break;
            const Unk_23c4ef0_Vec from{Unk_994350_Lock(field_a0).m_ptr->field_3c0};
            const Unk_23c4ef0_Vec to{field_120.field_0};
            Unk_23c4ef0_Callable set3c0(
                &Unk_9a4840_set, &Unk_9a4860_call, &Unk_9a48a0_call, &Unk_9a48c0_set,
                Unk_Captures<Unk_239a418_Ref<Unk_23c1bf0>>{Unk_994350_Lock(field_a0)});
            field_e0 = Unk_994350_Make<Unk_23c44d8>(field_90, set3c0, from, to, field_b8);
            field_80 = 2;
            field_c0 = 0;
        }
        // fallthrough
        case 4:
            if (field_e0) {
                field_e0->Step();
                if (!field_e0->Done())
                    break;
                field_e0.reset();
            }
            field_80 = 5;
            Unk_999130(this);
            field_c0 = 0;
            break;
        case 5:
            if (field_c0 < 111)
                break;
            field_80 = 6;
            field_c0 = 0;
            break;
        case 6:
        case 7: {
            const Unk_5b9220_Motion motion = Unk_994b70_MotionOf(
                Unk_97dfd0(Unk_994350_Lock(field_a0).m_ptr).m_ptr, Unk_59a930_Track(0));
            if (Unk_5b9220(motion).field_0 == 0xc92c5bff24845d79) {
                field_80 = 8;
                if (field_d8 > -1.0f) {
                    Unk_996dc0_SetSpeed(Unk_994350_Lock(field_a0).m_ptr, field_d8);
                    field_d8 = -1.0f;
                }
                Unk_994b70_Trigger(Unk_994350_Lock(field_a0).m_ptr,
                                   Unk_5cfaf0_Name("to_ba02_roar01"));
                field_cc = 0;
            }
            break;
        }
        case 8: {
            const Unk_5b9220_Motion motion = Unk_994b70_MotionOf(
                Unk_97dfd0(Unk_994350_Lock(field_a0).m_ptr).m_ptr, Unk_59a930_Track(0));
            if (Unk_5b9220(motion).field_0 == 0xc92c5bff24845d79) {
                if (field_100) {
                    field_100->Step();
                    field_100.reset();
                }
                if (field_a8.m_ptr != nullptr) {
                    Unk_98e3e0(field_a8.m_ptr);
                    field_a8.Reset();
                }
                if (field_b0.m_ptr != nullptr) {
                    Unk_98e3e0(field_b0.m_ptr);
                    field_b0.Reset();
                }
                field_80 = 9;
            } else if (field_cc < field_bc) {
                ++field_cc;
                if (field_cc == field_bc) {
                    Unk_97f050(reinterpret_cast<Unk_23c4ef0_Poke*>(Unk_994350_Lock(field_a0).m_ptr),
                               true, 14, true);
                    Unk_984ba0(reinterpret_cast<Unk_23c4ef0_Poke*>(Unk_994350_Lock(field_a0).m_ptr),
                               Unk_d0c0_String("Waist").Unk_5cfaf0(),
                               Unk_d0c0_String("00").Unk_5cfaf0(), 2);
                    Unk_996dc0_Use(field_88, 0x75ab00ef886bed08);
                    Unk_23f4660_Name path =
                        Unk_955da0("bin/battle/waza/particle/eg_land/eg_land_shout_wind01.ptcl");
                    void* effect = Unk_c1f610(field_88->field_508, &path);
                    Unk_994b70_Place place = {};
                    Unk_947d00(reinterpret_cast<u64>(field_88), &place);
                    field_b0 = Unk_239a418_Ref<Unk_23c29c0>(Unk_23c4ef0_Make<Unk_23c29c0>(
                        field_90, field_88, field_90, &place, Unk_994b70_Data()));
                    Unk_98e220(field_b0.m_ptr, effect, 0, true, false);
                    const float32x4_t position = Unk_994350_Lock(field_a0).m_ptr->field_3c0;
                    field_b0.m_ptr->field_3c0 = position;
                    field_b0.m_ptr->field_3f0 = Unk_23c4ef0_MakeVec(30.0f, 20.0f, 30.0f);
                    Unk_23c4ef0_Callable set3f0(&Unk_9a48d0_set, &Unk_9a48f0_update,
                                                &Unk_9a4900_set, &Unk_9a4910_set,
                                                Unk_Captures<Unk_23c29c0*>{field_b0.m_ptr});
                    field_100 = Unk_994350_Make<Unk_23c44d8>(
                        field_90, set3f0, Unk_23c4ef0_Vec{Unk_23c4ef0_MakeVec(40.0f, 30.0f, 40.0f)},
                        Unk_23c4ef0_Vec{Unk_23c4ef0_MakeVec(40.0f, 30.0f, 40.0f)}, 160, 9);
                }
            }
            break;
        }
        case 9:
            if (field_c0 >= 100 && field_a8.m_ptr == nullptr && field_b0.m_ptr == nullptr &&
                !field_e0 && !field_100) {
                if (field_d8 > -1.0f)
                    Unk_996dc0_SetSpeed(Unk_994350_Lock(field_a0).m_ptr, field_d8);
                Unk_142a1b0();
            }
            break;
    }
    ++field_c0;
    if (field_c0 <= 100) {
        if (field_c0 >= 5)
            field_c0 = 100;
    } else if (field_c0 >= field_c4) {
        field_80 = 9;
        Unk_994b70_Copy(Unk_994350_Lock(field_a0).m_ptr->field_3c0, field_120);
        if (field_a8.m_ptr != nullptr) {
            Unk_98e3e0(field_a8.m_ptr);
            field_a8.Reset();
        }
    }
    if (field_100) {
        field_100->Step();
        if (field_100->Done())
            field_100.reset();
    }
}
