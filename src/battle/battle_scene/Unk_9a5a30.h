#pragma once
// What the battle scene's camera places itself with. Placeholder names: rename once the classes
// are known.
#include <arm_neon.h>

#include <memory>

#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Owner.h"
#include "battle/battle_scene/Unk_23c4ef0_Turn.h"
#include "battle/battle_scene/Unk_23c4ef0_Vec.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2bc0.h"
#include "gflib3/Unk_608660.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_611bd0.h"

// What the camera shows with: where it is, what it looks at, and its lens.
struct Unk_9a5a30_View {
    void Unk_Setc8(f32 value) { field_a0->Unk_Setc8(value); }
    void Unk_Setcc(f32 value) { field_a0->Unk_Setcc(value); }
    void Unk_Setd0(f32 value) { field_a0->Unk_Setd0(value); }

    u8 _0[0xa0];
    Unk_239bfa0* field_a0;
    u8 _a8[0xd0 - 0xa8];
    Unk_23c4ef0_Vec field_d0;  // which way is up
    Unk_23c4ef0_Vec field_e0;  // what it looks at
    Unk_23c4ef0_Vec field_f0;  // where it is
    u8 _100[0x138 - 0x100];
    u64 field_138;  // which of the values its file sets
    u8 _140[0x144 - 0x140];
    f32 field_144;  // an angle, in radians
};
PKMN_OFFSET_ASSERT(Unk_9a5a30_View, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_9a5a30_View, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_9a5a30_View, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_9a5a30_View, field_144, 0x144);

struct Unk_9a5a30_Camera : Unk_239a418 {
    u8 _60[0x1a8 - 0x60];
    Unk_9a5a30_View* field_1a8;

    void Unk_Setd0(f32 value) { field_1a8->Unk_Setd0(value); }
};
PKMN_OFFSET_ASSERT(Unk_9a5a30_Camera, field_1a8, 0x1a8);

// What else is known of the view system the camera belongs to.
class Unk_23c45b0;
struct Unk_9a5a30_Owner {
    u8 _0[0x278];
    Unk_239a418_Allocator* field_278;
    u8 _280[0x4a8 - 0x280];
    Unk_23c45b0* field_4a8;
    u8 _4b0[0x4c8 - 0x4b0];
    Unk_23c45b0* field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_9a5a30_Owner, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_9a5a30_Owner, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_9a5a30_Owner, field_4a8, 0x4a8);

// Holders of files (as Unk_236d3d8) with vtables of their own: 0x71023c4708 (vf0 0x71009aca40, vf1
// 0x71009aca60), and one derived from each kind, 0x71023c4840 and 0x71023c46e8.
class Unk_23c4708 {
public:
    virtual void vf0();
    virtual void vf1();

    ~Unk_23c4708() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        Unk_239a418* object = field_8.m_ptr;
        field_8.m_ptr = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
static_assert(sizeof(Unk_23c4708) == 0x110, "Unk_23c4708");
class Unk_23c4840 : public Unk_23c4708 {};
class Unk_23c46e8 : public Unk_236d3d8 {};

class Unk_23c1480 : public Unk_236d3d8 {};

template <class T>
using Unk_9a5a30_Owned = std::unique_ptr<T, Unk_23f4660_Deleter>;

// A document's node whose constructor is out of line (0x71011061d0).
struct Unk_11061d0;
void Unk_11061d0_set(Unk_11061d0*);
struct Unk_9a5a30_Node {
    Unk_9a5a30_Node() { Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(node)); }
    const Unk_1106320_Node& Get() const { return *reinterpret_cast<const Unk_1106320_Node*>(node); }

    alignas(8) u8 node[sizeof(Unk_1106320_Node)];
};

// A reference counted in the object's handle.
template <class T>
class Unk_9a5a30_Held {
public:
    Unk_9a5a30_Held() : m_ptr(nullptr) {}
    explicit Unk_9a5a30_Held(T* object) : m_ptr(object) {
        if (object != nullptr) {
            Unk_239a418_Handle* handle = object->m_handle.m_ptr;
            if (handle->field_58 == nullptr)
                handle->field_58 = handle->field_60->vf0();
            ++handle->field_54;
        }
    }
    Unk_9a5a30_Held(const Unk_9a5a30_Held& other) : Unk_9a5a30_Held(other.m_ptr) {}
    ~Unk_9a5a30_Held() { Reset(); }
    Unk_9a5a30_Held& operator=(Unk_9a5a30_Held&& other) {
        Reset();
        m_ptr = other.m_ptr;
        other.m_ptr = nullptr;
        return *this;
    }

    void Reset() {
        if (T* object = m_ptr) {
            Unk_239a418_Handle* handle = object->m_handle.m_ptr;
            if (--handle->field_54 == 0) {
                handle->field_60 = nullptr;
                object->vf3();
            }
            m_ptr = nullptr;
        }
    }

    T* m_ptr;
};

struct Unk_239e300_Data;
struct Unk_976120_Result;
class Unk_23c1b18;

// vtable 0x71023c45b0: one of the scene's cameras.
class Unk_23c45b0 {
public:
    Unk_23c45b0(Unk_23c4ef0_Owner* owner,
                Unk_239a418_Allocator* heap,
                const Unk_239e300_Data* settings,
                u32 kind);
    virtual ~Unk_23c45b0();  // 0x71009a5380

    const Unk_9a5a30_Owner* Owner() const {
        return reinterpret_cast<const Unk_9a5a30_Owner*>(field_8);
    }

    Unk_23c4ef0_Owner* field_8;
    Unk_9a5a30_Held<Unk_9a5a30_Camera> field_10;
    Unk_9a5a30_Held<Unk_9a5a30_Camera> field_18;
    Unk_23c1b18* field_20;
    u32 field_28;
    Unk_23c4ef0_Vec field_30;  // where it is
    Unk_23c4ef0_Vec field_40;  // what it looks at
    f32 field_50;              // angles, in degrees
    f32 field_54;
    f32 field_58;
    f32 field_5c;
    Unk_23c4ef0_Vec field_60{vdupq_n_f32(0.0f)};  // added to where it is
    Unk_23c4ef0_Vec field_70{vdupq_n_f32(0.0f)};  // added to what it looks at
    bool field_80 = false;                        // placed anew
    bool field_81 = false;
    Unk_23c4ef0_Vec field_90{vdupq_n_f32(0.0f)};
    f32 field_a0 = 0.0f;
    Unk_23c4ef0_Vec field_b0{vdupq_n_f32(0.0f)};
    bool field_c0 = false;
    bool field_c1 = true;
    bool field_c2 = true;
    Unk_23c4ef0_Vec field_d0{vdupq_n_f32(0.0f)};
    Unk_23c4ef0_Vec field_e0{float32x4_t{0.0f, 0.0f, 100.0f, 0.0f}};
    f32 field_f0 = 0.0f;
    f32 field_f4 = 0.0f;
    f32 field_f8 = 0.0f;
    f32 field_fc = 0.0f;
    bool field_100;
    bool field_101;
    u32 field_104 = 0;
    s32 field_108 = 0;
    s32 field_10c = -1;  // the row of the table it plays
    u32 field_110;
    u32 field_114;
    bool field_118 = false;
    bool field_119 = false;
    Unk_9a5a30_Node field_120;                // the document of the waiting cameras
    Unk_9a5a30_Owned<Unk_23c4708> field_130;  // the camera's file
    Unk_9a5a30_Owned<Unk_236d3d8> field_150;  // and its animation's
    bool field_170 = false;
    bool field_171;
    alignas(16) Unk_23c1480 field_180;
    Unk_236d308 field_290;
    Unk_236d308 field_3a0;
    Unk_9a5a30_Owned<Unk_611bd0_Record> field_4b0;
    Unk_9a5a30_Owned<Unk_611bd0_Record> field_4d0;
    Unk_23c1480 field_4f0;
    Unk_23c1440 field_600;
    Unk_239a418_Ref<Unk_239a418> field_710;
    bool field_718;
    bool field_719;
    bool field_71a;
    f32 field_71c;
    f32 field_720;
    f32 field_724;
    f32 field_728;
    u32 field_72c;
    Unk_976120_Result* field_730;
    Unk_23c4ef0_Vec field_740;
    bool field_750;
};
PKMN_SIZE_ASSERT(Unk_23c45b0, 0x760);
PKMN_OFFSET_ASSERT(Unk_23c45b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c45b0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23c45b0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23c45b0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c45b0, field_c1, 0xc1);
PKMN_OFFSET_ASSERT(Unk_23c45b0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23c45b0, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_23c45b0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23c45b0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23c45b0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23c45b0, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23c45b0, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23c45b0, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_23c45b0, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23c45b0, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23c45b0, field_71c, 0x71c);
PKMN_OFFSET_ASSERT(Unk_23c45b0, field_740, 0x740);

// Where the scene is: a place, and how far it's turned round the y axis.
struct Unk_9a5a30_Scene {
    Unk_23c4ef0_Vec field_0;
    u8 _10[0x4];
    f32 field_14;
};
extern Unk_9a5a30_Scene Unk_27d6b20 __attribute__((visibility("hidden")));

inline float32x4_t Unk_9a5a30_InScene(float32x4_t v) {
    return vaddq_f32(Unk_27d6b20.field_0.v, Unk_23c4ef0_Turned(v, -Unk_27d6b20.field_14));
}
// Not under a height.
inline void Unk_9a5a30_Lift(float32x4_t& v, f32 height) {
    if (vgetq_lane_f32(v, 1) < height)
        v = vsetq_lane_f32(height, v, 1);
}
inline f32 Unk_9a5a30_Radian(f32 degree) {
    return degree * (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180);
}

// 0x71009a9ef0: picks the waiting camera's next shot.
void Unk_9a9ef0(Unk_23c45b0* self);
// 0x71009aad20: whether the shot in a row of the table can follow the one in the row `last` (-1 for
// none). `split` is whether the last one had a split screen.
bool Unk_9aad20(Unk_23c45b0* self, u16 index, s32 last, s32 level, bool split);
