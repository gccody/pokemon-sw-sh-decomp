// Scope: common
//
// A player's model shown on its own in a view (0x7100f06ee0 makes the view), made, shown, hidden
// and freed a step at a time (0x7100f06a50). Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_64a890.h"

struct Unk_6323a0;
struct Unk_b33500_Self;

struct Unk_f06ee0_Camera {
    u8 _0[0xd8];
    bool field_d8;
};
PKMN_OFFSET_ASSERT(Unk_f06ee0_Camera, field_d8, 0xd8);
// Four numbers copied as they are.
struct alignas(0x10) Unk_f06ee0_Values {
    union {
        f32 x;
        float32x4_t v;
    };
};
struct Unk_f06ee0_View {
    u8 _0[0xa0];
    Unk_f06ee0_Camera* field_a0;
    u8 _a8[0x38];
    Unk_f06ee0_Values field_e0;
    Unk_f06ee0_Values field_f0;
};
PKMN_OFFSET_ASSERT(Unk_f06ee0_View, field_f0, 0xf0);
class Unk_f06ee0_Scene : public Unk_239a418 {
public:
    void Unk_SetFlag(bool value) { field_1a8->field_a0->field_d8 = value; }
    void Unk_SetF0(const Unk_f06ee0_Values& value) { field_1a8->field_f0 = value; }
    void Unk_SetE0(const Unk_f06ee0_Values& value) { field_1a8->field_e0 = value; }

    u8 _60[0x148];
    Unk_f06ee0_View* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_f06ee0_Scene, field_1a8, 0x1a8);

// A reference whose drop is inline, as Unk_239a418's (src/gflib3/Unk_5e2700.cpp).
class Unk_f06ee0_SceneRef {
public:
    Unk_f06ee0_SceneRef(Unk_f06ee0_SceneRef&& other) : m_ptr(other.Release()) {}
    ~Unk_f06ee0_SceneRef() { Reset(); }

    Unk_f06ee0_SceneRef& operator=(Unk_f06ee0_SceneRef&& other) {
        Reset();
        m_ptr = other.Release();
        return *this;
    }

    Unk_f06ee0_Scene* m_ptr;

private:
    void Reset() {
        if (Unk_f06ee0_Scene* scene = m_ptr) {
            Unk_239a418_Handle* handle = scene->m_handle.m_ptr;
            if (--handle->field_54 == 0) {
                handle->field_60 = nullptr;
                scene->vf3();
            }
            m_ptr = nullptr;
        }
    }
    Unk_f06ee0_Scene* Release() {
        Unk_f06ee0_Scene* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
};

// What the model's shown in.
class Unk_f06a50_Target : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(u32 a1, u32 a2);
};

struct Unk_f06a50_Game {
    u8 _0[0x60];
    Unk_239a418* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f06a50_Game, field_60, 0x60);

struct Unk_f06a50_Self {
    u8 _0[8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x48];
    Unk_f06a50_Game* field_58;
    const Unk_b33500_Self* field_60;  // gflib3's system
    void* field_68;                   // the background
    Unk_239a418_Ref<Unk_239ea00> field_70;
    Unk_f06ee0_SceneRef field_78;
    Unk_239a418_Ref<Unk_f06a50_Target> field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;  // the model
    u8 _90[0x10];
    u8 field_a0;    // the step
    bool field_a1;  // it's to be shown
    bool field_a2;  // it's shown
    bool field_a3;  // it's to go
    u8 _a4[0xc];
    Unk_f06ee0_Values field_b0;
    Unk_f06ee0_Values field_c0;
};
PKMN_OFFSET_ASSERT(Unk_f06a50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f06a50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f06a50_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f06a50_Self, field_c0, 0xc0);

struct Unk_f06ee0_Pair {
    u64 field_0;
    u64 field_8;
};

bool Unk_b33510(const Unk_b33500_Self* self, Unk_239a418_Ref<Unk_239a418> ref);
void Unk_b33640(const Unk_b33500_Self* self, Unk_239a418_Ref<Unk_239a418> ref);
bool Unk_b336a0(const Unk_b33500_Self* self, Unk_239a418_Ref<Unk_239a418> ref);
void Unk_b33760(const Unk_b33500_Self* self,
                Unk_239a418_Ref<Unk_239a418> ref,
                Unk_239a418_Ref<Unk_239a418> target);
bool Unk_c545c0(u64, u32);
void Unk_f06db0(void* self);
void Unk_f07310(void* self);
u64 Unk_f073f0(void* self);
void Unk_f07620(void* self);
void Unk_f07700(void* self);
void Unk_f079b0(void* self);

void Unk_ea0fd0(u64 from, void* to);
void Unk_603250(void* self, void* object);
void Unk_c55af0(void*, u32, void*, void*, void*, u64, u64);
Unk_f06ee0_SceneRef Unk_ed1920(void* system, void* heap, void* path);
void Unk_6323a0_call(const Unk_6323a0* self, void* target);
extern u8 Unk_1f269fc;

// An argument that's a reference of its own, passed by its address.
template <class T>
inline void* Unk_ByValue(T value) {
    return &value;
}

// The object's reference, taken out of the handle it comes in.
inline Unk_239a418_Ref<Unk_239a418> Unk_TakeRef(Unk_239a418_Ref<Unk_239a418_Handle>&& ref) {
    Unk_239a418_Ref<Unk_239a418> result;
    result.m_ptr = reinterpret_cast<Unk_239a418*>(ref.Release());
    return result;
}

// Whether the system has made what the model holds.
inline bool Unk_f06a50_IsMade(const Unk_f06a50_Self* self) {
    return Unk_b33510(self->field_60, Unk_TakeRef(self->field_88.m_ptr->vf2()));
}
// Puts the model in the target.
inline void Unk_f06a50_Show(const Unk_f06a50_Self* self) {
    Unk_b33760(self->field_60, Unk_TakeRef(self->field_88.m_ptr->vf2()),
               Unk_TakeRef(Unk_239a418_Ref<Unk_239a418_Handle>(self->field_80.m_ptr->m_handle)));
}
inline void Unk_f06a50_Free(const Unk_f06a50_Self* self) {
    Unk_b33640(self->field_60, Unk_TakeRef(self->field_88.m_ptr->vf2()));
}
inline bool Unk_f06a50_IsFree(const Unk_f06a50_Self* self) {
    return Unk_b336a0(self->field_60, Unk_TakeRef(self->field_88.m_ptr->vf2()));
}

void Unk_f06ee0(void* a0) __attribute__((visibility("hidden")));

// 0x7100f06a50
void Unk_f06a50(void* a0) {
    Unk_f06a50_Self* self = static_cast<Unk_f06a50_Self*>(a0);
    switch (self->field_a0) {
        case 0:
            Unk_f06db0(self);
            ++self->field_a0;
        case 1:
            if (!Unk_c545c0(reinterpret_cast<u64>(self->field_68), 0))
                return;
            ++self->field_a0;
        case 2:
            Unk_f06ee0(self);
            ++self->field_a0;
        case 3:
            if (!self->field_a1)
                return;
            self->field_a1 = false;
            ++self->field_a0;
        case 4:
            Unk_f07310(self);
            Unk_f073f0(self);
            ++self->field_a0;
        case 5:
            if (!Unk_f06a50_IsMade(self))
                return;
            ++self->field_a0;
        case 6:
            Unk_f07620(self);
            ++self->field_a0;
            break;
        case 7:
            Unk_f07700(self);
            ++self->field_a0;
            break;
        case 8:
            Unk_f06a50_Show(self);
            self->field_a2 = true;
            ++self->field_a0;
        case 9:
            if (!self->field_a1 && !self->field_a3)
                return;
            self->field_a2 = false;
            ++self->field_a0;
        case 10:
            self->field_80.m_ptr->vf14(0, 0);
            ++self->field_a0;
            break;
        case 11:
            Unk_f079b0(self);
            Unk_f06a50_Free(self);
            ++self->field_a0;
        case 12:
            if (!Unk_f06a50_IsFree(self))
                return;
            ++self->field_a0;
            break;
        case 13:
            if (self->field_88.m_ptr != nullptr) {
                static_cast<Unk_239a458*>(self->field_88.m_ptr)->vf5();
                self->field_88.m_ptr = nullptr;
            }
            ++self->field_a0;
            break;
        case 14:
            self->field_a0 = 3;
            break;
    }
}

// 0x7100f06ee0
void Unk_f06ee0(void* a0) {
    Unk_f06a50_Self* self = static_cast<Unk_f06a50_Self*>(a0);
    const Unk_239a418_Ref<Unk_239a418> player(self->field_58->field_60);
    Unk_f06ee0_Pair system = {0, 0};
    Unk_ea0fd0(reinterpret_cast<u64>(player.m_ptr), &system);
    {
        self->field_70 = Unk_239a418_Ref<Unk_239ea00>(
            Unk_New().Create<Unk_239ea00>(self->field_8, reinterpret_cast<u64>(self->field_8)));
        Unk_64a890_Params params;
        self->field_70.m_ptr->Unk_SetUp(params, self->field_8);
        Unk_c55af0(self->field_68, 0, Unk_ByValue(self->field_70), Unk_ByValue(self->field_80),
                   Unk_ByValue(Unk_239a418_Ref<Unk_239a418>()), 0,
                   reinterpret_cast<u64>(self->field_8));
        Unk_603250(self->field_80.m_ptr, Unk_ByValue(self->field_70));
    }
    self->field_78 = Unk_ed1920(&system, self->field_8, &Unk_1f269fc);
    self->field_78.m_ptr->Unk_SetFlag(true);
    Unk_6323a0_call(reinterpret_cast<const Unk_6323a0*>(self->field_78.m_ptr),
                    self->field_80.m_ptr);
    self->field_78.m_ptr->Unk_SetF0(self->field_b0);
    self->field_78.m_ptr->Unk_SetE0(self->field_c0);
}
