// Scope: common
// A class on Unk_23e99f0 (vtable 0x71023e9aa8): it overrides vf5, vf9 and
// vf11, and has nothing of its own to destroy, so its D2 is its base's and
// its destructor's key function emits only its D0 and the thunks of the
// interface at +0x48 here. Placeholder names: rename once the classes are
// known.
#include "unsorted/Unk_d3aae0.h"
#include "unsorted/Unk_d34f60.h"

#include "gflib3/Unk_LockHandle.h"
#include "gflib3/Unk_VectorMath.h"

struct Unk_d3aae0_Local18_0_390;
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
    virtual float32x4_t vf47();

    u8 _60[0x40];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 field_c0;
    u8 _c1[0x2cf];
    Unk_d3aae0_Local18_0_390* field_390;
    u8 _398[0x8];
    float32x4_t field_3a0;
    float32x4_t field_3b0;
    u8 _3c0[0x8];
    f32 field_3c8;
    u32 field_3cc;
    u32 field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_23de150, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23de150, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23de150, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23de150, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23de150, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23de150, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23de150, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_23de150, field_3cc, 0x3cc);
PKMN_OFFSET_ASSERT(Unk_23de150, field_3d0, 0x3d0);
struct Unk_d3aae0_Local18_0_390_a0 {
    u64 _0[0x1a];
    u32 field_d0;
    u32 field_d4;
};
PKMN_OFFSET_ASSERT(Unk_d3aae0_Local18_0_390_a0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d3aae0_Local18_0_390_a0, field_d4, 0xd4);
struct Unk_d3aae0_Local18_0_390 {
    u64 _0[0x14];
    Unk_d3aae0_Local18_0_390_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_d3aae0_Local18_0_390, field_a0, 0xa0);
float32x4_t Unk_972c70(f32, f32, f32);

// 0x7100d3b000: its key function (the D0; the thunks follow it)
// 0x7100d3b050
// 0x7100d3b0a0
Unk_23e9aa8::~Unk_23e9aa8() {}

// 0x7100d3aae0
void Unk_23e9aa8::vf11() {
    Unk_239a418_Handle* p0 = reinterpret_cast<Unk_239a418_Handle*>(field_58.m_ptr);
    if (p0 == nullptr) {
        return;
    }
    if (p0->field_54.load(std::memory_order_acquire) == 0) {
        return;
    }
    Unk_239a418_Ref<Unk_23de150> l0 =
        field_58.m_ptr != nullptr
            ? Unk_Lock<Unk_23de150>(reinterpret_cast<Unk_239a418_Handle*>(field_58.m_ptr))
            : Unk_239a418_Ref<Unk_23de150>();
    Unk_23de150* p1 = l0.m_ptr;
    Unk_23de150* p2;
    float32x4_t v1;
    if (field_ec == 0) {
        float32x4_t v0 = p1->field_3b0;
        p2 = p1;
        v1 = v0;
    } else {
        float32x4_t r0 = p1->vf47();
        Unk_23de150* p3 = l0.m_ptr;
        p2 = p3;
        v1 = r0 + p3->field_3b0;
    }
    float32x4_t v2 = p2->field_3a0;
    float32x4_t v3 = v2 - v1;
    p2->field_b0 = v2;
    p2->field_c0 = 1;
    Unk_Rows facing = Unk_RowsFacing(v3);
    Unk_Rows turned = Unk_MultiplyRows(facing, Unk_RowsOf(Unk_972c70(0.0f, 0.0f, p2->field_3c8)));
    Unk_23de150* p4 = l0.m_ptr;
    p4->field_c0 = 1;
    p4->field_a0 = Unk_RotationOf(turned);
    p4->field_390->field_a0->field_d0 = p4->field_3cc;
    p4->field_390->field_a0->field_d4 = p4->field_3d0;
}

inline bool Unk_IsAlive(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}

template <class T>
inline Unk_239a418_Ref<T> Unk_LockOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<T>(handle.m_ptr) : Unk_239a418_Ref<T>();
}

// The type 0x71027da5e8 (src/unsorted/types/Unk_cac7b0.cpp).
struct Unk_27da5e8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27da5a8::Unk_GetType());
        return &type;
    }
};

// Its description: whether what it gives is where the camera looks at already.
class Unk_d3a480_Desc : public Unk_d39c60_Desc {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_27da5e8::Unk_GetType(); }

    bool field_90;
};
PKMN_OFFSET_ASSERT(Unk_d3a480_Desc, field_90, 0x90);

// 0x7100d3a480
void Unk_23e9aa8::vf5(Unk_d39c60_Desc& base) {
    Unk_d3a480_Desc* desc = base.Unk_Cast<Unk_d3a480_Desc>();
    if (!Unk_IsAlive(field_58))
        return;
    Unk_239a418_Ref<Unk_23de150> camera = Unk_LockOf<Unk_23de150>(field_58);
    field_ec = desc->field_90;
    Unk_ce9be0_Value view = desc->field_10;
    const float32x4_t aside = camera.m_ptr->vf47();
    const float32x4_t target = view.field_10 + aside;
    const float32x4_t turn = Unk_972c70(view.field_20[0], view.field_20[1], 0.0f);
    view.field_0 = target + Unk_Rotate(view.field_0, turn);
    view.field_10 = field_ec ? view.field_10 : target;
    view.field_20[0] = 0.0f;
    view.field_20[1] = 0.0f;
    field_60 = view;
    field_a0 = desc->field_50;
    field_e0 = 0.0f;
    field_e4 = field_a0.field_38;
}

// 0x7100d3a7e0
bool Unk_d3a7e0(Unk_23e9aa8* self, Unk_d39c60_Desc* desc) {
    if (!Unk_IsAlive(self->field_58))
        return false;
    Unk_239a418_Ref<Unk_23de150> camera = Unk_LockOf<Unk_23de150>(self->field_58);
    Unk_ce9be0_Value view = reinterpret_cast<Unk_ce9be0_Value&>(camera.m_ptr->field_3a0);
    const bool on = self->field_ec;
    const float32x4_t aside = camera.m_ptr->vf47();
    float32x4_t target = view.field_10;
    float32x4_t place = view.field_10;
    if (on)
        target = target + aside;
    else
        place = place - aside;
    view.field_0 = view.field_0 - target;
    view.field_10 = place;
    float32x4_t way = view.field_0;
    f32 side = 0.0f;
    f32 height = 0.0f;
    if (way[0] != 0.0f || way[1] != 0.0f) {
        side += Unk_AngleOf(way);
        height -= Unk_HeightAngleOf(way);
        way = Unk_AheadBy(way);
    }
    view.field_20[1] = height;
    view.field_20[0] = side;
    view.field_0 = way;
    reinterpret_cast<Unk_ce9be0_Value&>(camera.m_ptr->field_3a0) = view;
    if (desc == nullptr)
        return false;
    desc->field_10 = view;
    return true;
}
