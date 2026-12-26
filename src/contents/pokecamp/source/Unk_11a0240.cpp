// Scope: common
// Steps of three of the camp Pokemon's classes, entries of the tables their vf7 adds
// (Unk_1192fc0.cpp). Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_119bb00.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"

struct Unk_ead0f0_Random;
struct Unk_24ba5a8_Data {
    u8 _0[0x98];
    Unk_ead0f0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_98, 0x98);
extern Unk_24ba5a8_Data* Unk_24ba5a8;

f32 Unk_ead150(Unk_ead0f0_Random* self, f32 max);
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);
const float32x4_t& Unk_1163690(Unk_241b640* self);
void Unk_116d920(void* self, u32 kind);
void Unk_11973d0(void* self, u64 position, u32 kind);
void Unk_1197420(void* self, void* rotation, u32 kind);

struct Unk_11a0240_Self {
    u8 _0[0xa4];
    f32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_11a0240_Self, field_a4, 0xa4);

inline f32 Unk_11a0240_Seconds(const Unk_23c1b18_Context& context) {
    return static_cast<f32>(static_cast<f64>(context.field_0->vf0(1)->field_8) / 1000000000.0);
}

// 0x71011a0240: after twenty seconds it may turn round.
Unk_1f2da68_Value Unk_11a0240(void* a0, const Unk_23c1b18_Context& context) {
    Unk_11a0240_Self* self = static_cast<Unk_11a0240_Self*>(a0);
    if (self->field_a4 >= 20.0f &&
        Unk_ead150(Unk_24ba5a8->field_98, 1.0f) <= Unk_11a0240_Seconds(context) * 0.8f) {
        const float32x4_t& from = Unk_1163690(static_cast<Unk_241b640*>(a0));
        float32x4_t rotation = Unk_Multiply(Unk_972c70(3.1415927f, 0.0f, 0.0f), from);
        Unk_116d920(Unk_11971b0(static_cast<Unk_241b640*>(a0)), 0);
        Unk_1197420(self, &rotation, 1);
        return {0x0c61a8126afdd175, 0};
    }
    self->field_a4 += Unk_11a0240_Seconds(context);
    return Unk_1f2da68;
}

struct Unk_11364c0;
bool Unk_11364c0_getField30c(const Unk_11364c0* self);
void Unk_1172eb0(Unk_241c218_Self* self, const Unk_241c218_Pair& arg);
bool Unk_11aab00(Unk_241b640* self, Unk_241c218_Pair* next);
Unk_1f2da68_Value Unk_11aaa70(void* self);
extern const Unk_241c218_Pair Unk_1f2da88;

struct Unk_11a9e30_Self {
    u8 _0[0xa8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_a8;
};
PKMN_OFFSET_ASSERT(Unk_11a9e30_Self, field_a8, 0xa8);
struct Unk_11a9e30_Target {
    u8 _0[0xb0];
    float32x4_t field_b0;
};

// 0x71011a9e30
Unk_1f2da68_Value Unk_11a9e30(void* a0) {
    Unk_11a9e30_Self* self = static_cast<Unk_11a9e30_Self*>(a0);
    Unk_239a418_Ref<Unk_27771c8> target = Unk_1139f10_Lock<Unk_27771c8>(self->field_a8);
    Unk_241c218_Self* sight = Unk_1197180(static_cast<Unk_241b640*>(a0));
    if (target.m_ptr == nullptr)
        return Unk_11aaa70(a0);
    Unk_116d920(Unk_11971b0(static_cast<Unk_241b640*>(a0)), 1);
    Unk_11973d0(
        a0, reinterpret_cast<u64>(&reinterpret_cast<Unk_11a9e30_Target*>(target.m_ptr)->field_b0),
        1);
    if (Unk_11364c0_getField30c(
            reinterpret_cast<const Unk_11364c0*>(Unk_1197110(static_cast<Unk_241b640*>(a0)))))
        return Unk_1f2da68;
    Unk_241c218_Pair next = Unk_1f2da88;
    if (Unk_11aab00(static_cast<Unk_241b640*>(a0), &next))
        return {next.field_0, next.field_8};
    const float32x4_t front = {0.0f, 0.0f, 200.0f, 0.0f};
    Unk_1172eb0(sight, reinterpret_cast<const Unk_241c218_Pair&>(front));
    return Unk_11aaa70(a0);
}

class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
template <>
bool Unk_IsKind<Unk_27e9f48>(const Unk_239a418_Type* type);
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

struct Unk_115bbc0;
struct Unk_115b9e0;
extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27ea710;
Unk_239a418_Ref<Unk_27771c8> Unk_1136fc0(const Unk_1139f10_Self* self);
u32 Unk_115bbc0_getField3b4(const Unk_115bbc0* self);
void* Unk_115b9e0_getField3a8(const Unk_115b9e0* self);
float32x4_t Unk_11b2a60(void* self);
float32x4_t Unk_115b870(void* self);
void Unk_1170e10(void* self, void* to, f32 ratio);
void Unk_11706e0(void* self, void* to);
u32 Unk_1108a50(void* self);
bool Unk_116cc60(void* self, u32 kind);

struct Unk_11acac0_Self {
    u8 _0[0x140];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_11acac0_Self, field_140, 0x140);

inline Unk_1139f10_Self* Unk_11acac0_Pokemon(void* self) {
    return reinterpret_cast<Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(self)));
}

inline Unk_239a418_Ref<Unk_27e9f48> Unk_11acac0_Camp() {
    return Unk_1139f10_Lock<Unk_27e9f48>(Unk_27ea710);
}

struct Unk_11acac0_Toy {
    Unk_11acac0_Toy() : field_8(false) {}
    explicit Unk_11acac0_Toy(void* toy) : field_0(toy), field_8(true) {}
    void* field_0;
    bool field_8;
};
inline Unk_11acac0_Toy Unk_11acac0_Held(void* a0) {
    Unk_239a418_Ref<Unk_27771c8> owner = Unk_1136fc0(Unk_11acac0_Pokemon(a0));
    if (owner.m_ptr != nullptr) {
        Unk_27e9f48* player = Unk_59bee0(owner.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>());
        if (player != nullptr &&
            Unk_115bbc0_getField3b4(reinterpret_cast<const Unk_115bbc0*>(player)) == 2)
            return Unk_11acac0_Toy(
                Unk_115b9e0_getField3a8(reinterpret_cast<const Unk_115b9e0*>(player)));
    }
    return Unk_11acac0_Toy();
}

// 0x71011acac0
Unk_1f2da68_Value Unk_11acac0(void* a0) {
    Unk_11acac0_Self* self = static_cast<Unk_11acac0_Self*>(a0);
    Unk_11acac0_Toy held = Unk_11acac0_Held(a0);
    if (held.field_0 != nullptr && held.field_8) {
        void* eyes = Unk_11971e0(static_cast<Unk_241b640*>(a0));
        float32x4_t at = Unk_11b2a60(held.field_0);
        Unk_1170e10(eyes, &at, 0.1f);
    } else {
        Unk_239a418_Ref<Unk_27e9f48> camp = Unk_11acac0_Camp();
        void* eyes = Unk_11971e0(static_cast<Unk_241b640*>(a0));
        float32x4_t at = Unk_115b870(camp.m_ptr);
        Unk_11706e0(eyes, &at);
    }
    u32 kind = Unk_1108a50(const_cast<Unk_1108730*>(*Unk_1197470(static_cast<Unk_241b640*>(a0))));
    void* mover = Unk_11971b0(static_cast<Unk_241b640*>(a0));
    if (kind == 0xff) {
        if (!Unk_116cc60(mover, 2))
            return Unk_1f2da68;
        self->field_140 = 0;
        return {0x64311db78587feba, 0};
    }
    if (!Unk_116cc60(mover, 3))
        return Unk_1f2da68;
    self->field_140 = 0;
    return {0xdf86b57fbd274005, 0};
}
