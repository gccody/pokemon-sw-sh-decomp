// Scope: common
// Two Pokemon of the camp that do something with each other: the motions that go
// together, one for each, are put in the scene's list (0x71011ff480), which is done as
// its time comes (0x71011fe790), and how the two start (0x71011fdcd0).
// Placeholder names: rename once the classes are known.
#include <cmath>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/common/framework.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_1127d00.h"
#include "unsorted/Unk_11fff10.h"

class Unk_ead0f0_Random;
struct Unk_1108a80_Self;
struct Unk_1134fa0;
struct Unk_1201510;
struct Unk_1201530;
f32 Unk_ead150(Unk_ead0f0_Random* random, f32 max);
Unk_1108a80_Self** Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
void Unk_1201480(void* storage) __attribute__((visibility("hidden")));
void Unk_1201500_update() __attribute__((visibility("hidden")));
void Unk_1201510_set(const Unk_1201510* self, Unk_1201510* value)
    __attribute__((visibility("hidden")));
void Unk_1201530_set(const Unk_1201530* self, Unk_1201530* value)
    __attribute__((visibility("hidden")));

struct Unk_11ff480_Global {
    u8 _0[0x98];
    Unk_ead0f0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_11ff480_Global, field_98, 0x98);
extern Unk_11ff480_Global* Unk_24ba5a8;

// The motions of two Pokemon that go together (Unk_110d070.cpp).
struct Unk_110bd20_Result {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_110a8a0_Result {
    u64 name;
    Unk_110bd20_Result first;
    Unk_110bd20_Result second;
};
struct Unk_110a8a0_Optional {
    Unk_110a8a0_Optional() : has(false) {}
    ~Unk_110a8a0_Optional() {
        if (has)
            has = false;
    }
    bool has;
    Unk_110a8a0_Result value;
};
PKMN_OFFSET_ASSERT(Unk_110a8a0_Optional, value, 8);
Unk_110a8a0_Optional Unk_110a8a0(const Unk_1108a80_Self* first, const Unk_1108a80_Self* second);

// A thing of the camp's with two references.
struct Unk_11ff6c0_Result {
    u64 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
};
Unk_11ff6c0_Result Unk_11ff6c0(void* self, u64 name);
void Unk_1200ca0(void* self, u64 name, void* value, bool a3);

class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_11ff480_Camp {
    u8 _0[0x60];
    Unk_1127d00_Owner* field_60;
    u8 _68[0x10];
    u32 field_78;
};

class Unk_11ff480_Self {
public:
    Unk_11ff480_Camp* Unk_FindCamp() const {
        Unk_239a418_Handle* handle = field_68.m_ptr;
        if (handle == nullptr)
            return nullptr;
        return reinterpret_cast<Unk_11ff480_Camp*>(
            Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(handle->field_60)));
    }

    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    u8 _70[8];
    u32 field_78[2];                // the kinds of the last two motions
    Unk_1139f10_Self* field_80[2];  // the two
    s32 field_90;                   // how many motions there were
    u8 _94;
    bool field_95;
    u8 _96[2];
    std::list<Unk_11fff10, Unk_2771620_Allocator<Unk_11fff10>> field_98;  // what's still to do

    u64 field_c8;  // the step
    s32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_11ff480_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11ff480_Self, field_95, 0x95);
PKMN_OFFSET_ASSERT(Unk_11ff480_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_11ff480_Self, field_98, 0x98);

// A Pokemon that starts its motion with another one (0x7101201480).
struct Unk_1201480_Capture {
    Unk_1134fa0* field_0;
    Unk_110bd20_Result field_8;
    Unk_1134fa0* field_20;
};
inline Unk_11fff10_Callable Unk_1201480_Callable(const Unk_1201480_Capture& capture) {
    return Unk_11fff10_Callable(capture,
                                {reinterpret_cast<void*>(Unk_1201480),
                                 reinterpret_cast<void (*)(void*)>(Unk_1201500_update),
                                 reinterpret_cast<void*>(Unk_1201510_set),
                                 reinterpret_cast<void (*)(void*, void*)>(Unk_1201530_set)});
}

inline void Unk_11ff480_Start(Unk_11ff480_Self* self, Unk_11ff480_Camp* camp, u64 name) {
    Unk_11ff6c0_Result place = Unk_11ff6c0(self, name);
    Unk_1200ca0(camp->field_60, 0x91f9ec803b4e9d02, &place, false);
}
inline void Unk_11ff480_Add(Unk_11ff480_Self* self,
                            Unk_1134fa0* pokemon,
                            const Unk_110bd20_Result& motion,
                            Unk_1134fa0* other) {
    self->field_98.push_back(
        {Unk_1201480_Callable({pokemon, motion, other}), Unk_ead150(Unk_24ba5a8->field_98, 1.0f)});
}

// 0x71011ff480
bool Unk_11ff480(void* a0, void* a1, void* a2) {
    Unk_11ff480_Self* self = static_cast<Unk_11ff480_Self*>(a0);
    Unk_1134fa0* first = static_cast<Unk_1134fa0*>(a1);
    Unk_1134fa0* second = static_cast<Unk_1134fa0*>(a2);
    UNK_CHECK(first != nullptr);
    UNK_CHECK(second != nullptr);
    Unk_11ff480_Camp* camp = self->Unk_FindCamp();
    Unk_110a8a0_Optional motions =
        Unk_110a8a0(*Unk_1134fa0_getField710Ptr(first), *Unk_1134fa0_getField710Ptr(second));
    if (!motions.has)
        return false;
    Unk_11ff480_Start(self, camp, motions.value.name);
    Unk_11ff480_Add(self, first, motions.value.first, second);
    Unk_11ff480_Add(self, second, motions.value.second, first);
    return false;
}

bool Unk_11fee00(void* self);
void Unk_11feed0(void* self);
bool Unk_11feff0(void* self, void* pokemon);
bool Unk_12007d0(void* owner, u64 hash, u64 out);
bool Unk_113a8e0(Unk_239a418* object);
void Unk_113aaa0(Unk_1139f10_Self* self, u32 kind);
void Unk_11393a0(Unk_1139f10_Self* self);

inline Unk_241c218_Pair Unk_11fe790_Id(u64 value) {
    Unk_241c218_Pair id;
    id.field_0 = value;
    id.field_8 = 0;
    return id;
}

// Counts down what's still to do, and does what's due.
inline void Unk_11fe790_Update(Unk_11ff480_Self* self) {
    for (Unk_11fff10& each : self->field_98) {
        each.field_80 -= 1.0f / 30.0f;
        if (each.field_80 <= 0.0f)
            reinterpret_cast<void (*)(void*)>(each.field_0.header.field_0)(each.field_0.storage);
    }
}

// 0x71011fe790: a frame of the two: what they were asked to do is started, and the scene goes on
// once both are ready.
bool Unk_11fe790(Unk_11ff480_Self* self) {
    Unk_11ff480_Camp* camp = self->Unk_FindCamp();
    switch (static_cast<u32>(self->field_c8)) {
        case 0: {
            Unk_11fe790_Update(self);
            self->field_98.remove_if([](const Unk_11fff10& each) { return each.field_80 <= 0.0f; });
            u32 kind;
            if (Unk_12007d0(camp->field_60, 0xb2dbe8aa934433d7, reinterpret_cast<u64>(&kind))) {
                bool done = false;
                switch (kind) {
                    case 0:
                    case 3:
                        UNK_CHECK(self->field_80[0] != nullptr);
                        if (self->field_80[1] != nullptr)
                            Unk_11ff480(self, self->field_80[0], self->field_80[1]);
                        else
                            done = Unk_11feff0(self, self->field_80[0]);
                        break;
                    case 1:
                        done = Unk_11fee00(self);
                        break;
                    case 2:
                        Unk_11feed0(self);
                        done = true;
                        break;
                    case 4:
                        for (Unk_1139f10_Self* one : self->field_80) {
                            if (one != nullptr)
                                Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(one),
                                            Unk_11fe790_Id(0x938e665d908d3199), 0);
                        }
                        done = true;
                        break;
                }
                for (Unk_1139f10_Self* one : self->field_80) {
                    if (one != nullptr)
                        Unk_113aaa0(one, 10);
                }
                if (done)
                    camp->field_60->Unk_Register(0x0fe1264f4eb883da, false);
            }
            bool ready = true;
            for (u32 i = 0; i < 2; ++i) {
                if (self->field_80[i] != nullptr)
                    ready &= Unk_113a8e0(self->field_80[i]);
            }
            if (self->field_95 == ready && camp->field_60->Unk_Take(0x73b910247371b33c)) {
                if (self->field_95) {
                    for (u32 i = 0; i < 2; ++i) {
                        Unk_1139f10_Self* one = self->field_80[i];
                        if (one != nullptr) {
                            Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(one),
                                        Unk_11fe790_Id(0x938e665d908d3199), 0);
                            Unk_11393a0(one);
                        }
                    }
                }
                ++self->field_c8;
            }
            break;
        }
        case 1:
            if (self->field_d0++ >= 15) {
                camp->field_60->Unk_Register(0xaffd8e50456618e1, false);
                return true;
            }
            break;
    }
    return false;
}

class Unk_27e9f48;
struct Unk_11364d0_Self;
class Unk_bc6eb0;
class Unk_2419c38;
struct Unk_bf05e0_Arg {};
Unk_2419c38* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg& arg);
struct Unk_1108730;
struct Unk_115b9f0;
Unk_239a418_Ref<Unk_27771c8> Unk_1136f20(const Unk_1139f10_Self* self);
Unk_239a418_Ref<Unk_239a418>* Unk_115b9f0_getField328Ptr(Unk_115b9f0* self);
Unk_239a418* Unk_1108730_getField58(const Unk_1108730* self);
bool Unk_1200670(void* owner, u64 hash, u64 out);
void Unk_12959b0(void* owner, u64 hash, void* told, bool arg);
void Unk_1131f60(Unk_2419ad0* self, Unk_1132310_Key key, f32 value);
u32 Unk_1108740(void* self);
u32 Unk_1108c50(void* self);
const Unk_5cfad0_Literal* Unk_1164e80(s32 index);
void Unk_1128e40(void* name);
void Unk_1129060(const Unk_5cfaf0_Name& name, Unk_239a418* object);
Unk_239a418_Ref<Unk_239a418> Unk_11f2be0();
float32x4_t Unk_115b710(void* camera);
float32x4_t Unk_1136950(Unk_11364d0_Self* self);
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);
void Unk_115c4c0(void* camera, const float32x4_t& rotation, f32 frames);

// The two that are to do something.
struct Unk_11fdcd0_Two {
    Unk_239a418_Ref<Unk_239a418> field_0[2];
};
// What the others are told of the two: their Pokemon, and whose they are.
struct Unk_11fdcd0_Told {
    Unk_239a418_Ref2<Unk_239a418> field_0[2];
    Unk_239a418_Ref2<Unk_239a418> field_10[2];
};
inline Unk_1139f10_Self* Unk_11fdcd0_PartOf(const Unk_239a418_Ref<Unk_239a418>& object) {
    return object.m_ptr != nullptr
               ? reinterpret_cast<Unk_1139f10_Self*>(
                     Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(object.m_ptr), Unk_bf05e0_Arg()))
               : nullptr;
}
inline Unk_1108a80_Self* Unk_11fdcd0_DataOf(Unk_1139f10_Self* pokemon) {
    return *Unk_1134fa0_getField710Ptr(reinterpret_cast<Unk_1134fa0*>(pokemon));
}
inline Unk_239a418_Ref2<Unk_239a418> Unk_11fdcd0_PersonOf(Unk_27e9f48* player) {
    return *Unk_115b9f0_getField328Ptr(reinterpret_cast<Unk_115b9f0*>(player));
}

// `field` takes over what `value` holds.
inline void Unk_11fdcd0_Set(Unk_239a418_Ref2<Unk_239a418>& field,
                            Unk_239a418_Ref2<Unk_239a418>&& value) {
    field.Swap(value);
}

// 0x71011fdcd0: the two are asked for, the others are told whose they are, each does the motion of
// its closeness, and the camera turns to them.
void Unk_11fdcd0(Unk_11ff480_Self* self) {
    Unk_11ff480_Camp* camp = self->Unk_FindCamp();
    Unk_11fdcd0_Two two = {};
    UNK_CHECK(Unk_1200670(camp->field_60, 0x1d001dbf9f080f4d, reinterpret_cast<u64>(&two)));
    for (u32 i = 0; i < 2; ++i)
        self->field_80[i] = Unk_11fdcd0_PartOf(two.field_0[i]);
    Unk_11fdcd0_Told told = {};
    for (u32 i = 0; i < 2; ++i) {
        if (self->field_80[i] == nullptr)
            continue;
        Unk_239a418_Ref<Unk_27771c8> owner = Unk_1136f20(self->field_80[i]);
        Unk_27e9f48* player =
            owner.m_ptr != nullptr ? Unk_59bee0<Unk_27e9f48>(owner.m_ptr, {}) : nullptr;
        Unk_11fdcd0_Set(
            told.field_0[i],
            Unk_239a418_Ref2<Unk_239a418>(Unk_1108730_getField58(
                reinterpret_cast<const Unk_1108730*>(Unk_11fdcd0_DataOf(self->field_80[i])))));
        Unk_11fdcd0_Set(
            told.field_10[i],
            Unk_239a418_Ref2<Unk_239a418>(static_cast<const Unk_239a418_Ref2<Unk_239a418>&>(
                player != nullptr ? Unk_11fdcd0_PersonOf(player)
                                  : Unk_239a418_Ref2<Unk_239a418>())));
    }
    Unk_12959b0(camp->field_60, 0xf9d2bfb873495f3b, &told, false);
    self->field_90 = 0;
    self->field_78[0] = 9;
    self->field_78[1] = 9;
    for (u32 i = 0; i < 2; ++i) {
        Unk_1139f10_Self* pokemon = self->field_80[i];
        if (pokemon == nullptr)
            continue;
        Unk_2419ad0* state = Unk_59bee0<Unk_2419ad0>(Unk_1139900_Owner(pokemon), {});
        if (state == nullptr)
            continue;
        const u32 index = Unk_1108c50(Unk_11fdcd0_DataOf(pokemon));
        if (index == 0x15)
            continue;
        Unk_1131f60(state, Unk_1139900_KeyOf(index), 0.0f);
        if (self->field_80[1] != nullptr) {
            Unk_1129060(Unk_1164e80(Unk_1108740(Unk_11fdcd0_DataOf(pokemon)))->Unk_5cfad0(),
                        pokemon);
        } else {
            Unk_5cfaf0_Name name =
                Unk_1164e80(Unk_1108740(Unk_11fdcd0_DataOf(pokemon)))->Unk_5cfad0();
            Unk_1128e40(&name);
        }
    }
    const float32x4_t from = Unk_115b710(Unk_11f2be0().m_ptr);
    float32x4_t place = Unk_1136950(reinterpret_cast<Unk_11364d0_Self*>(self->field_80[0]));
    if (self->field_80[1] != nullptr) {
        place = vmulq_n_f32(
            vaddq_f32(place, Unk_1136950(reinterpret_cast<Unk_11364d0_Self*>(self->field_80[1]))),
            0.5f);
    }
    const float32x4_t way = vsubq_f32(place, from);
    if (Unk_Length(way) > 1.1920928955078125e-07f) {
        const f32 yaw = atan2f(vgetq_lane_f32(way, 0), vgetq_lane_f32(way, 2));
        const float32x4_t level = Unk_Rotate(way, Unk_972c70(-yaw, 0.0f, 0.0f));
        const f32 pitch = atan2f(-vgetq_lane_f32(level, 1), vgetq_lane_f32(level, 2));
        const float32x4_t turn = Unk_972c70(yaw, pitch, 0.0f);
        const float32x4_t rotation = Unk_Multiply(Unk_972c70(3.1415927f, 0.0f, 0.0f), turn);
        Unk_115c4c0(Unk_11f2be0().m_ptr, rotation, 15.0f);
    }
    camp->field_78 = 3;
    UNK_CHECK(self->field_80[0] != nullptr);
    if (self->field_80[1] != nullptr)
        Unk_11ff480(self, self->field_80[0], self->field_80[1]);
    else
        Unk_11feff0(self, self->field_80[0]);
}
