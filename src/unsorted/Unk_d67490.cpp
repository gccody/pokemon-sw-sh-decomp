// Scope: common
// Of an object with a name at 0xe0: a number it gives another by that name, and the settings of a
// third, with two functions that give a place and the way from it. Placeholder names: rename once
// the classes are known.
#include <functional>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_ee72b0.h"

struct Unk_249f330_Type;
extern Unk_249f330_Type* Unk_27d6178;

struct Unk_d67120_Self {
    u8 _0[0xe0];
    char field_e0[0x20];
};
PKMN_OFFSET_ASSERT(Unk_d67120_Self, field_e0, 0xe0);

struct Unk_d67490_Global {
    u8 _0[0x88];
    void* field_88;
    u8 _90[0x10];
    Unk_239a418_Ref<Unk_239a418> field_a0;
};
extern Unk_d67490_Global* Unk_27d6158;
PKMN_OFFSET_ASSERT(Unk_d67490_Global, field_a0, 0xa0);

struct Unk_d67490_Arg {
    u8 _0[0x88];
    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_d67490_Arg, field_90, 0x90);
extern Unk_d67490_Arg* Unk_24ba5a8;

Unk_239a418_Ref<Unk_239a418> Unk_ee7830(const Unk_ee72b0_Owner* self, s32 index);
Unk_239a418_Ref<Unk_239a418> Unk_ee78f0(const Unk_ee72b0_Owner* self);
Unk_ee72b0_190_Ref Unk_ee7920(const Unk_ee72b0_Owner* self);
Unk_239a418_Ref<Unk_239a418> Unk_e910e0(void* self);
Unk_239a418_Ref<Unk_239a418> Unk_e91100(void* self);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_ca8e20(void* self);
void Unk_ed2ed0(void* self, u32 value);
void Unk_e44850(void* self, void* settings);

// The type 0x71027da3e8's class.
class Unk_23de150 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    // Whether what it keeps at 0x398 is still there, and its place.
    bool Unk_HasTarget() const {
        return field_398.m_ptr != nullptr && field_398.m_ptr->field_54.load() != 0;
    }
    float32x4_t Unk_TargetPlace() const {
        if (!Unk_HasTarget())
            return float32x4_t{0.0f, 0.0f, 0.0f, 0.0f};
        return Unk_TargetOf(field_398.m_ptr).m_ptr->field_b0.field_0;
    }
    static Unk_239a418_Ref<Unk_23dc940> Unk_TargetOf(Unk_239a418_Handle* handle) {
        return handle != nullptr ? Unk_Lock<Unk_23dc940>(handle) : Unk_239a418_Ref<Unk_23dc940>();
    }

    u8 _60[0x50];
    Unk_23c1a68_Vec field_b0;
    u8 _c0[0x2d8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_398;
};
PKMN_OFFSET_ASSERT(Unk_23de150, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23de150, field_398, 0x398);

extern template Unk_239a418_Ref<Unk_23de150> Unk_Lock(Unk_239a418_Handle* handle);

struct alignas(16) Unk_d67490_Pair {
    f32 field_0[4];
};
using Unk_d67490_Way = std::function<bool(float32x4_t*, float32x4_t*)>;

struct Unk_d67490_Settings {
    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    void* field_18;
    Unk_239a418_Ref<Unk_239a418> field_20;
    Unk_d67490_Way field_30;
    Unk_d67490_Way field_60;
};
PKMN_OFFSET_ASSERT(Unk_d67490_Settings, field_60, 0x60);

inline const Unk_ee72b0_Owner* Unk_OwnerOf(const Unk_239a418_Ref<Unk_239a418>& owner) {
    return reinterpret_cast<const Unk_ee72b0_Owner*>(owner.m_ptr);
}

inline Unk_239a418_Ref<Unk_239a418> Unk_d67490_First(const Unk_d67490_Arg* arg) {
    return Unk_ee7830(Unk_OwnerOf(Unk_239a418_Ref<Unk_239a418>(arg->field_88)), 0);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_d67490_Second(const Unk_d67490_Arg* arg) {
    return Unk_ee78f0(Unk_OwnerOf(Unk_239a418_Ref<Unk_239a418>(arg->field_88)));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_d67490_Third(const Unk_d67490_Arg* arg) {
    return Unk_e910e0(Unk_239a418_Ref<Unk_239a418>(arg->field_90).m_ptr);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_d67490_Last(const Unk_d67490_Arg* arg) {
    return Unk_e91100(Unk_239a418_Ref<Unk_239a418>(arg->field_90).m_ptr);
}

// 0x7100d67120
void Unk_d67120(void* a0, void* a1) {
    const Unk_d67120_Self* self = static_cast<const Unk_d67120_Self*>(a0);
    u64 name = Unk_5cfaf0_Name::Hash(self->field_e0);
    Unk_239a418_Ref<Unk_239a418> object = Unk_d67490_First(static_cast<const Unk_d67490_Arg*>(a1));
    switch (name) {
        case Unk_5cfaf0_Name::Hash("a_wr0101"):
            Unk_ed2ed0(object.m_ptr, 2);
            break;
        case Unk_5cfaf0_Name::Hash("a_pl0101"):
        case 0x9a3df7d37db70b41:
        case 0xbe2a23d3926c354d:
        case 0xdb84420c2e30a84a:
        case 0xf5142f0c3c8ca51f:
        case 0x4bfdbfcd09095ca0:
        case 0x5513fccd0e4dc3d1:
            Unk_ed2ed0(object.m_ptr, 2);
            break;
        default:
            if (name == 0xdf864be11fd1f902)
                Unk_ed2ed0(object.m_ptr, 2);
            else
                Unk_ed2ed0(object.m_ptr, 1);
            break;
    }
}

inline Unk_239a418_Ref<Unk_23de150> Unk_d677d0_Lock(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<Unk_23de150>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_23de150>();
}

// From the place of the object Unk_ca8e20 gives to that of what it keeps at 0x398.
// 0x7100d677d0
Unk_d67490_Way Unk_d677d0() {
    return [](float32x4_t* place, float32x4_t* way) {
        Unk_239a418_Ref<Unk_23de150> object = Unk_d677d0_Lock(Unk_ca8e20(Unk_27d6178));
        if (object.m_ptr == nullptr)
            return false;
        float32x4_t target = object.m_ptr->Unk_TargetPlace();
        *reinterpret_cast<Unk_d67490_Pair*>(place) =
            reinterpret_cast<const Unk_d67490_Pair&>(object.m_ptr->field_b0);
        *way = target - *place;
        return true;
    };
}

// The place of the owner's object and the way it keeps.
// 0x7100d677f0
Unk_d67490_Way Unk_d677f0() {
    return [](float32x4_t* place, float32x4_t* way) {
        Unk_ee72b0_190_Ref object =
            Unk_ee7920(Unk_OwnerOf(Unk_239a418_Ref<Unk_239a418>(Unk_24ba5a8->field_88)));
        if (object.m_ptr == nullptr)
            return false;
        *reinterpret_cast<Unk_d67490_Pair*>(place) =
            reinterpret_cast<const Unk_d67490_Pair&>(object.m_ptr->field_1a8->field_f0);
        *way = object.m_ptr->field_1a8->field_e0 - *place;
        return true;
    };
}

// 0x7100d67490
void Unk_d67490(void*, void* a1) {
    const Unk_d67490_Arg* arg = static_cast<const Unk_d67490_Arg*>(a1);
    Unk_d67490_Global* global = Unk_27d6158;
    Unk_239a418_Ref<Unk_239a418> object = Unk_d67490_First(arg);
    Unk_239a418_Ref<Unk_239a418> third = Unk_d67490_Third(arg);
    Unk_239a418_Ref<Unk_239a418> other = Unk_d67490_Second(arg);
    Unk_239a418_Ref<Unk_239a418> last = Unk_d67490_Last(arg);
    void* p = global->field_88;
    Unk_d67490_Settings settings{last,         object,      other, p, global->field_a0,
                                 Unk_d677d0(), Unk_d677f0()};
    Unk_e44850(third.m_ptr, &settings);
}
