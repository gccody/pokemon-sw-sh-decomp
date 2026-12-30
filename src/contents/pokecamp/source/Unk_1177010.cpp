// Scope: common
// Once Unk_1178ea0 is ready and the owner has an Unk_23a0708, takes a size (+0xc0) from that one's
// box and gives the owner two shapes: "pokemon", with the key "free", and "pokemon_avoid", with the
// keys "wait", "walk" and "run". Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <algorithm>

#include <types.h>

#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5db1b0.h"
#include "unsorted/Unk_1163f80.h"
#include "unsorted/Unk_d0c0.h"

class Unk_23a0708;

// The shape's functions (src/unsorted/Unk_1163f80.cpp), and what makes one (it's given the
// address of an Unk_New, which it doesn't read).
struct Unk_115f260_Arg;
struct Unk_New {};
Unk_241b710_Self* Unk_115f260(Unk_115f260_Arg* arg, Unk_239a418_Allocator* allocator);
void Unk_5d99d0(Unk_239a418* owner, const Unk_239a418_Ref<Unk_23c1b18>& child);
void Unk_1164020(Unk_241b710_Self* self, const u64& key, const Unk_241b710_Vec& position, f32 size);
void Unk_11640a0(Unk_241b710_Self* self, const u64& key);
struct Unk_1164140;
struct Unk_1164140_arg1;
void Unk_1164140_set(Unk_1164140* self, const Unk_1164140_arg1* value);
extern const Unk_241b710_Vec Unk_1f07ae0;

bool Unk_1178ea0(void* self, void* context);
struct Unk_1178b00;
u64 Unk_1178b00_getFielda0(const Unk_1178b00* self);

// The box around a model (src/gflib3/Unk_671f40.cpp).
struct Unk_672240_Box {
    Unk_672240_Box() {}
    Unk_672240_Box(const Unk_672240_Box& other)
        : field_0(other.field_0), field_10(other.field_10) {}

    float32x4_t field_0;
    float32x4_t field_10;
};
PKMN_SIZE_ASSERT(Unk_672240_Box, 0x20);
Unk_672240_Box Unk_672240(void* model);

struct Unk_1177010_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    u8 _70[0x50];
    f32 field_c0;  // how far the box reaches along x or z, whichever is more
};
PKMN_OFFSET_ASSERT(Unk_1177010_Self, field_c0, 0xc0);

inline Unk_27771c8* Unk_1177010_Owner(const Unk_1177010_Self* self) {
    return Unk_1139900_Owner(reinterpret_cast<const Unk_1139f10_Self*>(self));
}

inline Unk_239a418_Ref<Unk_23c1b18> Unk_1177010_Hold(Unk_23c1b18* part) {
    if (part != nullptr)
        static_cast<Unk_239a458*>(part)->vf4();
    Unk_239a418_Ref<Unk_23c1b18> ref;
    ref.m_ptr = part;
    return ref;
}

inline Unk_115f260_Arg* Unk_AddressOf(const Unk_New& object) {
    return reinterpret_cast<Unk_115f260_Arg*>(&const_cast<Unk_New&>(object));
}

inline Unk_241b710_Self* Unk_1177010_MakeShape(Unk_27771c8* owner) {
    Unk_241b710_Self* shape = Unk_115f260(Unk_AddressOf(Unk_New()), owner->field_8);
    Unk_5d99d0(owner, Unk_1177010_Hold(reinterpret_cast<Unk_23c1b18*>(shape)));
    return shape;
}

inline void Unk_1177010_SetName(Unk_241b710_Self* shape, const Unk_5cfaf0_Name& name) {
    Unk_1164140_set(reinterpret_cast<Unk_1164140*>(shape),
                    reinterpret_cast<const Unk_1164140_arg1*>(&name));
}

// How far a box reaches from its middle, along each axis.
inline float32x4_t Unk_1177010_Reach(const Unk_672240_Box& box) {
    return vmaxq_f32(vnegq_f32(box.field_0), box.field_10);
}

// 0x7101177010
bool Unk_1177010(void* a0, void* a1) {
    Unk_1177010_Self* self = static_cast<Unk_1177010_Self*>(a0);
    bool ready = Unk_1178ea0(self, a1);
    void* model = Unk_59bee0<Unk_23a0708>(Unk_1177010_Owner(self), {});
    const u64 part = Unk_1178b00_getFielda0(reinterpret_cast<const Unk_1178b00*>(self));
    ready &= model != nullptr;
    ready &= part != 0;
    if (!ready)
        return ready;

    Unk_241b710_Self* free = Unk_1177010_MakeShape(Unk_1177010_Owner(self));
    Unk_241b710_Self* shape = Unk_1177010_MakeShape(Unk_1177010_Owner(self));
    const float32x4_t reach = Unk_1177010_Reach(Unk_672240(model));
    self->field_c0 = std::max(vgetq_lane_f32(reach, 0), vgetq_lane_f32(reach, 2));
    Unk_1164020(free, Unk_5cfaf0_Name("free").field_0, Unk_1f07ae0, self->field_c0);
    Unk_11640a0(free, Unk_5cfaf0_Name("free").field_0);
    Unk_1177010_SetName(free, "pokemon");
    Unk_1164020(shape, Unk_5cfaf0_Name("wait").field_0, Unk_1f07ae0, self->field_c0);
    Unk_1164020(shape, Unk_5cfaf0_Name("walk").field_0, Unk_1f07ae0, self->field_c0 + 30.0f);
    Unk_1164020(shape, Unk_5cfaf0_Name("run").field_0, Unk_1f07ae0, self->field_c0 + 30.0f);
    Unk_11640a0(shape, Unk_5cfaf0_Name("wait").field_0);
    Unk_1177010_SetName(shape, "pokemon_avoid");
    return ready;
}
