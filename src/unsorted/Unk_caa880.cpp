// Scope: common
// An object is told its place again by a state that looks at another: the pose as the object
// has it, the target kept, and the voice of the lock (as src/unsorted/Unk_caaa80.cpp).
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_d0c0.h"

struct alignas(16) Unk_caa880_Vector {
    u64 x, y;
};
struct Unk_caa880_Pose {
    Unk_caa880_Pose() {}

    Unk_caa880_Vector field_0;
    Unk_caa880_Vector field_10;
    Unk_caa880_Vector field_20;
    u32 field_30;
};

// What such an object is told (as src/unsorted/Unk_caaa80.cpp's).
class Unk_23e0e38 {
public:
    virtual const Unk_239a418_Type* vf0();

    void Unk_SetPose(Unk_caa880_Pose pose) { field_10 = pose; }

    u64 field_8;
    Unk_caa880_Pose field_10;
    u8 _50[0x40];
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    u8 _98[0x38];
};
PKMN_OFFSET_ASSERT(Unk_23e0e38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e0e38, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_23e0e38, 0xd0);

struct Unk_caa880_State {
    u8 _0[0x54];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_caa880_State, field_54, 0x54);
class Unk_23e9640 : public Unk_239a418 {
public:
    u8 _60[0x4b0 - 0x60];
    Unk_caa880_State* field_4b0;
    u8 _4b8[0x5f0 - 0x4b8];
    Unk_caa880_Pose field_5f0;
};
static_assert(__builtin_offsetof(Unk_23e9640, field_4b0) == 0x4b0, "Unk_23e9640::field_4b0");
static_assert(__builtin_offsetof(Unk_23e9640, field_5f0) == 0x5f0, "Unk_23e9640::field_5f0");

struct Unk_caa880_Self {
    u8 _0[0x50];
    u8 field_50[0xc68];
    u32 field_cb8;
    u32 field_cbc;
    u32 field_cc0;
    alignas(16) Unk_23e0e38 field_cd0;
};
PKMN_OFFSET_ASSERT(Unk_caa880_Self, field_cb8, 0xcb8);
PKMN_OFFSET_ASSERT(Unk_caa880_Self, field_cd0, 0xcd0);

struct Unk_caa880_Holder {
    u8 _0[0x630];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_caa880_Holder, field_630, 0x630);
class Unk_caa880_Part : public Unk_239a418 {
public:
    Unk_caa880_Holder* field_60;
};
static_assert(__builtin_offsetof(Unk_caa880_Part, field_60) == 0x60, "Unk_caa880_Part::field_60");
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
extern Unk_24ba5a8_Data* Unk_24ba5a8;

class Unk_23ec020 : public Unk_239a418 {
public:
    u8 _60[0xb70 - 0x60];
    bool field_b70;
};
static_assert(__builtin_offsetof(Unk_23ec020, field_b70) == 0xb70, "Unk_23ec020::field_b70");

struct Unk_23a8100_Self;
struct Unk_24ba4f0_Type {
    u8 _0[0x108];
    u8 field_108[1];
};
extern Unk_24ba4f0_Type* Unk_24ba4f0;

Unk_239a418_Ref<Unk_23e9640> Unk_946e90(void* self);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d36bf0(void* self);
struct Unk_d36a70;
void Unk_d36a70_update(const Unk_d36a70* self, u64 value);
void Unk_14dff50(void* self, void* arg);
Unk_239a418_Ref<Unk_239a418> Unk_c9dcd0(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);
template <class T>
bool Unk_61a530(Unk_239a498* object);
extern template bool Unk_61a530<Unk_23ec020>(Unk_239a498* object);
void Unk_794330(Unk_23a8100_Self* self, const void* name);

struct Unk_caa880_None {
    u16 field_0 = 0;
};
// The address of a value that lasts for the call.
template <class T>
inline void* Unk_AddressOf(const T& value) {
    return const_cast<T*>(&value);
}
template <class T>
inline T* Unk_As(Unk_239a418* object) {
    return Unk_61a530<T>(object) ? static_cast<T*>(object) : nullptr;
}

inline void Unk_Clear() {
    Unk_239a418_Ref<Unk_239a418> part(Unk_24ba5a8->field_90);
    Unk_14dff50(static_cast<Unk_caa880_Part*>(part.m_ptr)->field_60->field_630,
                Unk_AddressOf(Unk_caa880_None()));
}
template <class T>
inline T* Unk_FindAs(const Unk_239a418_Ref<Unk_239a418_Handle>& target) {
    Unk_239a418_Ref<Unk_239a418> object = Unk_c9dcd0(target);
    Unk_239a418* p = object.m_ptr;
    return Unk_61a530<T>(&static_cast<Unk_239a498&>(*p)) ? static_cast<T*>(p) : nullptr;
}
template <size_t N>
inline void Unk_Play(const char (&name)[N]) {
    Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
               Unk_AddressOf(Unk_5cfad0_Literal(name).Unk_5cfad0()));
}

struct Unk_249f330_Type;
// A weak reference: it keeps the object's handle.
class Unk_caa7b0_Target {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// 0x7100caa880
void Unk_caa880(Unk_249f330_Type* a0, Unk_caa7b0_Target target) {
    Unk_caa880_Self* self = reinterpret_cast<Unk_caa880_Self*>(a0);
    self->field_cbc = self->field_cc0;
    Unk_239a418_Ref<Unk_23e9640> object = Unk_946e90(self->field_50);
    if (object.m_ptr == nullptr || object.m_ptr->field_4b0->field_54 == 3)
        return;
    Unk_239a418_Ref<Unk_239a418_Handle> now = Unk_d36bf0(object.m_ptr);
    if (target.m_handle.m_ptr == now.m_ptr)
        return;
    self->field_cd0.field_90 = target.m_handle;
    self->field_cd0.Unk_SetPose(object.m_ptr->field_5f0);
    Unk_d36a70_update(reinterpret_cast<const Unk_d36a70*>(object.m_ptr),
                      reinterpret_cast<u64>(&self->field_cd0));
    Unk_Clear();
    Unk_23ec020* found = Unk_FindAs<Unk_23ec020>(target.m_handle);
    if (found != nullptr)
        found->field_b70 = true;
    Unk_Play("Set_State_On");
    self->field_cb8 = 1;
}
