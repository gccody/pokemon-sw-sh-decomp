// Scope: common
// More functions of Unk_1139f10_Self (src/contents/pokecamp/source/
// Unk_1139f10.h): what tests an object's id, the value it keeps for its
// target (+0x848, +0x84c), and its turn (0x710113a9a0). Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23d4470.h"

// A xoroshiro128+ generator (as in src/unsorted/Unk_136bd20.cpp).
class Unk_113a9a0_Random {
public:
    u64 Unk_Next() {
        u64 s0 = field_0;
        u64 s1 = field_8;
        u64 result = s0 + s1;
        s1 ^= s0;
        field_0 = ((s0 << 24) | (s0 >> 40)) ^ s1 ^ (s1 << 16);
        field_8 = (s1 << 37) | (s1 >> 27);
        return result;
    }

    // A number below `max`: the low bits of draws, until one is below it.
    u32 Unk_Below(u32 max) {
        u32 mask = ~0u >> __builtin_clz(max - 1);
        u32 value;
        do {
            value = Unk_Next() & mask;
        } while (value >= max);
        return value;
    }

    u64 field_0;
    u64 field_8;
};

// The global that holds the generator (as in src/unsorted/Unk_136bd20.cpp).
struct Unk_24ba5a8_Type {
    u8 _0[0x98];
    Unk_113a9a0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_98, 0x98);

extern Unk_24ba5a8_Type* Unk_24ba5a8;

bool Unk_1144340(Unk_239a418_Ref<Unk_239a418> object);
// What the camp's objects aim at (src/unsorted/Unk_121ab80.cpp has its type).
class Unk_27771c8;
void Unk_1138c70(Unk_1139f10_Self* self, Unk_239a418_Ref<Unk_27771c8> target);
bool Unk_1172950(u64 self);
void Unk_1172e40(Unk_241c218_Self* self);
u32 Unk_1108720_call(const Unk_1108720* self);
void Unk_1161430(Unk_239a418* self, u64 id);
u32 Unk_116f450(void* self, s32 index);
void Unk_116f370(void* self, u32 value);
void Unk_113aaa0(Unk_1139f10_Self* self, u32 arg);

// 0x710113a690
bool Unk_113a690(Unk_239a418* object) {
    return Unk_1139f10_IsId(object, 0x3e836ebcc16920e2);
}

// What the object is asked and told before it goes to its target.
struct Unk_765ab0;
struct Unk_1108730;
class Unk_27e9f48;
const Unk_765ab0* Unk_1108730_getField58(const Unk_1108730* self);
u32 Unk_765ab0_call(const Unk_765ab0* self);
bool Unk_1109190(f32 chance);
void Unk_1139190(Unk_1139f10_Self* self);
bool Unk_1144140(Unk_239a418_Ref<Unk_239a418> object);
bool Unk_1144240(Unk_239a418_Ref<Unk_239a418> object);
bool Unk_115ade0(Unk_27e9f48* camp, Unk_239a418_Ref<Unk_27771c8> owner);
Unk_239a418_Ref<Unk_27771c8> Unk_115b4a0(Unk_27e9f48* camp, Unk_23d4470_Callable callable);
void Unk_116c4d0(void* self, bool arg);
bool Unk_116deb0(void* self);
void Unk_116df70(void* self, bool arg);

// The functions of a callable that finds another object that's coming: called, destroyed, copied,
// moved.
struct Unk_113e3f0;
struct Unk_113e3f0_arg1;
struct Unk_113e400;
struct Unk_113e400_arg1;
bool Unk_113e2e0(void*, void*) __attribute__((visibility("hidden")));
void Unk_113e3e0_update() __attribute__((visibility("hidden")));
void Unk_113e3f0_set(const Unk_113e3f0*, Unk_113e3f0_arg1*) __attribute__((visibility("hidden")));
void Unk_113e400_set(const Unk_113e400*, Unk_113e400_arg1*) __attribute__((visibility("hidden")));
inline Unk_23d4470_Callable Unk_113e2e0_Callable(Unk_1139f10_Self** found) {
    Unk_23d4470_Callable callable;
    *reinterpret_cast<Unk_1139f10_Self***>(callable.field_20) = found;
    callable.field_0 = reinterpret_cast<u64>(&Unk_113e2e0);
    callable.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_113e3e0_update);
    callable.field_10 = reinterpret_cast<u64>(&Unk_113e3f0_set);
    callable.field_18 = reinterpret_cast<u64>(&Unk_113e400_set);
    return callable;
}

inline Unk_11364d0_Vector Unk_1138c70_Zero() {
    Unk_11364d0_Vector zero;
    zero.v = vdupq_n_f32(0.0f);
    return zero;
}

// Whether `owner` is what it's going to already.
inline bool Unk_1138c70_IsTarget(const Unk_1139f10_Self* self, Unk_239a418_Ref<Unk_27771c8> owner) {
    if (self->field_4f8.m_ptr == nullptr || !Unk_115f6b0(self->field_4f8.m_ptr) ||
        !(self->field_500 == 1 || self->field_500 == 3 || self->field_500 == 4))
        return false;
    return owner.Get() == Unk_1139900_TargetOwner(self).Get();
}

// How likely it is that one with a condition doesn't recover.
inline f32 Unk_1138c70_Chance(u32 condition) {
    f32 chances[6] = {};
    chances[2] = 0.33f;
    chances[3] = 0.25f;
    return chances[static_cast<s32>(condition)];
}

// 0x7101138c70
void Unk_1138c70(Unk_1139f10_Self* self, Unk_239a418_Ref<Unk_27771c8> target) {
    if (Unk_1138c70_IsTarget(self, Unk_239a418_Ref<Unk_27771c8>(target.m_ptr)))
        return;
    if (self->field_500 == 5) {
        Unk_239a418_Ref<Unk_239a418> pokemon(reinterpret_cast<Unk_239a418*>(self->field_710));
        u32 condition = Unk_765ab0_call(
            Unk_1108730_getField58(reinterpret_cast<const Unk_1108730*>(pokemon.m_ptr)));
        if (Unk_1109190(1.0f - Unk_1138c70_Chance(condition))) {
            Unk_1161430(self, 0x46177123c0441b18);
            return;
        }
        if (Unk_1144240(Unk_239a418_Ref<Unk_239a418>(self)))
            return;
        Unk_1139190(self);
    } else if (Unk_1144140(Unk_239a418_Ref<Unk_239a418>(self))) {
        return;
    }
    Unk_27e9f48* camp =
        reinterpret_cast<Unk_27e9f48*>(Unk_59bee0(target.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>()));
    Unk_1139f10_Self* found = nullptr;
    Unk_115b4a0(camp, Unk_113e2e0_Callable(&found));
    if (!Unk_115ade0(camp, Unk_1139f10_Lock<Unk_27771c8>(self->field_68)))
        return;
    Unk_241c218_Pair id;
    id.field_0 = 0x15b6bfb6d5d5b688;
    id.field_8 = 0;
    if (Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(self), id, 0)) {
        Unk_11364d0_Self* turning = reinterpret_cast<Unk_11364d0_Self*>(self);
        turning->field_760 = Unk_1138c70_Zero();
        turning->field_30c = false;
        turning->field_30d = false;
        Unk_116c4d0(turning->field_370, false);
        if ((turning->field_308 == 4 || turning->field_308 == 1) &&
            !Unk_116deb0(turning->field_370))
            Unk_116df70(turning->field_370, true);
    } else {
        self->field_4f8.Reset();
    }
}

// 0x710113a6e0
void Unk_113a6e0(Unk_1139f10_Self* self, Unk_239a418_Ref<Unk_27771c8> target, u32 value) {
    if (Unk_1144340(Unk_239a418_Ref<Unk_239a418>(self))) {
        self->field_84c = value;
    } else {
        self->field_848 = value;
        Unk_1138c70(self, Unk_239a418_Ref<Unk_27771c8>(target.m_ptr));
    }
}

// 0x710113a7b0
void Unk_113a7b0(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_27771c8>& target) {
    if (self->field_84c != 0) {
        Unk_113a6e0(self, Unk_239a418_Ref<Unk_27771c8>(target.m_ptr), self->field_84c);
        self->field_84c = 0;
    }
}

// 0x710113a8e0
bool Unk_113a8e0(Unk_239a418* object) {
    return Unk_1139f10_IsId(object, 0xf037268a5af0b7f7);
}

// 0x710113a940
bool Unk_113a940(Unk_239a418* object) {
    return Unk_1139f10_IsId(object, 0xcd3374a0b8dcd2f8);
}

// 0x710113a9a0
bool Unk_113a9a0(Unk_1139f10_Self* self) {
    if (!Unk_1172950(reinterpret_cast<u64>(self->field_4e0)))
        return false;
    if (Unk_1108720_call(self->field_710) >= 220 && Unk_24ba5a8->field_98->Unk_Below(100) < 10 &&
        !self->field_851) {
        self->field_851 = true;
        Unk_116f370(self->field_450, Unk_116f450(self->field_450, 4));
        return false;
    }
    self->field_851 = false;
    Unk_1172e40(self->field_4e0);
    Unk_1161430(self, 0xa43769c1d2e74412);
    Unk_113aaa0(self, 0);
    return true;
}
