// Scope: common
//
// Makes what a view shows its model with, and the camera it's seen by, which is then put where the
// given place is. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <nn/util.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_64a890.h"

struct Unk_6323a0;

// Four numbers copied as they are.
struct alignas(0x10) Unk_14c0760_Values {
    union {
        f32 x;
        float32x4_t v;
    };
};
// The same, copied as a vector.
struct Unk_14c0760_Vector : Unk_14c0760_Values {
    Unk_14c0760_Vector& operator=(const Unk_14c0760_Vector& other) {
        vst1q_f32(&x, vld1q_f32(&other.x));
        return *this;
    }
};

struct Unk_14c0760_Camera {
    u8 _0[0xd0];
    f32 field_d0;
    u8 _d4[0x4];
    bool field_d8;
};
PKMN_OFFSET_ASSERT(Unk_14c0760_Camera, field_d8, 0xd8);
struct Unk_14c0760_View {
    u8 _0[0xa0];
    Unk_14c0760_Camera* field_a0;
    u8 _a8[0x38];
    Unk_14c0760_Values field_e0;
    Unk_14c0760_Values field_f0;
};
PKMN_OFFSET_ASSERT(Unk_14c0760_View, field_e0, 0xe0);
class Unk_14c0760_Scene : public Unk_239a418 {
public:
    void Unk_SetFlag(bool value) { field_1a8->field_a0->field_d8 = value; }
    void Unk_SetAngle(f32 value) { field_1a8->field_a0->field_d0 = value; }
    void Unk_SetF0(const Unk_14c0760_Values& value) { field_1a8->field_f0 = value; }
    void Unk_SetE0(Unk_14c0760_Values value) { field_1a8->field_e0 = value; }

    u8 _60[0x148];
    Unk_14c0760_View* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_14c0760_Scene, field_1a8, 0x1a8);

// A reference whose drop is inline, as Unk_239a418's (src/gflib3/Unk_5e2700.cpp).
class Unk_14c0760_SceneRef {
public:
    Unk_14c0760_SceneRef(Unk_14c0760_SceneRef&& other) : m_ptr(other.Release()) {}
    ~Unk_14c0760_SceneRef() { Reset(); }

    Unk_14c0760_SceneRef& operator=(Unk_14c0760_SceneRef&& other) {
        Reset();
        m_ptr = other.Release();
        return *this;
    }

    Unk_14c0760_Scene* m_ptr;

private:
    void Reset() {
        if (Unk_14c0760_Scene* scene = m_ptr) {
            Unk_239a418_Handle* handle = scene->m_handle.m_ptr;
            if (--handle->field_54 == 0) {
                handle->field_60 = nullptr;
                scene->vf3();
            }
            m_ptr = nullptr;
        }
    }
    Unk_14c0760_Scene* Release() {
        Unk_14c0760_Scene* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
};

// Where the camera is, and what it looks at.
struct Unk_14c0760_Place {
    u8 _0[0x10];
    Unk_14c0760_Vector field_10;
    Unk_14c0760_Vector field_20;
    u8 _30[0x10];
    f32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_14c0760_Place, field_40, 0x40);

struct Unk_14c0760_Self {
    u8 _0[0x30];
    u64 field_30;  // the allocator
    u8 _38[0x8];
    u64 field_40;
    u8 _48[0x8];
    const Unk_14c0760_Place* field_50;
    u8 _58[0x28];
    Unk_239a418_Ref<Unk_239a418> field_80;
    u8 _88[0x10];
    void* field_98;
    Unk_239a418_Ref<Unk_239ea00> field_a0;
    Unk_14c0760_SceneRef field_a8;
    u8 _b0[0x30];
    Unk_14c0760_Vector field_e0;
    Unk_14c0760_Vector field_f0;
    f32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_14c0760_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14c0760_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14c0760_Self, field_e0, 0xe0);

struct Unk_14c0760_Pair {
    u64 field_0;
    u64 field_8;
};

void Unk_ea0fd0(u64 from, void* to);
void Unk_603250(void* self, void* object);
void Unk_c55af0(void*, u32, void*, void*, void*, u64, u64);
Unk_14c0760_SceneRef Unk_ed1920(void* system, void* heap, void* path);
void Unk_6323a0_call(const Unk_6323a0* self, void* target);
extern u8 Unk_1f269fc;

// An argument that's a reference of its own, passed by its address.
template <class T>
inline void* Unk_ByValue(T value) {
    return &value;
}

// 0x71014c0760
bool Unk_14c0760(void* a0) {
    Unk_14c0760_Self* self = static_cast<Unk_14c0760_Self*>(a0);
    Unk_14c0760_Pair system = {0, 0};
    Unk_ea0fd0(self->field_40, &system);
    Unk_239a418_Ref<Unk_239a418> target = self->field_80;
    {
        self->field_a0 = Unk_239a418_Ref<Unk_239ea00>(Unk_New().Create<Unk_239ea00>(
            reinterpret_cast<Unk_239a418_Allocator*>(self->field_30), self->field_30));
        Unk_64a890_Params params;
        self->field_a0.m_ptr->Unk_SetUp(params,
                                        reinterpret_cast<Unk_239a418_Allocator*>(self->field_30));
        Unk_c55af0(self->field_98, 0, Unk_ByValue(self->field_a0), Unk_ByValue(target),
                   Unk_ByValue(Unk_239a418_Ref<Unk_239a418>()), 0, self->field_30);
        Unk_603250(target.m_ptr, Unk_ByValue(self->field_a0));
    }
    self->field_a8 = Unk_ed1920(&system, reinterpret_cast<void*>(self->field_30), &Unk_1f269fc);
    self->field_a8.m_ptr->Unk_SetFlag(true);
    Unk_6323a0_call(reinterpret_cast<const Unk_6323a0*>(self->field_a8.m_ptr), target.m_ptr);
    const Unk_14c0760_Place* place = self->field_50;
    self->field_e0 = place->field_10;
    self->field_f0 = place->field_20;
    self->field_100 = place->field_40;
    self->field_a8.m_ptr->Unk_SetF0(self->field_e0);
    self->field_a8.m_ptr->Unk_SetE0(self->field_f0);
    self->field_a8.m_ptr->Unk_SetAngle(
        self->field_100 * (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180));
    return true;
}
