// Scope: common
// Whether an outline of three points at the object, or several of them, comes near or crosses what
// another matrix places. Placeholder names: rename once the classes are known.
#include <cstdlib>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Frame.h"
struct Unk_d5a3c0_Vector {
    float32x4_t v;
};
struct Unk_d5a3c0_Kind {
    u8 _0[0x19];
    bool field_19;
};
struct Unk_d5a3c0_Range {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
template <class T, u32 N>
struct Unk_d5a3c0_Array {
    const T& operator[](u64 at) const {
        if (static_cast<u32>(at) >= N)
            abort();
        return m_values[at];
    }

    T m_values[N];
};

// The list's objects, with their types' interface at 0x50.
class Unk_d5a3c0_Entry {
public:
    virtual void v0();

    u8 _8[0x50 - 0x8];
    u64 field_50;
    u8 _58[0x69 - 0x58];
    bool field_69;
};
PKMN_OFFSET_ASSERT(Unk_d5a3c0_Entry, field_69, 0x69);
class Unk_23ec308;
template <class T>
bool Unk_61a530(Unk_239a498* object);

class Unk_d5a3c0_Self {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14();

    u8 _8[0xb0 - 0x8];
    float32x4_t field_b0;
    u8 _c0[0x208 - 0xc0];
    Unk_d5a3c0_Entry** field_208;
    Unk_d5a3c0_Entry** field_210;
    u8 _218[0x6e0 - 0x218];
    float32x4_t field_6e0[3];
    u8 _710[0x730 - 0x710];
    float32x4_t field_730;
    u8 _740[0x758 - 0x740];
    float32x4_t Unk_At(u64 at) const { return field_730 + field_6e0[at]; }
    const float32x4_t& Unk_SideAt(u64 at) const { return field_7c0[at]; }
    s32 field_758;
    Unk_d5a3c0_Array<Unk_d5a3c0_Range, 2> field_75c;
    u8 _77c[0x7b0 - 0x77c];
    f32 field_7b0;
    f32 field_7b4;
    u8 _7b8[0x7c0 - 0x7b8];
    Unk_d5a3c0_Array<float32x4_t, 18> field_7c0;
    f32 field_8e0;
    u8 _8e4[4];
    s32 field_8e8;
    bool field_8ec;
    f32 field_8f0;
    f32 field_8f4;
    u8 _8f8[0xb98 - 0x8f8];
    s32 field_b98;
};
PKMN_OFFSET_ASSERT(Unk_d5a3c0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d5a3c0_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_d5a3c0_Self, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_d5a3c0_Self, field_75c, 0x75c);
PKMN_OFFSET_ASSERT(Unk_d5a3c0_Self, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_d5a3c0_Self, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_d5a3c0_Self, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_d5a3c0_Self, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_d5a3c0_Self, field_b98, 0xb98);

bool Unk_c81890(const float32x4_t& from,
                const float32x4_t& to,
                const float32x4_t& a,
                const float32x4_t& b,
                const float32x4_t& c,
                float32x4_t* out);
void Unk_c816a0(void* from, void* to, void* place, void* out);
bool Unk_d5a6c0(void* self,
                const Unk_Frame& frame,
                const float32x4_t& a,
                const float32x4_t& b,
                float32x4_t* out,
                f32 low,
                f32 high,
                f32 reach);

inline float32x4_t Unk_Vector(f32 x, f32 y, f32 z, f32 w) {
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, w});
}

// 0x7100d5a3c0
bool Unk_d5a3c0(void* a0, const void* a1) {
    Unk_d5a3c0_Self* self = static_cast<Unk_d5a3c0_Self*>(a0);
    const Unk_Frame& frame = *static_cast<const Unk_Frame*>(a1);
    if (!self->vf14() || self->field_b98 > 0)
        return false;
    f32 reach = self->field_75c[self->field_758].field_0;
    bool hit;
    {
        const float32x4_t p0 = self->field_730 + self->field_6e0[0];
        const float32x4_t p1 = self->field_730 + self->field_6e0[1];
        const float32x4_t p2 = self->field_730 + self->field_6e0[2];
        f32 high = self->field_7b4;
        f32 low = self->field_7b0;
        Unk_Frame inverse = Unk_Invert(frame);
        float32x4_t a = Unk_Transform(p0, inverse);
        float32x4_t b = Unk_Transform(p1, inverse);
        float32x4_t c = Unk_Transform(p2, inverse);
        float32x4_t from = Unk_Vector(0.0f, high, 0.0f, 0.0f);
        float32x4_t to = Unk_Vector(0.0f, low, 0.0f, 0.0f);
        hit = Unk_c81890(from, to, a, b, c, nullptr);
    }
    for (u64 i = 0; !hit && i < 3; ++i) {
        hit = Unk_d5a6c0(self, frame, self->Unk_At(i), self->Unk_At(i == 2 ? 0 : i + 1), nullptr,
                         self->field_7b0, self->field_7b4, reach);
    }
    if (!hit)
        return false;
    for (Unk_d5a3c0_Entry **it = self->field_208, **end = self->field_210; it != end; ++it) {
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(&(*it)->field_50);
        if (Unk_61a530<Unk_23ec308>(object)) {
            reinterpret_cast<Unk_d5a3c0_Kind*>(object)->field_19 = true;
            return true;
        }
    }
    return true;
}

// 0x7100d5a6c0
bool Unk_d5a6c0(void*,
                const Unk_Frame& frame,
                const float32x4_t& a0,
                const float32x4_t& b0,
                float32x4_t* out,
                f32 low,
                f32 high,
                f32 reach) {
    Unk_Frame inverse = Unk_Invert(frame);
    float32x4_t a = Unk_Transform(a0, inverse);
    float32x4_t b = Unk_Transform(b0, inverse);
    float32x4_t way = b - a;
    Unk_d5a3c0_Vector origin = {};
    Unk_d5a3c0_Vector nearest = {};
    Unk_c816a0(&origin, &a, &b, &nearest);
    if (reach * reach < Unk_Sum(nearest.v * nearest.v))
        return false;
    float32x4_t part = nearest.v - a;
    part[1] = 0.0f;
    float32x4_t flat = way;
    flat[1] = 0.0f;
    f32 length = Unk_Length(flat);
    f32 partLength = Unk_Length(part);
    f32 at = length > 0.0f ? partLength / length : 0.0f;
    float32x4_t place = a + way * at;
    if (!(place[1] >= low && place[1] <= high))
        return false;
    if (out != nullptr)
        *out = Unk_Transform(place, frame);
    return true;
}

void Unk_d5ad80(void* self, Unk_Frame& frame, float32x4_t& size, f32 width, f32 depth);
bool Unk_c81cf0(const float32x4_t& from,
                const float32x4_t& to,
                const float32x4_t& a2,
                const float32x4_t& a3,
                const float32x4_t& a4,
                const float32x4_t& a5,
                f32 x,
                f32 y,
                f32 z);

extern const float32x4_t Unk_1f07ae0;
extern const float32x4_t Unk_1f07b00;
extern const float32x4_t Unk_1f07b20;

struct Unk_d5a960_Box {
    Unk_Frame frame;
    float32x4_t size;
};
inline bool Unk_d5a960_Crosses(Unk_d5a960_Box box, const float32x4_t from, const float32x4_t to) {
    const Unk_Frame inverse = Unk_Invert(box.frame);
    return Unk_c81cf0(Unk_Transform(from, inverse), Unk_Transform(to, inverse), Unk_1f07ae0,
                      Unk_1f07b00, Unk_1f07b10, Unk_1f07b20, box.size[0], box.size[1], box.size[2]);
}

// NON_MATCHING: the inner loop's end is tested as `< 3` instead of `<= 2`, and two instructions of
// the remainder are swapped.
// 0x7100d5a960
bool Unk_d5a960(void* a0, const void* a1) {
    Unk_d5a3c0_Self* self = static_cast<Unk_d5a3c0_Self*>(a0);
    const Unk_Frame& frame = *static_cast<const Unk_Frame*>(a1);
    if (!self->vf14() || self->field_8e8 < 1)
        return false;
    const Unk_d5a3c0_Range& range = self->field_75c[self->field_758];
    f32 reach = range.field_4;
    f32 width = range.field_8;
    f32 depth = range.field_c;
    Unk_Frame b = frame;
    Unk_d5a3c0_Vector size = {};
    Unk_d5ad80(self, b, size.v, width + self->field_8f0, depth + self->field_8f4);
    float32x4_t place;
    if (self->field_8e0 > 0.0f) {
        place = self->field_b0;
        place[1] = self->field_730[1];
        reach = reach + self->field_8f0;
    } else {
        place = self->field_730;
    }
    const Unk_d5a960_Box box = {b, size.v};
    bool hit = false;
    for (s32 at = 0; at < self->field_8e8 * 3; at += 3) {
        for (u64 i = 0; i < 3;) {
            const u64 next = i + 1;
            const float32x4_t from = place + self->Unk_SideAt(at + i);
            const float32x4_t to = place + self->Unk_SideAt(at + static_cast<s32>(next % 3));
            if (reach > 0.0f && Unk_d5a6c0(self, frame, from, to, nullptr, self->field_7b0,
                                           self->field_7b4, reach)) {
                hit = true;
                goto done;
            }
            if (Unk_d5a960_Crosses(box, from, to)) {
                hit = true;
                goto done;
            }
            i = next;
        }
    }
done:
    self->field_8ec = hit;
    return hit;
}

// Moves the matrix to the middle of a box in front of it, and gives the box's half size.
// 0x7100d5ad80
void Unk_d5ad80(void* a0, Unk_Frame& frame, float32x4_t& size, f32 width, f32 depth) {
    const Unk_d5a3c0_Self* self = static_cast<const Unk_d5a3c0_Self*>(a0);
    size[0] = width * 0.5f;
    size[1] = (self->field_7b4 - self->field_7b0) * 0.5f;
    size[2] = depth * 0.5f;
    size[3] = 0.0f;
    Unk_Frame turn;
    turn.rows = Unk_RowsOf(Unk_RotationOf(frame.rows));
    turn.place = vdupq_n_f32(0.0f);
    Unk_Frame move;
    move.rows.x = float32x4_t{1.0f, 0.0f, 0.0f, 0.0f};
    move.rows.y = float32x4_t{0.0f, 1.0f, 0.0f, 0.0f};
    move.rows.z = float32x4_t{0.0f, 0.0f, 1.0f, 0.0f};
    move.place = Unk_Transform(Unk_Vector(0.0f, self->field_7b4 - size[1], size[2], 0.0f), turn);
    frame = Unk_Multiply(frame, move);
}
