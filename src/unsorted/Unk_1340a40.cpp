// Scope: common
//
// Loads the trial medal's model and its animation (0x7101340a40), and puts what shows it together
// (0x7101340f30). Placeholder names: rename once the classes are known.
#include <nn/util.h>

#include "gflib3/Unk_239a418_Make.h"
#include "unsorted/Unk_5dd790_Holder.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_1341600;
struct Unk_1341600_arg1;
struct Unk_1341610;
struct Unk_1341610_arg1;
struct Unk_1341790;
struct Unk_1341790_arg1;
struct Unk_13417a0;
struct Unk_13417a0_arg1;
#pragma GCC visibility push(hidden)
void Unk_1341490(void*);
void Unk_13415f0_update();
void Unk_1341600_set(const Unk_1341600*, Unk_1341600_arg1*);
void Unk_1341610_set(const Unk_1341610*, Unk_1341610_arg1*);
void Unk_1341620(void*);
void Unk_1341780_update();
void Unk_1341790_set(const Unk_1341790*, Unk_1341790_arg1*);
void Unk_13417a0_set(const Unk_13417a0*, Unk_13417a0_arg1*);
#pragma GCC visibility pop

Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal& path);
static const Unk_5cfad0_Literal Unk_2431438(
    "bin/archive/chara/data/ob/mdl/ob0007_00_trialmedal.gfpak");
static const Unk_5cfad0_Literal Unk_2431450(
    "bin/archive/chara/data/ob/anm/ob0007_00_trialmedal_ob0007_00_field01.gfpak");

struct Unk_1340a40_Self {
    Unk_5dd790_Holder field_0;
    Unk_5dd790_Holder field_110;
};

// 0x7101340a40
void Unk_1340a40(void* a0, void* heap) {
    Unk_1340a40_Self* self = static_cast<Unk_1340a40_Self*>(a0);
    Unk_5dd790_Request(self->field_0, Unk_1306f20(Unk_2431438), heap);
    self->field_0.Unk_SetLoaded(Unk_add740_Callable::Unk_Of(self, Unk_1341490, Unk_13415f0_update,
                                                            Unk_1341600_set, Unk_1341610_set));
    Unk_5dd790_Request(self->field_110, Unk_1306f20(Unk_2431450), heap);
    self->field_110.Unk_SetLoaded(Unk_add740_Callable::Unk_Of(self, Unk_1341620, Unk_1341780_update,
                                                              Unk_1341790_set, Unk_13417a0_set));
}

struct Unk_6323a0;
struct Unk_ea9e40;
class Unk_23c1a68 : public Unk_239a418 {};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};

// The model that's shown: what its angle and a flag are kept in.
struct Unk_1340f30_Camera {
    u8 _0[0xd0];
    f32 field_d0;
    u8 _d4[0x4];
    bool field_d8;
};
PKMN_OFFSET_ASSERT(Unk_1340f30_Camera, field_d8, 0xd8);
struct Unk_1340f30_View {
    u8 _0[0xa0];
    Unk_1340f30_Camera* field_a0;
};
class Unk_1340f30_Scene : public Unk_239a418 {
public:
    void Unk_SetFlag(bool value) { field_1a8->field_a0->field_d8 = value; }
    void Unk_SetAngle(f32 value) { field_1a8->field_a0->field_d0 = value; }

    u8 _60[0x148];
    Unk_1340f30_View* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_1340f30_Scene, field_1a8, 0x1a8);

// A reference whose drop is inline, as Unk_239a418's (src/gflib3/Unk_5e2700.cpp).
class Unk_1340f30_SceneRef {
public:
    Unk_1340f30_SceneRef(Unk_1340f30_SceneRef&& other) : m_ptr(other.Release()) {}
    ~Unk_1340f30_SceneRef() { Reset(); }

    Unk_1340f30_SceneRef& operator=(Unk_1340f30_SceneRef&& other) {
        Reset();
        m_ptr = other.Release();
        return *this;
    }

    Unk_1340f30_Scene* m_ptr;

private:
    void Reset() {
        if (Unk_1340f30_Scene* scene = m_ptr) {
            Unk_239a418_Handle* handle = scene->m_handle.m_ptr;
            if (--handle->field_54 == 0) {
                handle->field_60 = nullptr;
                scene->vf3();
            }
            m_ptr = nullptr;
        }
    }
    Unk_1340f30_Scene* Release() {
        Unk_1340f30_Scene* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
};

Unk_239a418_Ref<Unk_239a418> Unk_eec520(void* heap, u32 kind, u32 flags);
Unk_1340f30_SceneRef Unk_ed1920(void* system, void* heap, void* path);
void Unk_603250(void* self, void* object);
void Unk_6323a0_call(const Unk_6323a0* self, void* target);
void Unk_ea9e40_call(const Unk_ea9e40* self, void* system);
extern u8 Unk_1f269fc;

// An argument that's a reference of its own, passed by its address.
template <class T>
inline void* Unk_ByValue(T value) {
    return &value;
}

struct Unk_1340f30_Self {
    Unk_5dd790_Holder field_0[4];
    void* field_440;
    Unk_239a418_Ref<Unk_239a418> field_448;
    Unk_1340f30_SceneRef field_450;
    Unk_239a418_Ref<Unk_23c1a68> field_458;
};
PKMN_OFFSET_ASSERT(Unk_1340f30_Self, field_440, 0x440);

// 0x7101340f30
void Unk_1340f30(void* a0, void* system, void* arg) {
    Unk_1340f30_Self* self = static_cast<Unk_1340f30_Self*>(a0);
    void* const& target = *static_cast<void**>(arg);
    self->field_448 = Unk_eec520(self->field_440, 1, 0);
    Unk_603250(target, Unk_ByValue(self->field_448));
    self->field_450 = Unk_ed1920(system, self->field_440, &Unk_1f269fc);
    self->field_450.m_ptr->Unk_SetFlag(true);
    Unk_6323a0_call(reinterpret_cast<const Unk_6323a0*>(self->field_450.m_ptr), target);
    self->field_450.m_ptr->Unk_SetAngle(
        2.0f * (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180));
    Unk_Assign(self->field_458, Unk_239a418_Ref<Unk_23c1a68>(Unk_New().Create<Unk_23c1a68>(
                                    static_cast<Unk_239a418_Allocator*>(self->field_440))));
    Unk_ea9e40_call(static_cast<const Unk_ea9e40*>(Unk_ByValue(self->field_458)), system);
}
