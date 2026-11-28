// Scope: common
// Unk_241b710's functions (src/unsorted/Unk_1163f80.h): adding a keyed shape
// to its list (slot 20), selecting one by key, setting its callable and the
// test of a pair of them (slot 21), and pushing a pair of them apart (slot
// 19), written as free functions over its layout (Unk_241b710_Self). Its
// constructor, destructors and type getter are members of the class, declared
// below with its bases.
#include <arm_neon.h>
#include <types.h>
#include <cfloat>

#include "unsorted/Unk_1163f80.h"

struct Unk_112e3d0;
// Whether the object takes part (its +0x75 flag).
bool Unk_112e3d0_getField75(const Unk_112e3d0* self);
// The object's position, and its scale.
const Unk_241b710_Vec& Unk_112ea00(Unk_241b710_Self* self);
const f32& Unk_112e660(Unk_241b710_Self* self);
// Moves the object to a position (the four floats, though its name spells
// two words).
struct Unk_241c218_Pair;
void Unk_112e920(Unk_239a418* self, const Unk_241c218_Pair& position);

// 0x7101164020
void Unk_1164020(Unk_241b710_Self* self,
                 const u64& key,
                 const Unk_241b710_Vec& position,
                 f32 size) {
    self->vf20(key, {0, position, size});
}

// 0x7101164060
void Unk_1164060(Unk_241b710_Self* self, u64 key, const Unk_241b710_Vec& position, f32 size) {
    Unk_241b710_Shape shape = {0, position, size};
    self->vf20(key, shape);
}

// 0x71011640a0: selects the shape of `key`, if the list has one.
void Unk_11640a0(Unk_241b710_Self* self, const u64& key) {
    for (Unk_241b710_Entry& entry : self->field_80) {
        if (entry.first == key) {
            self->field_b0 = &entry.second;
            return;
        }
    }
}

// 0x71011640e0
void Unk_11640e0(Unk_241b710_Self* self, u64 key) {
    for (Unk_241b710_Entry& entry : self->field_80) {
        if (entry.first == key) {
            self->field_b0 = &entry.second;
            return;
        }
    }
}

// The length of a vector, and the vector scaled to length 1 (zero stays
// zero).
static float32x4_t Unk_11642c0_LengthSq(float32x4_t v) {
    float32x4_t sq = vmulq_f32(v, v);
    float32x2_t sum = vadd_f32(vget_high_f32(sq), vget_low_f32(sq));
    sum = vpadd_f32(sum, sum);
    return vcombine_f32(sum, sum);
}

static f32 Unk_11642c0_Length(float32x4_t v) {
    return vgetq_lane_f32(vsqrtq_f32(Unk_11642c0_LengthSq(v)), 0);
}

static float32x4_t Unk_11642c0_Normalize(float32x4_t v) {
    float32x4_t lengthSq = Unk_11642c0_LengthSq(v);
    float32x4_t rsqrt = vrsqrteq_f32(lengthSq);
    for (int i = 0; i < 2; i++)
        rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(lengthSq, rsqrt)));
    uint32x4_t nonzero = vmvnq_u32(vceqq_f32(lengthSq, vdupq_n_f32(0.0f)));
    return vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(vmulq_f32(v, rsqrt)), nonzero));
}

// A position kept above the ground (y >= 0).
static float32x4_t Unk_11642c0_AboveGround(float32x4_t position) {
    if (vgetq_lane_f32(position, 1) < 0.0f)
        position = vsetq_lane_f32(0.0f, position, 1);
    return position;
}

static void Unk_11642c0_MoveTo(Unk_241b710_Self* self, float32x4_t position) {
    position = Unk_11642c0_AboveGround(position);
    Unk_112e920(self, reinterpret_cast<const Unk_241c218_Pair&>(position));
}

// NON_MATCHING: the distance and the reach are scheduled differently (the
// second radius's multiply comes after the squares in the original) and
// their registers follow; the rest is the same.
// 0x71011642c0: slot 19, pushes the two apart when their selected shapes
// (spheres, kind 0) overlap and both accept it, each by its share of the
// overlap: the other's weight over both (FLT_MAX: one that doesn't move).
void Unk_11642c0(Unk_241b710_Self* self, Unk_241b710_Self* other) {
    if (self->field_b0 == nullptr || other->field_b0 == nullptr)
        return;
    if (!Unk_112e3d0_getField75(reinterpret_cast<const Unk_112e3d0*>(self)) ||
        !Unk_112e3d0_getField75(reinterpret_cast<const Unk_112e3d0*>(other)))
        return;
    u32 kind = self->field_b0->field_0;
    u32 otherKind = other->field_b0->field_0;
    if (kind != 0 || otherKind != 0)
        return;

    float32x4_t center = vaddq_f32(Unk_112ea00(self).v, self->field_b0->field_10.v);
    float32x4_t otherCenter = vaddq_f32(Unk_112ea00(other).v, other->field_b0->field_10.v);
    f32 radius = self->field_b0->field_20 * Unk_112e660(self);
    f32 otherRadius = other->field_b0->field_20 * Unk_112e660(other);

    float32x4_t diff = vsubq_f32(center, otherCenter);
    f32 distance = Unk_11642c0_Length(diff);
    f32 reach = radius + otherRadius;
    if (distance <= reach && self->vf21(other)) {
        float32x4_t dir = Unk_11642c0_Normalize(diff);
        f32 overlap = reach - distance;
        f32 share = other->field_b8 / (other->field_b8 + self->field_b8);
        if (self->field_b8 == FLT_MAX)
            share = 0.0f;
        if (other->field_b8 == FLT_MAX)
            share = 1.0f;

        Unk_11642c0_MoveTo(self, vaddq_f32(Unk_112ea00(self).v, vmulq_n_f32(dir, overlap * share)));
        Unk_11642c0_MoveTo(
            other, vsubq_f32(Unk_112ea00(other).v, vmulq_n_f32(dir, overlap * (1.0f - share))));
    }
}

// 0x7101164160: slot 20, adds a shape under `key`.
void Unk_1164160(Unk_241b710_Self* self, u64 key, const Unk_241b710_Shape& shape) {
    self->field_80.emplace_back(key, shape);
}

// 0x7101164240: slot 21, whether each one's callable accepts the other.
// NON_MATCHING: the original masks each call's result (and #1) before the
// two are combined, this masks once after; the registers differ with it.
bool Unk_1164240(Unk_241b710_Self* self, Unk_241b710_Self* other) {
    bool accepted = self->field_c0.Accepts(other);
    bool accepts = other->field_c0.Accepts(self);
    return accepted && accepts;
}

// 0x71011644f0: sets the callable to a copy of `other`.
void Unk_11644f0(Unk_241b710_Self* self, const Unk_241b710_Callable& other) {
    self->field_c0 = other;
}

// The bases of Unk_241b710, from its destructor: it stores the vtables of
// Unk_2399bf0 (0x7102399c00) and then of Unk_23c1b18 (0x71023c1b28) as it
// goes down, releasing a reference at each level (+0x68, then +0x58).
//
// Unk_23c1b18 is the shape of Unk_239a418 (src/gflib3/Unk_239a418.h), not a
// class on it: its interface at +0x48 has 12 slots (Unk_239a458's 6, then 6
// pure ones), where a class on Unk_239a418 can't add any to its +0x48
// vtable, and its destructor stores no Unk_239a418 vtable. Its slots 2-5 are
// Unk_239a418's functions emitted again for it (src/unsorted/Unk_9782c0.cpp).
// Its destructor (0x7100979270) and constructor (0x71005db220) are another
// TU's; the destructor is spelled out here, as Unk_241b710's inlines it.
class Unk_23c1b18_Interface : public Unk_239a458 {
public:
    // Named after the primary slots of Unk_2399bf0 that override them.
    virtual u32 vf7() = 0;
    virtual u32 vf8() = 0;
    virtual void vf9() = 0;
    virtual u8 vf10() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
};

class Unk_23c1b18 : public Unk_239a418_Base, public Unk_23c1b18_Interface, public Unk_239a498 {
public:
    ~Unk_23c1b18() override {}
    Unk_239a418_Ref<Unk_239a418_Handle> vf2() override;
    void vf3() override;
    void vf4() override;
    void vf5() override;

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
PKMN_SIZE_ASSERT(Unk_23c1b18, 0x60);
PKMN_OFFSET_ASSERT(Unk_23c1b18, m_handle, 0x58);

// Unk_2399bf0 (vtable 0x7102399c00, 14 slots): its constructor 0x71005db1b0
// takes a byte it stores at +0x62 (the other three bytes from +0x60 are
// 0x80); slots 7-10 return +0x60 and +0x70, set and get +0x74.
class Unk_2399bf0 : public Unk_23c1b18 {
public:
    explicit Unk_2399bf0(u8 arg);
    ~Unk_2399bf0() override {}
    const Unk_239a418_Type* vf_type() override;
    u32 vf7() override;
    u32 vf8() override;
    void vf9() override;
    u8 vf10() override;
    virtual void vf11();
    void vf12() override;
    void vf13() override;

    u32 field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    u32 field_70;
    u8 field_74;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_74, 0x74);

// The class of the type 0x71027d8f98 (its getter is out of line), the base
// of Unk_241b710 and Unk_2419550 (vtable 0x7102419560): both constructors
// pass Unk_2399bf0 0xff and set +0x75 and +0x78 the same way. Its slots
// 12-18 are the ones both vtables share (0x710112e420...). Its destructor
// has nothing to do.
class Unk_27d8f98 : public Unk_2399bf0 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_27d8f98() : Unk_2399bf0(0xff), field_75(1), field_78(0) {}
    void vf12() override;
    void vf13() override;
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();

    u8 field_75;
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_27d8f98, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_27d8f98, field_78, 0x78);

// Unk_241b710 (vtable 0x710241b720), the layout of Unk_241b710_Self. Its
// destructor is the key function: the vtables, the D0 and the destructor
// thunks are this TU's. Slots 19-21 are Unk_11642c0, Unk_1164160 and
// Unk_1164240 above.
// claims Unk_241b710
class Unk_241b710 : public Unk_27d8f98 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }

    Unk_241b710();
    ~Unk_241b710() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf19(Unk_241b710* other);
    virtual void vf20(u64 key, const Unk_241b710_Shape& shape);
    virtual bool vf21(Unk_241b710* other);

    Unk_241b710_List field_80;
    Unk_241b710_Shape* field_b0;
    f32 field_b8;
    Unk_241b710_Callable field_c0;
    u64 field_140;
};
PKMN_SIZE_ASSERT(Unk_241b710, 0x150);
PKMN_OFFSET_ASSERT(Unk_241b710, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_241b710, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_241b710, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_241b710, field_140, 0x140);

// 0x7101163f80
Unk_241b710::Unk_241b710() : field_b0(nullptr), field_b8(1.0f), field_140(0) {}

// 0x7101164560, 0x7101164640 (D0), thunks 0x7101164790/0x7101164870 (+0x48)
// and 0x7101164a30/0x7101164b10 (+0x50).
Unk_241b710::~Unk_241b710() {}

// 0x7101164720, thunks 0x7101164950 (+0x48) and 0x71011649c0 (+0x50).
const Unk_239a418_Type* Unk_241b710::vf_type() {
    return Unk_GetType();
}
