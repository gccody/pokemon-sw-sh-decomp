// Scope: common
//
// An object of the camp's that, more and more likely the longer it's on, has the first of a few
// kinds of objects told something. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23d4470.h"

struct Unk_ead0f0_Random;
struct Unk_24ba5a8_Data {
    u8 _0[0x98];
    Unk_ead0f0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_98, 0x98);
extern Unk_24ba5a8_Data* Unk_24ba5a8;
f32 Unk_ead150(Unk_ead0f0_Random* self, f32 max);

struct Unk_112eaf0;
f32 Unk_112eaf0_getField78(const Unk_112eaf0* self);

class Unk_1158640_Owner : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> Unk_1158640(const Unk_23d4470_Callable& callable);
};

struct Unk_11e39b0_Kind {
    u64 field_0[4];
};
struct Unk_11e39b0_Kinds {
    Unk_11e39b0_Kind field_0[9];
};
PKMN_SIZE_ASSERT(Unk_11e39b0_Kinds, 0x120);
Unk_11e39b0_Kinds Unk_117ae60(void* self);

struct Unk_11e39b0_Self {
    u8 _0[0x80];
    u8 field_80[0x2b0];
    Unk_1158640_Owner* field_330;
    u8 _338[0x4];
    bool field_33c;
    f32 field_340;
    u8 _344[0x8c];
    f32 field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_11e39b0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_11e39b0_Self, field_33c, 0x33c);
PKMN_OFFSET_ASSERT(Unk_11e39b0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_11e39b0_Self, field_3d0, 0x3d0);

// The functions of a callable that has one object do something, and of the one that looks for the
// first object it's true of.
struct Unk_SceneRef;
struct Unk_11268d0;
struct Unk_11268d0_arg1;
struct Unk_11268e0;
struct Unk_11268e0_arg1;
struct Unk_11e46e0;
struct Unk_11e46e0_arg1;
struct Unk_11e46f0;
struct Unk_11e46f0_arg1;
bool Unk_1126530(void* self, Unk_SceneRef* scene);
void Unk_11266e0_update();
void Unk_11268d0_set(const Unk_11268d0* self, Unk_11268d0_arg1* value);
void Unk_11268e0_set(const Unk_11268e0* self, Unk_11268e0_arg1* value);
bool Unk_11e4630(void* self, void* object) __attribute__((visibility("hidden")));
void Unk_11e46d0_update() __attribute__((visibility("hidden")));
void Unk_11e46e0_set(const Unk_11e46e0* self, Unk_11e46e0_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_11e46f0_set(const Unk_11e46f0* self, Unk_11e46f0_arg1* value)
    __attribute__((visibility("hidden")));

class Unk_11e39b0_Tell : public Unk_23d4470_Callable {
public:
    explicit Unk_11e39b0_Tell(const Unk_11e39b0_Kind& kind) {
        *reinterpret_cast<const Unk_11e39b0_Kind**>(field_20) = &kind;
        field_0 = reinterpret_cast<u64>(&Unk_11e4630);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11e46d0_update);
        field_10 = reinterpret_cast<u64>(&Unk_11e46e0_set);
        field_18 = reinterpret_cast<u64>(&Unk_11e46f0_set);
    }
};
class Unk_11e39b0_Find : public Unk_23d4470_Callable {
public:
    explicit Unk_11e39b0_Find(const Unk_23d4470_Callable& each) {
        *reinterpret_cast<const Unk_23d4470_Callable**>(field_20) = &each;
        field_0 = reinterpret_cast<u64>(&Unk_1126530);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11266e0_update);
        field_10 = reinterpret_cast<u64>(&Unk_11268d0_set);
        field_18 = reinterpret_cast<u64>(&Unk_11268e0_set);
    }
};

inline Unk_239a418_Ref<Unk_239a418> Unk_11e39b0_First(Unk_1158640_Owner* owner,
                                                      const Unk_23d4470_Callable& each) {
    return owner->Unk_1158640(Unk_11e39b0_Find(each));
}

inline const f32& Unk_11e39b0_Clamp(const f32& value, const f32& min, const f32& max) {
    return value < min ? min : value > max ? max : value;
}

static const f32 Unk_11e39b0_Least = 0.001f;

inline void Unk_11e39b0_TellOne(Unk_11e39b0_Self* self) {
    Unk_11e39b0_Kinds kinds = Unk_117ae60(self->field_80);
    for (const Unk_11e39b0_Kind& kind : kinds.field_0) {
        if (Unk_11e39b0_First(self->field_330, Unk_11e39b0_Tell(kind)).m_ptr != nullptr)
            break;
    }
}

// 0x71011e39b0
void Unk_11e39b0(void* a0) {
    Unk_11e39b0_Self* self = static_cast<Unk_11e39b0_Self*>(a0);
    if (self->field_33c)
        return;
    const f32 speed = self->field_340 + 0.2f;
    self->field_3d0 += Unk_112eaf0_getField78(reinterpret_cast<const Unk_112eaf0*>(self)) * speed;
    f32 chance = self->field_3d0 * 0.002f + 0.001f;
    chance = Unk_11e39b0_Clamp(chance, Unk_11e39b0_Least, 1.0f);
    if (Unk_ead150(Unk_24ba5a8->field_98, 1.0f) < chance) {
        Unk_11e39b0_TellOne(self);
        self->field_3d0 = -0.5f;
    }
}
