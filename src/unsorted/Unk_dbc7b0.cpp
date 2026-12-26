// Scope: common
// A class with a list of objects and areas (boxes): the effects it starts for its objects, each
// with a timer until the next, how many of them are in the current area, shown in two digits, and
// where they were when they came into it. Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include <types.h>

#include <vector>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_d281c0.h"

struct Unk_23ea898 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_27dbf98 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23ea898::Unk_GetType());
        return &type;
    }
};

class Unk_239ca40;
// 0x710096ccf0
template <class T>
bool Unk_61a530(Unk_239a498* object);

struct Unk_dbc7b0_Pair {
    u64 field_0;
    u64 field_8;
};
struct Unk_dbc7b0_Box {
    float32x4_t field_0;
    float32x4_t field_10;
};
inline float32x4_t Unk_dbc7b0_Xyz(float32x4_t v) {
    return vcombine_f32(vget_low_f32(v), vset_lane_f32(0.0f, vget_high_f32(v), 1));
}

struct Unk_dbc7b0_Shape {
    u8 _0[0x1b0];
    Unk_dbc7b0_Box field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Shape, field_1b0, 0x1b0);
struct Unk_dbc7b0_Model {
    u8 _0[0x108];
    Unk_dbc7b0_Shape* field_108;
};
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Model, field_108, 0x108);
struct Unk_dbc7b0_Holder {
    Unk_dbc7b0_Model* Unk_GetModel() const {
        Unk_239a498* object = field_60;
        return Unk_61a530<Unk_239ca40>(object)
                   ? reinterpret_cast<Unk_dbc7b0_Model*>(reinterpret_cast<u8*>(object) - 0x50)
                   : nullptr;
    }

    u8 _0[0x60];
    Unk_239a498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Holder, field_60, 0x60);

// What the lists hold.
class Unk_dbc7b0_Object_0 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();

    u8 _8[0x48];
};
class Unk_dbc7b0_Object_50 {
public:
    virtual const Unk_239a418_Type* vf_type();
};
class Unk_dbc7b0_Object : public Unk_dbc7b0_Object_0, public Unk_dbc7b0_Object_50 {
public:
    u8 _58[0x58];
    Unk_dbc7b0_Pair field_b0;  // where it is
    u8 _c0[0x340];
    Unk_dbc7b0_Holder* field_400;
    u8 _408[0x4b8];
    Unk_dbc7b0_Pair field_8c0;  // where it was when it came into the box
    u8 _8d0[0x7c];
    s32 field_94c;
    s32 field_950;
    u8 _954[0x2c];
    bool field_980;  // whether it is in the box
};
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Object, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Object, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Object, field_8c0, 0x8c0);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Object, field_980, 0x980);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Object, field_94c, 0x94c);

// An object if its type is the template argument or one derived from it.
template <class T>
inline bool Unk_dbc7b0_Is(Unk_dbc7b0_Object* object) {
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}

template <size_t N>
inline void Unk_dbc7b0_Start(u32 type, Unk_dbc7b0_Object* object, f32 y, const char (&name)[N]) {
    Unk_d281c0_call(type, object->vf2(), float32x4_t{0.0f, y, 0.0f, 0.0f}, &Unk_1f07bd0,
                    Unk_5cfaf0_Name(name), 1.0f);
}
template <class T>
inline Unk_dbc7b0_Object* Unk_dbc7b0_Cast(Unk_dbc7b0_Object* object) {
    return Unk_dbc7b0_Is<T>(object) ? object : nullptr;
}

// Whether an object's shape, where the object is, and a box have a point in common.
inline bool Unk_dbc7b0_IsInside(const Unk_dbc7b0_Object* object, const Unk_dbc7b0_Box& box) {
    const Unk_dbc7b0_Box& shape = object->field_400->Unk_GetModel()->field_108->field_1b0;
    float32x4_t position = Unk_dbc7b0_Xyz(*reinterpret_cast<const float32x4_t*>(&object->field_b0));
    float32x4_t low = shape.field_0 + position;
    float32x4_t high = shape.field_10 + position;
    float32x4_t distance = vminq_f32(high - box.field_0, box.field_10 - low);
    return vgetq_lane_f32(distance, 0) >= 0.0f && vgetq_lane_f32(distance, 1) >= 0.0f &&
           vgetq_lane_f32(distance, 2) >= 0.0f;
}

// Shows a digit.
class Unk_dbcc40_Digit {
public:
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
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50(void* a1, u32 digit);
};
struct Unk_dbcc40_Digits {
    Unk_dbcc40_Digit* field_0;
    Unk_dbcc40_Digit* field_8;
    u8 _10[0x18];
};
PKMN_SIZE_ASSERT(Unk_dbcc40_Digits, 0x28);
struct Unk_dbcc40_Area {
    Unk_dbc7b0_Box field_0;
    u8 _20[0x60];
};
PKMN_SIZE_ASSERT(Unk_dbcc40_Area, 0x80);

// A box with less of its upper half (in z).
inline void Unk_dbc7b0_Shrink(Unk_dbc7b0_Box& box, f32 scale) {
    f32 middle = vgetq_lane_f32(box.field_0 + box.field_10, 2) * 0.5f;
    box.field_10 = vsetq_lane_f32(middle + (vgetq_lane_f32(box.field_10, 2) - middle) * scale,
                                  box.field_10, 2);
}

struct Unk_dbc7b0_Self {
    // How many of the first list's objects are in the area.
    s32 Unk_Count() const {
        const Unk_dbc7b0_Box& box = field_3b0[field_9b0].field_0;
        s32 count = 0;
        for (auto* object : field_70) {
            if (Unk_IsInside(object, box))
                ++count;
        }
        return count;
    }
    static bool Unk_IsInside(Unk_dbc7b0_Object* object, const Unk_dbc7b0_Box& box) {
        return Unk_dbc7b0_IsInside(Unk_dbc7b0_Cast<Unk_27dbf98>(object), box);
    }
    void Unk_SetNumber(s32 index, s32 number) {
        if (index < 0 || index >= field_998)
            return;
        if (number < 0 || number >= 100)
            return;
        Unk_dbcc40_Digits& digits = field_860[index];
        Unk_dbcc40_Digit* second = digits.field_8;
        Unk_dbcc40_Digit* first = digits.field_0;
        s32 tens;
        s32 ones;
        if (number < 10) {
            tens = 0;
            ones = number;
        } else {
            tens = number / 10;
            ones = number % 10;
        }
        first->vf50(field_a30, tens);
        second->vf50(field_a30, ones);
    }
    s32 Unk_CountNow() const {
        if (field_9e4 != 11)
            return 0;
        if (field_70.size() == 0 || field_9b0 >= field_760)
            return 0;
        return Unk_Count();
    }

    u8 _0[0x70];
    std::vector<Unk_dbc7b0_Object*, Unk_2771620_Allocator<Unk_dbc7b0_Object*>> field_70;
    u8 _a0[0x310];
    Unk_dbcc40_Area field_3b0[7];
    u8 _730[0x30];
    s32 field_760;
    u8 _764[0x64];
    std::vector<Unk_dbc7b0_Object*, Unk_2771620_Allocator<Unk_dbc7b0_Object*>> field_7c8;
    // Four of the flags at 0x7fd, a byte in each of the second list's.
    struct Unk_Item {
        u8 _0[5];
        bool field_5;
        u8 _6[2];
    } field_7f8[13];
    Unk_dbcc40_Digits field_860[7];
    u8 _978[0x20];
    s32 field_998;
    u8 _99c[0x14];
    s32 field_9b0;
    u8 _9b4[0x30];
    u32 field_9e4;
    u8 _9e8[0x48];
    u8 field_a30[0x20];
    s32 field_a50[30];
    s32 field_ac8[6];
    s32 field_ae0;
    s32 field_ae4;
};
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_998, 0x998);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_9b0, 0x9b0);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_9e4, 0x9e4);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_a30, 0xa30);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_a50, 0xa50);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_ae4, 0xae4);

// 0x7100dbc7b0
void Unk_dbc7b0(Unk_dbc7b0_Self* self) {
    for (s32 i = 0; i < 30; ++i) {
        if (self->field_a50[i] > 0) {
            if (--self->field_a50[i] == 0)
                --self->field_ae0;
        }
    }
    for (s32 i = 0; i < 6; ++i) {
        if (self->field_ac8[i] > 0) {
            if (--self->field_ac8[i] == 0)
                --self->field_ae4;
        }
    }
    for (s32 i = 0; i < static_cast<s32>(self->field_70.size()); ++i) {
        if (self->field_ae0 >= 10)
            break;
        if (self->field_a50[i] > 0)
            continue;
        Unk_dbc7b0_Object* object = self->field_70[i];
        if (!Unk_dbc7b0_Is<Unk_27dbf98>(object))
            break;
        if (object->field_94c != object->field_950)
            continue;
        Unk_dbc7b0_Start(9, object, 50.0f, "Waist");
        self->field_a50[i] = 45;
        ++self->field_ae0;
    }
    for (s32 i = 0; i < static_cast<s32>(self->field_7c8.size()); ++i) {
        if (self->field_ae4 >= 3)
            break;
        if (self->field_ac8[i] > 0)
            continue;
        Unk_dbc7b0_Object* object = self->field_7c8[i];
        if (!Unk_dbc7b0_Is<Unk_23ea898>(object))
            break;
        if (!self->field_7f8[i].field_5)
            continue;
        Unk_dbc7b0_Start(8, object, 4.0f, "Head");
        self->field_ac8[i] = 15;
        ++self->field_ae4;
    }
}

struct Unk_e9ddb0;
bool Unk_e9ddb0_check(const Unk_e9ddb0*);
struct Unk_24ba5a8_Type {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;
};
extern Unk_24ba5a8_Type* Unk_24ba5a8;

// 0x7100dbcc40
void Unk_dbcc40(Unk_dbc7b0_Self* self) {
    if (self->field_9b0 >= self->field_998)
        return;
    Unk_239a418_Ref<Unk_239a418> other = Unk_24ba5a8->field_68;
    if (Unk_e9ddb0_check(reinterpret_cast<const Unk_e9ddb0*>(other.m_ptr)))
        return;
    s32 count = self->Unk_CountNow();
    self->Unk_SetNumber(self->field_9b0, count);
}

// Keeps where the objects are that have come into a smaller box: the area with less of its upper
// half, the fewer objects are in the area.
// 0x7100dbcef0
// NON_MATCHING: the original loads the area's box before it chooses the scale, and adds the box's
// corners as vectors for the middle.
void Unk_dbcef0(Unk_dbc7b0_Self* self) {
    if (self->field_9e4 != 11)
        return;
    if (self->field_70.size() == 0 || self->field_9b0 >= self->field_760)
        return;
    s32 index = self->field_9b0;
    f32 ratio = static_cast<f32>(self->Unk_Count()) /
                static_cast<f32>(static_cast<s32>(self->field_70.size()));
    f32 scale = 0.9f;
    if (ratio < 0.33f)
        scale = 0.4f;
    else if (ratio < 0.66f)
        scale = 0.7f;
    Unk_dbc7b0_Box box = self->field_3b0[index].field_0;
    Unk_dbc7b0_Shrink(box, scale);
    for (Unk_dbc7b0_Object* it : self->field_70) {
        Unk_dbc7b0_Object* object = Unk_dbc7b0_Cast<Unk_27dbf98>(it);
        bool inside = false;
        if (Unk_dbc7b0_IsInside(object, box)) {
            if (!object->field_980)
                object->field_8c0 = object->field_b0;
            inside = true;
        }
        object->field_980 = inside;
    }
}
