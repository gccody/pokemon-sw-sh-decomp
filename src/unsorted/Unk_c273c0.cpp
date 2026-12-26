// Scope: common
// An object's drawing is moved to a place in steps, and so is its part; it's turned by the input;
// and it's set up: its two pairs of numbers, its tilt and the flag of its part. All of that is done
// while the drawing object is held. 0x7100efb240 (src/unsorted/Unk_efb240.cpp) does the same with
// pairs it looks up. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>

#include <cmath>

#include "gflib3/Unk_VectorMath.h"

// What a drawing object keeps its users in: how many hold it, its key and who makes that.
class Unk_c273c0_Maker {
public:
    virtual u64 vf0();
};
struct Unk_c273c0_Users {
    u64 _0[0xa];
    u32 field_50;
    s32 field_54;
    u64 field_58;
    Unk_c273c0_Maker* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c273c0_Users, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c273c0_Users, field_60, 0x60);

struct Unk_ea3d10;
struct Unk_ea47d0;
struct Unk_ea47f0;
u8* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
f32* Unk_ea47d0_getFieldc0Ptr(Unk_ea47d0*);
f32* Unk_ea47f0_getFieldc8Ptr(Unk_ea47f0*);
bool Unk_ea4740(const void* input, u64 mask);
void Unk_c33bc0(void* a0, f32 angle);
extern Unk_ea3d10* Unk_24ba608;

struct Unk_c273c0_Pair {
    u64 field_0;
    u64 field_8;
};
union Unk_c273c0_Vector {
    Unk_c273c0_Pair pair;
    float32x4_t v;
};
// A rotation, by its four numbers.
struct alignas(16) Unk_c273c0_Rotation {
    Unk_c273c0_Rotation(float32x4_t q) { vst1q_f32(&x, q); }
    f32 x, y, z, w;
};
struct Unk_c273c0_Part {
    u64 _0[0x1b];
    u8 field_d8;
    u8 _d9[0x17];
    Unk_c273c0_Vector field_f0;

    void Unk_Set(float32x2_t v) { field_f0.v = vcombine_f32(v, vdup_n_f32(1.0f)); }
};
PKMN_OFFSET_ASSERT(Unk_c273c0_Part, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_c273c0_Part, field_f0, 0xf0);
struct Unk_c273c0_Body {
    u64 _0[0x14];
    Unk_c273c0_Part* field_a0;
    u8 _a8[0x48];
    Unk_c273c0_Vector field_f0;
    u8 _100[0x10];
    Unk_c273c0_Rotation field_110;
};
PKMN_OFFSET_ASSERT(Unk_c273c0_Body, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c273c0_Body, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_c273c0_Body, field_110, 0x110);

class Unk_c273c0_Object {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();

    void AddUser() {
        Unk_c273c0_Users* users = field_58;
        if (users->field_58 == 0)
            users->field_58 = users->field_60->vf0();
        __atomic_fetch_add(&users->field_54, 1, __ATOMIC_ACQ_REL);
    }
    void RemoveUser() {
        Unk_c273c0_Users* users = field_58;
        if (__atomic_fetch_sub(&users->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            users->field_60 = nullptr;
            vf3();
        }
    }
    void Turn(Unk_c273c0_Rotation v) { field_1a8->field_110 = v; }

    u8 _8[0x50];
    Unk_c273c0_Users* field_58;
    u8 _60[0x148];
    Unk_c273c0_Body* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_c273c0_Object, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c273c0_Object, field_1a8, 0x1a8);

// Holds a drawing object while it's changed.
class Unk_c273c0_Hold {
public:
    explicit Unk_c273c0_Hold(Unk_c273c0_Object* object) : m_ptr(object) {
        if (m_ptr != nullptr)
            m_ptr->AddUser();
    }
    ~Unk_c273c0_Hold() {
        if (m_ptr != nullptr)
            m_ptr->RemoveUser();
    }
    Unk_c273c0_Object* operator->() const { return m_ptr; }

private:
    Unk_c273c0_Object* m_ptr;
};

struct Unk_c273c0_Self {
    // Where the part is to go.
    float32x2_t Unk_Goal() const { return float32x2_t{field_188, field_18c}; }
    const Unk_c273c0_Vector& Unk_Place() const {
        return Unk_c273c0_Hold(field_100)->field_1a8->field_f0;
    }
    void Unk_SetPlace(const Unk_c273c0_Vector& place) {
        Unk_c273c0_Hold(field_100)->field_1a8->field_f0 = place;
    }
    // The same for its part, of which only two numbers are used.
    const Unk_c273c0_Vector& Unk_PartPlace() const {
        return Unk_c273c0_Hold(field_100)->field_1a8->field_a0->field_f0;
    }

    u64 _0[0x20];
    Unk_c273c0_Object* field_100;
    u8 _108[0x160 - 0x108];
    bool field_160;
    Unk_c273c0_Vector field_170;
    f32 field_180;
    bool field_184;
    f32 field_188;
    f32 field_18c;
    f32 field_190;
    bool field_194;
    bool field_195;
    bool field_196;
    bool field_197;
};
PKMN_OFFSET_ASSERT(Unk_c273c0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c273c0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_c273c0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_c273c0_Self, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_c273c0_Self, field_190, 0x190);

inline float32x4_t Unk_c273c0_Flat(float32x4_t v) {
    return vcombine_f32(vget_low_f32(v), float32x2_t{0.0f, 0.0f});
}

// Starts moving the part to a place, to be there in six steps.
// 0x7100c266b0
void Unk_c266b0(void* a0, f32 x, f32 y) {
    Unk_c273c0_Self* self = static_cast<Unk_c273c0_Self*>(a0);
    self->field_184 = false;
    self->field_188 = x;
    self->field_18c = y;
    const float32x4_t from = Unk_c273c0_Flat(self->Unk_PartPlace().v);
    self->field_190 = Unk_Length(from - float32x4_t{x, y, 0.0f, 0.0f}) / 6.0f;
}

// Moves it a step, unless it's there.
// 0x7100c26d80
void Unk_c26d80(void* a0) {
    Unk_c273c0_Self* self = static_cast<Unk_c273c0_Self*>(a0);
    if (self->field_160)
        return;
    const Unk_c273c0_Vector& place = self->Unk_Place();
    if (Unk_Length(place.v - self->field_170.v) <= self->field_180) {
        self->Unk_SetPlace(self->field_170);
        self->field_160 = true;
    } else {
        const float32x4_t way = Unk_Normalize(self->field_170.v - place.v);
        Unk_c273c0_Hold object(self->field_100);
        object->field_1a8->field_f0.v = way * self->field_180 + place.v;
    }
}

// The same for the part.
// 0x7100c27000
void Unk_c27000(void* a0) {
    Unk_c273c0_Self* self = static_cast<Unk_c273c0_Self*>(a0);
    if (self->field_184)
        return;
    const float32x4_t from = Unk_c273c0_Flat(self->Unk_PartPlace().v);
    const float32x4_t to = vcombine_f32(self->Unk_Goal(), vdup_n_f32(0.0f));
    if (Unk_Length(from - to) <= self->field_190) {
        Unk_c273c0_Hold(self->field_100)->field_1a8->field_a0->Unk_Set(self->Unk_Goal());
        self->field_184 = true;
    } else {
        const float32x4_t place = from + Unk_Normalize(to - from) * self->field_190;
        Unk_c273c0_Hold object(self->field_100);
        object->field_1a8->field_a0->Unk_Set(vget_low_f32(place));
    }
}

// How far to turn: one way or the other by two buttons, or else the larger of two numbers of the
// input.
inline f32 Unk_c272c0_Amount(const Unk_c273c0_Self* self, u8* input) {
    if (self->field_195) {
        const bool back = Unk_ea4740(input, 0x1000);
        const bool forth = Unk_ea4740(input, 0x4000);
        if (!back) {
            if (forth)
                return 1.0f;
        } else {
            if (!forth)
                return -1.0f;
        }
    }
    f32 x = 0.0f;
    f32 y = 0.0f;
    if (self->field_196)
        x = *Unk_ea47d0_getFieldc0Ptr(reinterpret_cast<Unk_ea47d0*>(input));
    if (self->field_197)
        y = *Unk_ea47f0_getFieldc8Ptr(reinterpret_cast<Unk_ea47f0*>(input));
    return std::fabs(x) < std::fabs(y) ? y : x;
}

// Turns the object by that.
// 0x7100c272c0
// NON_MATCHING: whether the second button is pressed too is tested alone here; the original tests
// it together with the first again.
void Unk_c272c0(void* a0) {
    Unk_c273c0_Self* self = static_cast<Unk_c273c0_Self*>(a0);
    if (!self->field_194)
        return;
    Unk_c33bc0(self, Unk_c272c0_Amount(self, Unk_ea3d10_getField70Ptr(Unk_24ba608)) *
                         (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * 6.0f));
}

extern const Unk_c273c0_Pair Unk_1f23b70;
extern const Unk_c273c0_Pair Unk_1f23b80;
void Unk_c34680(void*);
float32x4_t Unk_972c70(f32, f32, f32);

// 0x7100c273c0
// NON_MATCHING: the rotation comes out of the call as four floats and is put together again (an
// ext); as a float32x4_t the third hold's null lane is copied out of line instead.
void Unk_c273c0(Unk_c273c0_Self* self) {
    Unk_c34680(self);
    Unk_c273c0_Hold(self->field_100)->field_1a8->field_f0.pair = Unk_1f23b70;
    Unk_c273c0_Hold(self->field_100)->field_1a8->field_a0->field_f0.pair = Unk_1f23b80;
    Unk_c273c0_Hold(self->field_100)
        ->Turn(Unk_972c70(
            0.0f, nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * -5.0f, 0.0f));
    Unk_c273c0_Hold(self->field_100)->field_1a8->field_a0->field_d8 = 1;
}
