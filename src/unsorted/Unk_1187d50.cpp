// Scope: common
// Where a camp object goes when it's placed: in front of the object it belongs to, turned to it
// and handed to it, or, without one, at a random place away from the camp's own object.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"

class Unk_ead0f0_Random;

struct Unk_1187d50_Self {
    u8 _0[0xe0];
    float32x4_t field_e0;
};
PKMN_OFFSET_ASSERT(Unk_1187d50_Self, field_e0, 0xe0);

struct Unk_1187d50_Item {
    u8 _0[0x10];
    Unk_1139f10_Self* field_10;
    bool field_18;
};
PKMN_OFFSET_ASSERT(Unk_1187d50_Item, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1187d50_Item, field_18, 0x18);

// What the owner's transform is: its rotation and its position.
struct Unk_1187d50_Owner {
    u8 _0[0xa0];
    float32x4_t field_a0;
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1187d50_Owner, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1187d50_Owner, field_b0, 0xb0);

struct Unk_1187d50_Global {
    u8 _0[0x98];
    Unk_ead0f0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1187d50_Global, field_98, 0x98);

// The area: from and to, for x and for z.
struct Unk_1187d50_Area {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};

extern Unk_1187d50_Global* Unk_24ba5a8;
extern Unk_1187d50_Area Unk_27eb1f0 __attribute__((visibility("hidden")));
extern float32x4_t Unk_27eb210 __attribute__((visibility("hidden")));

f32 Unk_ead150(Unk_ead0f0_Random* self, f32 max);
float32x4_t Unk_972c70(f32, f32, f32);
bool Unk_113a1c0(const Unk_1139f10_Self* self);
Unk_239a418_Ref<Unk_27771c8> Unk_1136f20(const Unk_1139f10_Self* self);
void Unk_112e750(Unk_241b710_Self* self, const Unk_11364d0_Vector& rotation);
void Unk_112e920(Unk_239a418* self, const Unk_241c218_Pair& position);
void Unk_1137090(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_27771c8>& owner);
void Unk_1137360(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_27771c8>& owner);
void Unk_11373f0(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_27771c8>& owner);
void Unk_1137b30(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_27771c8>& owner);
void Unk_1137bd0(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_27771c8>& owner);
void Unk_1137dc0(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_27771c8>& owner);

inline f32 Unk_1187d50_Between(const f32& from, const f32& to) {
    return Unk_ead150(Unk_24ba5a8->field_98, to - from) + from;
}

inline Unk_1187d50_Owner* Unk_1187d50_OwnerOf(Unk_1187d50_Item* item) {
    return reinterpret_cast<Unk_1187d50_Owner*>(Unk_1136f20(item->field_10).m_ptr);
}

// 350 in front of the owner, turned to it, then handed to it.
template <void (*Hand)(Unk_1139f10_Self*, const Unk_239a418_Ref<Unk_27771c8>&)>
inline void Unk_1187d50_PlaceInFront(Unk_1187d50_Item* item) {
    Unk_1187d50_Owner* owner = Unk_1187d50_OwnerOf(item);
    float32x4_t rotation = owner->field_a0;
    float32x4_t position =
        owner->field_b0 + Unk_Rotate(float32x4_t{0.0f, 0.0f, 350.0f, 0.0f}, rotation);
    Unk_112e920(item->field_10, reinterpret_cast<const Unk_241c218_Pair&>(position));
    item->field_18 = true;
    Unk_1139f10_Self* object = item->field_10;
    float32x4_t turned = Unk_Multiply(Unk_972c70(3.1415927f, 0.0f, 0.0f), rotation);
    Unk_112e750(reinterpret_cast<Unk_241b710_Self*>(object),
                reinterpret_cast<const Unk_11364d0_Vector&>(turned));
    object = item->field_10;
    Hand(object, Unk_1136f20(object));
}

// The same, and then turned as the owner is.
template <void (*Hand)(Unk_1139f10_Self*, const Unk_239a418_Ref<Unk_27771c8>&)>
inline void Unk_1187d50_PlaceTurned(Unk_1187d50_Item* item) {
    Unk_1187d50_PlaceInFront<Hand>(item);
    Unk_11364d0_Vector rotation =
        reinterpret_cast<const Unk_11364d0_Vector&>(Unk_1187d50_OwnerOf(item)->field_a0);
    Unk_112e750(reinterpret_cast<Unk_241b710_Self*>(item->field_10), rotation);
}

// At random in the area, at least 600 from the camp's own object.
inline void Unk_1187d50_PlaceAtRandom(Unk_1187d50_Self* self, Unk_1187d50_Item* item) {
    float32x4_t place;
    do {
        f32 x = Unk_1187d50_Between(Unk_27eb1f0.field_0, Unk_27eb1f0.field_4);
        f32 z = Unk_1187d50_Between(Unk_27eb1f0.field_8, Unk_27eb1f0.field_c);
        place = vcombine_f32(float32x2_t{x, 0.0f}, float32x2_t{z, 0.0f});
    } while (Unk_Length(self->field_e0 - place) < 600.0f);
    float32x4_t position = place + Unk_27eb210;
    Unk_112e920(item->field_10, reinterpret_cast<const Unk_241c218_Pair&>(position));
    item->field_18 = true;
    f32 angle = Unk_ead150(Unk_24ba5a8->field_98, 1.0f) * 3.1415927f;
    Unk_1139f10_Self* object = item->field_10;
    Unk_11364d0_Vector rotation;
    rotation.v = Unk_972c70(angle + angle, 0.0f, 0.0f);
    Unk_112e750(reinterpret_cast<Unk_241b710_Self*>(object), rotation);
}

inline bool Unk_1187d50_HasOwner(Unk_1187d50_Item* item) {
    return Unk_113a1c0(item->field_10) && Unk_1136f20(item->field_10).m_ptr != nullptr;
}

// 0x7101187d50
void Unk_1187d50(void* a0, void* a1) {
    Unk_1187d50_Item* item = static_cast<Unk_1187d50_Item*>(a1);
    if (Unk_1187d50_HasOwner(item))
        Unk_1187d50_PlaceInFront<Unk_1137bd0>(item);
    else
        Unk_1187d50_PlaceAtRandom(static_cast<Unk_1187d50_Self*>(a0), item);
}

// 0x71011880f0
void Unk_11880f0(void* a0, void* a1) {
    Unk_1187d50_Item* item = static_cast<Unk_1187d50_Item*>(a1);
    if (Unk_1187d50_HasOwner(item))
        Unk_1187d50_PlaceInFront<Unk_1137dc0>(item);
    else
        Unk_1187d50_PlaceAtRandom(static_cast<Unk_1187d50_Self*>(a0), item);
}

// 0x7101188fe0
void Unk_1188fe0(void* a0, void* a1) {
    Unk_1187d50_Item* item = static_cast<Unk_1187d50_Item*>(a1);
    if (Unk_1187d50_HasOwner(item))
        Unk_1187d50_PlaceInFront<Unk_1137090>(item);
    else
        Unk_1187d50_PlaceAtRandom(static_cast<Unk_1187d50_Self*>(a0), item);
}

// 0x7101189380
void Unk_1189380(void* a0, void* a1) {
    Unk_1187d50_Item* item = static_cast<Unk_1187d50_Item*>(a1);
    if (Unk_1187d50_HasOwner(item))
        Unk_1187d50_PlaceInFront<Unk_1137360>(item);
    else
        Unk_1187d50_PlaceAtRandom(static_cast<Unk_1187d50_Self*>(a0), item);
}

// NON_MATCHING: the store of the random rotation comes after its address is taken (the original
// has it before; in the functions above, with the same code, it's after).
// 0x7101189720
void Unk_1189720(void* a0, void* a1) {
    Unk_1187d50_Item* item = static_cast<Unk_1187d50_Item*>(a1);
    if (Unk_1187d50_HasOwner(item))
        Unk_1187d50_PlaceTurned<Unk_11373f0>(item);
    else
        Unk_1187d50_PlaceAtRandom(static_cast<Unk_1187d50_Self*>(a0), item);
}

// NON_MATCHING: as 0x7101189720.
// 0x7101189b00
void Unk_1189b00(void* a0, void* a1) {
    Unk_1187d50_Item* item = static_cast<Unk_1187d50_Item*>(a1);
    if (Unk_1187d50_HasOwner(item))
        Unk_1187d50_PlaceTurned<Unk_1137b30>(item);
    else
        Unk_1187d50_PlaceAtRandom(static_cast<Unk_1187d50_Self*>(a0), item);
}
