// Scope: common
// The object this player's record is about: once a second, where it is and which way it's turned
// go into the record. Placeholder names: rename once the classes are known.
#include <types.h>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_10783c0.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_2771620.h"

struct Unk_10758d0;
struct Unk_10758e0;
struct Unk_10758e0_arg3;
struct Unk_1064920;
struct Unk_1064920_arg1 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
PKMN_SIZE_ASSERT(Unk_1064920_arg1, 0x10);
struct Unk_136b840;
struct Unk_2417bd8;
struct Unk_e36820_Rotation;
void Unk_10758d0_set(Unk_10758d0* self);
void Unk_10758e0_set(Unk_10758e0* self, u32 value, u8 a2, const Unk_10758e0_arg3* a3, f32 a4);
void Unk_1075d00(void* self, u8 a1, u8 a2, u8 a3, u8 a4, void* a5);
void Unk_1064370(Unk_1063fe0_Self* self, const Unk_1075f10_Value& value);
void Unk_1064920_call(Unk_1064920* self, const Unk_1064920_arg1* value);
u8 Unk_136b840_getField136(const Unk_136b840* self);
bool Unk_10f67c0(Unk_2417bd8* self);
u32 Unk_d260f0();
float32x4_t Unk_971950(const Unk_e36820_Rotation& rotation);

// A place the object was at.
struct alignas(16) Unk_e56440 {
    Unk_e56440() { Unk_10758d0_set(reinterpret_cast<Unk_10758d0*>(this)); }
    Unk_e56440(u32 number, u8 a2, const Unk_23c1a68_Vec& position, f32 angle) {
        Unk_10758e0_set(reinterpret_cast<Unk_10758e0*>(this), number, a2,
                        reinterpret_cast<const Unk_10758e0_arg3*>(&position), angle);
    }

    u64 field_0[4];
    f32 field_20;
};
PKMN_SIZE_ASSERT(Unk_e56440, 0x30);

extern template std::vector<Unk_e56440, Unk_2771620_Allocator<Unk_e56440>>::iterator
std::vector<Unk_e56440, Unk_2771620_Allocator<Unk_e56440>>::insert(const_iterator,
                                                                   const Unk_e56440&);

struct Unk_24ba4e0_Type {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1e8, 0x1e8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
extern Unk_2417bd8* Unk_27e1870;
extern void* Unk_24ba5b8;

struct Unk_e51c10_Self {
    u8 _0[0x44];
    bool field_44;
    u8 _45[2];
    u8 field_47;
    u8 _48[0x170];
    Unk_239a418_Ref<Unk_239a418_Handle> field_1b8;
    u8 field_1c0;
    u8 _1c1[3];
    u32 field_1c4;
    u8 field_1c8;
    u8 field_1c9;
    u8 field_1ca;
    Unk_23c1a68_Vec field_1d0;
    Unk_23c1a68_Vec field_1e0;
    std::vector<Unk_e56440, Unk_2771620_Allocator<Unk_e56440>> field_1f0;
    u8 _220[0x30];
    nn::TimeSpan field_250;
};
PKMN_OFFSET_ASSERT(Unk_e51c10_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_e51c10_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_e51c10_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_e51c10_Self, field_250, 0x250);

// The object a handle is of, if it's a T.
template <class T>
inline T* Unk_e51c10_Get(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    if (object == nullptr)
        return nullptr;
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* wanted = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0) {
        if (type == wanted)
            return static_cast<T*>(
                static_cast<Unk_239a418*>(static_cast<Unk_239a418_Interfaces*>(object)));
    }
    return nullptr;
}

static inline s64 Unk_MulHigh(s64 a, s64 b) {
    u64 aLow = a & 0xffffffff;
    s64 aHigh = a >> 32;
    u64 bLow = b & 0xffffffff;
    s64 bHigh = b >> 32;
    s64 middle = aHigh * bLow + (aLow * bLow >> 32);
    s64 high = aHigh * bHigh;
    s64 low = aLow * bHigh + (middle & 0xffffffff);
    return high + (middle >> 32) + (low >> 32);
}
// A time in milliseconds, the multiplication written out.
static inline s64 Unk_Milliseconds(s64 time) {
    return (Unk_MulHigh(time, 0x431bde82d7b634db) >> 18) + (static_cast<u64>(time) >> 63);
}

// 0x7100e51c10
void Unk_e51c10(void* a0) {
    Unk_e51c10_Self* self = static_cast<Unk_e51c10_Self*>(a0);
    if (!self->field_1c8)
        return;
    {
        Unk_239a418_Ref<Unk_239a418> object(Unk_24ba4e0->field_1e8.m_ptr);
        self->field_1ca =
            Unk_136b840_getField136(reinterpret_cast<const Unk_136b840*>(object.Get()));
    }
    if (Unk_23c1a68* object = Unk_e51c10_Get<Unk_23c1a68>(self->field_1b8)) {
        self->field_1d0 = object->field_b0;
        self->field_1e0 = object->field_a0;
    }
    if (Unk_Milliseconds(nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0 -
                         self->field_250.field_0) < 1000)
        return;
    self->field_250 = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick());
    void* record = Unk_24ba5b8;
    if (record == nullptr)
        return;
    if (Unk_27e1870 != nullptr && Unk_10f67c0(Unk_27e1870) && self->field_44) {
        Unk_1064920_arg1 place;
        place.field_0 = 0;
        place.field_4 = Unk_d260f0();
        place.field_8 = static_cast<u32>(self->field_1d0.field_0[0]);
        place.field_c = static_cast<u32>(self->field_1d0.field_0[2]);
        Unk_1064920_call(static_cast<Unk_1064920*>(record), &place);
    }
    const f32 angle = Unk_971950(reinterpret_cast<const Unk_e36820_Rotation&>(self->field_1e0))[1];
    {
        // At the front, the last one going when it's full
        const Unk_e56440 item(self->field_1c0++, self->field_1c8, self->field_1d0, angle);
        if (self->field_1f0.size() == self->field_1f0.capacity())
            self->field_1f0.erase(self->field_1f0.end() - 1);
        self->field_1f0.insert(self->field_1f0.begin(), item);
    }
    Unk_e56440 places[3];
    for (size_t i = 0; i < self->field_1f0.size(); ++i)
        places[i] = self->field_1f0[i];
    Unk_1075f10_Value value;
    Unk_1075d00(&value, self->field_47, self->field_1c9, self->field_1c4, self->field_1ca, places);
    Unk_1064370(static_cast<Unk_1063fe0_Self*>(record), value);
}
