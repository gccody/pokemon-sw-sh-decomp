// Scope: common
// The nearest of the placed objects of a kind, in the plane, from the four nearest ones kept in
// order. Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <types.h>
#include <algorithm>
#include <array>

#include "gflib3/Unk_VectorMath.h"

struct Unk_239a498;
struct Unk_23ea168;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_23ebb88 {
    static Unk_239a418_Type* Unk_GetType();
};
template <class T0>
bool Unk_61a530(Unk_239a498*);

struct Unk_d55870_Object_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_27d6158_Object {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u64 _8[0x9];
    Unk_d55870_Object_50 field_50;
    u8 _58[0x322];
    u8 field_37a;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Object, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27d6158_Object, field_37a, 0x37a);

struct Unk_d55870_Object_0 {
    virtual void vf0();
    u64 _8[0x9];
};
struct Unk_d55870_Object : Unk_d55870_Object_0, Unk_d55870_Object_50 {
    u64 _58[0xb];
    float32x4_t field_b0;
    u64 _c0[0x5c];
    u32 field_3a0;
};
PKMN_SIZE_ASSERT(Unk_d55870_Object, 0x3b0);

struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Object** field_b0;
    Unk_27d6158_Object** field_b8;
};
extern Unk_27d6158_Data_0* Unk_27d6158;

struct Unk_d55870_Entry {
    f32 field_0 = 3.4028234663852886e+38f;
    Unk_d55870_Object* field_8 = nullptr;
};

// 0x7100d55870
void* Unk_d55870() {
    Unk_27d6158_Data_0* list = Unk_27d6158;
    Unk_27d6158_Object** at = list->field_b0;
    Unk_d55870_Object_50* found;
    for (;; ++at) {
        found = &(*at)->field_50;
        if (Unk_61a530<Unk_23ea168>(reinterpret_cast<Unk_239a498*>(found)) && !(*at)->vf17())
            break;
    }
    float32x4_t from = static_cast<Unk_d55870_Object*>(found)->field_b0;
    std::array<Unk_d55870_Entry, 4> nearest;
    s32 count = 0;
    for (Unk_27d6158_Object **it = list->field_b0, **end = list->field_b8; it != end; ++it) {
        if (!((*it)->field_37a & 0x10) || (*it)->vf17())
            continue;
        Unk_d55870_Object_50* object = &(*it)->field_50;
        if (!Unk_IsKind(object->vf0(), Unk_23ebb88::Unk_GetType()))
            continue;
        Unk_d55870_Object* other = static_cast<Unk_d55870_Object*>(object);
        if (other->field_3a0 != 0)
            continue;
        float32x4_t way = vsetq_lane_f32(0.0f, from, 1) - vsetq_lane_f32(0.0f, other->field_b0, 1);
        f32 distance = Unk_Sum(way * way);
        if (distance < 4000000.0f) {
            Unk_d55870_Entry& entry = nearest.at(count);
            entry.field_0 = distance;
            entry.field_8 = other;
            if (count < 3)
                count++;
            std::sort(nearest.begin(), nearest.end(),
                      [](const Unk_d55870_Entry& a, const Unk_d55870_Entry& b) {
                          return a.field_0 < b.field_0;
                      });
        }
    }
    return count > 0 ? nearest[0].field_8 : nullptr;
}
