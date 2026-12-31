// Scope: common
//
// The step of the mover that follows what a camera looks at (vtable 0x71023e9938,
// src/unsorted/Unk_d3aae0.h). Placeholder names: rename once the classes are known.
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_d34f60.h"
#include "unsorted/Unk_d3aae0.h"

// The easing functions by kind.
extern f32 (*Unk_23c1e98[])(f32);
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);

struct Unk_Vector {
    float32x4_t value;
};

class Unk_23de150 : public Unk_239a418 {
public:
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual Unk_Vector vf47();

    static const Unk_239a418_Type* Unk_GetType();
};

extern template Unk_239a418_Ref<Unk_23de150> Unk_Lock<Unk_23de150>(Unk_239a418_Handle* handle);

template <class T>
inline const T& Unk_ClampTo(const T& value, const T& min, const T& max) {
    return value < min ? min : max < value ? max : value;
}

inline bool Unk_IsAlive(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}

template <class T>
inline Unk_239a418_Ref<T> Unk_LockOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<T>(handle.m_ptr) : Unk_239a418_Ref<T>();
}

// The type 0x71027da5b8 (src/unsorted/types/Unk_cac7b0.cpp).
struct Unk_27da5b8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27da5a8::Unk_GetType());
        return &type;
    }
};

// Its description: what it follows, or a place, and how.
class Unk_d38550_Desc : public Unk_d39c60_Desc {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_27da5b8::Unk_GetType(); }

    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    float32x4_t field_a0;
    u32 field_b0;
    f32 field_b4;
    f32 field_b8;
    f32 field_bc;  // how many frames it takes
    u32 field_c0;  // the easing
    bool field_c4;
};
PKMN_OFFSET_ASSERT(Unk_d38550_Desc, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d38550_Desc, field_c4, 0xc4);

struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027771c8.
struct Unk_27771c8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

// What it can follow (type 0x71027d6130).
class Unk_27d6130 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }

    u8 _60[0x50];
    float32x4_t field_b0;  // its place
};
PKMN_OFFSET_ASSERT(Unk_27d6130, field_b0, 0xb0);

inline void Unk_Assign(Unk_239a418_Ref<Unk_239a418_Handle>& to,
                       const Unk_239a418_Ref<Unk_239a418_Handle>& from) {
    Unk_239a418_Ref<Unk_239a418_Handle> copy(from);
    std::swap(to.m_ptr, copy.m_ptr);
}

// Turns a way and its angles into the two places.
inline void Unk_ToPlaces(Unk_ce9be0_Value& view,
                         const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    Unk_239a418_Ref<Unk_23de150> camera = Unk_LockOf<Unk_23de150>(handle);
    const float32x4_t aside = camera.m_ptr->vf47().value;
    const float32x4_t target = view.field_10 + aside;
    view.field_10 = target;
    const float32x4_t turn = Unk_972c70(view.field_20[0], view.field_20[1], 0.0f);
    view.field_0 = target + Unk_Rotate(view.field_0, turn);
    view.field_20[0] = 0.0f;
    view.field_20[1] = 0.0f;
}

void Unk_d38a60(Unk_23e9938* self);

// 0x7100d38550
void Unk_23e9938::vf5(Unk_d39c60_Desc& base) {
    Unk_d38550_Desc* desc = base.Unk_Cast<Unk_d38550_Desc>();
    if (!Unk_IsAlive(field_58))
        return;
    Unk_239a418_Ref<Unk_23de150> camera = Unk_LockOf<Unk_23de150>(field_58);
    if (!desc->field_c4 && field_f0 == 1)
        return;
    field_11c = desc->field_c4;
    if (Unk_IsAlive(desc->field_90)) {
        Unk_Assign(field_f8, desc->field_90);
        reinterpret_cast<Unk_Vector&>(field_100) = Unk_Vector();
        field_114 = true;
    } else {
        Unk_Assign(field_f8, nullptr);
        reinterpret_cast<Unk_Vector&>(field_100) =
            reinterpret_cast<const Unk_Vector&>(desc->field_a0);
        field_114 = false;
    }
    field_118 = desc->field_b4;
    field_110 = desc->field_b0;
    field_60 = desc->field_10;
    field_a0.Set(field_60);
    field_160 = desc->field_10;
    field_1a0 = desc->field_10;
    if (field_11c) {
        field_120 = desc->field_10;
        Unk_ToPlaces(field_120, field_58);
    }
    Unk_d38a60(this);
    if (desc->field_b8 > 0.0f)
        field_a0.field_2c = desc->field_b8;
    field_a0.field_3c = desc->field_bc > 0.0f ? 1.0f / desc->field_bc : 1.0f;
    field_a0.field_38 = desc->field_c0;
    field_e0 = 0.0f;
    field_f0 = 1;
}

// 0x7100d38a60
void Unk_d38a60(Unk_23e9938* self) {
    if (!Unk_IsAlive(self->field_58))
        return;
    Unk_239a418_Ref<Unk_23de150> camera = Unk_LockOf<Unk_23de150>(self->field_58);
    if (self->field_114 && !Unk_IsAlive(self->field_f8))
        return;
    self->field_60 = self->field_160;
    Unk_ToPlaces(self->field_60, self->field_58);
    const float32x4_t from = self->field_60.field_10;
    float32x4_t to;
    if (self->field_114) {
        Unk_239a418_Ref<Unk_27d6130> target;
        target = Unk_LockOf<Unk_27d6130>(self->field_f8);
        to = target.m_ptr->field_b0 +
             vsetq_lane_f32(self->field_160.field_10[1], vdupq_n_f32(0.0f), 1);
    } else {
        to = self->field_100;
    }
    to = from + (to - from) * self->field_118;
    self->field_a0.field_10 = to;
    switch (self->field_110) {
        case 0:
            reinterpret_cast<Unk_Vector&>(self->field_a0.field_0) =
                reinterpret_cast<const Unk_Vector&>(self->field_60.field_0);
            break;
        case 1:
            self->field_a0.field_0 = to + (self->field_60.field_0 - self->field_60.field_10);
            break;
    }
    self->field_a0.field_20[0] = 0.0f;
    self->field_a0.field_20[1] = 0.0f;
}

// 0x7100d38ed0
void Unk_d38ed0(void* a0) {
    Unk_23e9938* self = static_cast<Unk_23e9938*>(a0);
    if (!Unk_IsAlive(self->field_58))
        return;
    Unk_239a418_Ref<Unk_23de150> camera = Unk_LockOf<Unk_23de150>(self->field_58);
    Unk_d38a60(self);
    Unk_d39c60_Target view = self->field_a0;
    if (self->field_e0 < 1.0f) {
        self->field_e0 += self->field_a0.field_3c;
        self->field_e0 = Unk_ClampTo(self->field_e0, 0.0f, 1.0f);
        f32 rate;
        if (self->field_a0.field_38 != -1 &&
            (rate = Unk_23c1e98[self->field_a0.field_38](self->field_e0)) < 1.0f) {
            Unk_ce9be0_Value from;
            if (self->field_11c)
                from = self->field_120;
            else
                from = self->field_60;
            static_cast<Unk_ce9be0_Value&>(view) = Unk_ce9be0(from, self->field_a0, rate);
        }
    } else {
        self->field_11c = false;
    }
    self->field_1e0 = view.field_0;
    self->field_1f0 = view.field_10;
    view.field_0 = view.field_0 - view.field_10;
    const float32x4_t aside = camera.m_ptr->vf47().value;
    view.field_10 = self->field_1f0 - aside;
    float32x4_t way = view.field_0;
    f32 side = view.field_20[0];
    f32 height = view.field_20[1];
    if (way[0] != 0.0f || way[1] != 0.0f) {
        side += Unk_AngleOf(way);
        height -= Unk_HeightAngleOf(way);
        way = Unk_AheadBy(way);
    }
    view.field_20[1] = height;
    view.field_20[0] = side;
    view.field_0 = way;
    self->field_1a0 = view;
}
