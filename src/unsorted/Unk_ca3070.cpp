// Scope: common
//
// The update of an object on Unk_23e0b50's shape that turns its owner towards something named
// (field_110): the place it's at is asked for, and the owner's object told to face it.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d4d590.h"

class Unk_23dd820 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23e4758 : public Unk_27effd0_Owner {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd820::Unk_GetType());
        return &type;
    }
};

class Unk_b33500_Self : public Unk_239a418 {};
struct Unk_b4c060;
struct Unk_ca3070_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_ca3070_Global, field_78, 0x78);
extern Unk_ca3070_Global* Unk_24ba5a8;

struct Unk_ca3070_Self {
    u8 _0[0x70];
    Unk_27effd0_Owner* field_70;
    u8 _78[0x98];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_ca3070_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ca3070_Self, field_110, 0x110);

Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
void Unk_ca0df0(void* self);
class Unk_b33500;
struct Unk_13c7f70_Place;
Unk_13c7f70_Place Unk_13c9150(Unk_239a418_Ref<Unk_b33500> system,
                              const s64& name,
                              Unk_239a418_Ref<Unk_239a418> object);
void Unk_d27000(Unk_239a418_Ref<Unk_b33500> system,
                Unk_239a418_Ref<Unk_239a418_Handle> handle,
                const float32x4_t& place,
                f32 rate);
void Unk_d27650(void* object, void* position, u32, u32, bool, bool);

namespace {
const u64 kNoName = 0xcbf29ce484222645;

// The object as a T, or null when it isn't one.
template <class T>
inline T* Unk_Cast(Unk_27effd0_Owner* object) {
    Unk_239a498& interface = *object;
    return Unk_61a530<T>(&interface) ? &static_cast<T&>(interface) : nullptr;
}

struct Unk_ca3070_Place {
    float32x4_t value;
};
// The functions as they're called here, with the references they take by value: their declarations
// (as elsewhere) have pointers for them, and leave out the last one of the first, which it doesn't
// read. An argument like that is passed as the address of a copy, so it's the same call.
using Unk_PlaceOf = Unk_ca3070_Place (*)(Unk_239a418_Ref<Unk_b33500_Self> system,
                                         const u64& name,
                                         Unk_239a418_Ref<Unk_239a418> object);
using Unk_Face = void (*)(Unk_239a418_Ref<Unk_b33500_Self> system,
                          Unk_239a418_Ref<Unk_239a418_Handle> handle,
                          const Unk_ca3070_Place& place,
                          f32 angle);
using Unk_Turn = void (*)(Unk_239a418_Ref<Unk_239a418> object,
                          const Unk_ca3070_Place& place,
                          u32,
                          u32,
                          u32,
                          u32);
}  // namespace

// 0x7100ca3070
void Unk_ca3070(void* a0) {
    Unk_ca3070_Self* self = static_cast<Unk_ca3070_Self*>(a0);
    Unk_ca0df0(self);
    if (self->field_110 == kNoName)
        return;
    Unk_27effd0_Owner* owner = self->field_70;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = owner->vf2();
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    const Unk_ca3070_Place place =
        reinterpret_cast<Unk_PlaceOf>(Unk_13c9150)(system, self->field_110, owner);
    reinterpret_cast<Unk_Face>(Unk_d27000)(system, handle, place, 0.0174532924f);
    if (Unk_23e4758* object = Unk_Cast<Unk_23e4758>(self->field_70))
        reinterpret_cast<Unk_Turn>(Unk_d27650)(object, place, 2, 0, 1, 0);
}
