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
    union {
        Unk_dbc7b0_Pair field_b0;  // where it is
        float32x4_t Unk_vector;
    };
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
    const Unk_dbc7b0_Model* model = object->field_400->Unk_GetModel();
    float32x4_t position = Unk_dbc7b0_Xyz(object->Unk_vector);
    const Unk_dbc7b0_Shape& shape_ = *model->field_108;
    const Unk_dbc7b0_Box& shape = shape_.field_1b0;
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
    void* field_0;
    struct Unk_Parts {
        Unk_dbcc40_Digit* field_0;
        Unk_dbcc40_Digit* field_8;
        void* field_10;
        void* field_18;
    } field_8;
};
PKMN_SIZE_ASSERT(Unk_dbcc40_Digits, 0x28);
struct alignas(16) Unk_dbc7b0_Pairs {
    Unk_dbc7b0_Pair field_0;
    Unk_dbc7b0_Pair field_10;
};
struct Unk_dbcc40_Area {
    Unk_dbc7b0_Object* field_0;
    u8 _8[0x28];
    Unk_dbc7b0_Pairs field_30;
    union {
        Unk_dbc7b0_Box field_50;
        Unk_dbc7b0_Pairs Unk_pairs;
    };
    Unk_239a418_Ref<Unk_239a418_Handle> field_70;
    u8 _78[8];
};
PKMN_OFFSET_ASSERT(Unk_dbcc40_Area, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_dbcc40_Area, 0x80);

// A box with less of its upper half (in z).
inline void Unk_dbc7b0_Shrink(Unk_dbc7b0_Box& box, f32 scale) {
    f32 middle = vgetq_lane_f32(box.field_0 + box.field_10, 2) * 0.5f;
    box.field_10 = vsetq_lane_f32(middle + (vgetq_lane_f32(box.field_10, 2) - middle) * scale,
                                  box.field_10, 2);
}

// Gives a box another lower end in z, half way from the one it has to a place.
inline void Unk_dbc7b0_SetLow(Unk_dbc7b0_Box& box, f32 z) {
    f32 sum = vgetq_lane_f32(box.field_0, 2) + vgetq_lane_f32(box.field_10, 2);
    f32 low = (z + sum) * 0.5f;
    float32x4_t a = vsetq_lane_f32(low, box.field_0, 2);
    float32x4_t b = vsetq_lane_f32(sum - low, box.field_10, 2);
    box.field_0 = vsetq_lane_f32(0.0f, a, 3);
    box.field_10 = vsetq_lane_f32(0.0f, b, 3);
}

struct Unk_dbc7b0_Self {
    // How many of the first list's objects are in the area.
    s32 Unk_Count() const { return Unk_Count(field_9b0); }
    s32 Unk_Count(s32 index) const {
        s32 count = 0;
        for (auto* object : field_70) {
            if (Unk_IsInside(object, field_360[index].field_50))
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
        Unk_dbcc40_Digits& digits = field_858[index];
        Unk_dbcc40_Digit* second = digits.field_8.field_8;
        Unk_dbcc40_Digit* first = digits.field_8.field_0;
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
        return Unk_Count(field_9b0);
    }

    u8 _0[0x70];
    std::vector<Unk_dbc7b0_Object*, Unk_2771620_Allocator<Unk_dbc7b0_Object*>> field_70;
    u8 _a0[0x2c0];
    Unk_dbcc40_Area field_360[8];
    s32 field_760;
    std::vector<void*, Unk_2771620_Allocator<void*>> field_768;
    u8 _798[0x30];
    std::vector<Unk_dbc7b0_Object*, Unk_2771620_Allocator<Unk_dbc7b0_Object*>> field_7c8;
    // Four of the flags at 0x7fd, a byte in each of the second list's.
    struct Unk_Item {
        u8 _0[5];
        bool field_5;
        u8 _6[2];
    } field_7f8[12];
    Unk_dbcc40_Digits field_858[8];
    s32 field_998;
    void* field_9a0;
    void* field_9a8;
    s32 field_9b0;
    u8 _9b4[0xc];
    Unk_dbc7b0_Box field_9c0;
    bool field_9e0;
    u8 _9e1[3];
    u32 field_9e4;
    u8 _9e8[0x20];
    void* field_a08;
    Unk_5cfaf0_Name field_a10;
    u8 field_a30[0x20];
    s32 field_a50[30];
    s32 field_ac8[6];
    s32 field_ae0;
    s32 field_ae4;
};
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_858, 0x858);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_998, 0x998);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_9b0, 0x9b0);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_9e4, 0x9e4);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_9a0, 0x9a0);
PKMN_OFFSET_ASSERT(Unk_dbc7b0_Self, field_a08, 0xa08);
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
void Unk_dbcef0(Unk_dbc7b0_Self* self) {
    if (self->field_9e4 != 11)
        return;
    if (self->field_70.size() == 0 || self->field_9b0 >= self->field_760)
        return;
    s32 index = self->field_9b0;
    f32 ratio = static_cast<f32>(self->Unk_CountNow()) /
                static_cast<f32>(static_cast<s32>(self->field_70.size()));
    float32x4_t low = self->field_360[index].field_50.field_0;
    float32x4_t high = self->field_360[index].field_50.field_10;
    f32 scale = 0.9f;
    if (ratio < 0.33f)
        scale = 0.4f;
    else if (ratio < 0.66f)
        scale = 0.7f;
    f32 middle = 0.5f * vgetq_lane_f32(low + high, 2);
    high = vsetq_lane_f32(middle + (vgetq_lane_f32(high, 2) - middle) * scale, high, 2);
    Unk_dbc7b0_Box box = {low, high};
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

// Whether all of the first list's objects are in the area; if so, moves the box that ends between
// two areas on to the next, if there is one.
// 0x7100dbd250
bool Unk_dbd250(Unk_dbc7b0_Self* self) {
    if (self->field_9e4 != 11)
        return false;
    if (self->field_70.size() == 0 || self->field_9b0 >= self->field_760)
        return false;
    s32 count = self->Unk_Count();
    if (self->field_70.size() != count)
        return false;
    s32 next = self->field_9b0 + 1;
    if (self->field_760 > next) {
        f32 z =
            40.0f +
            vgetq_lane_f32(
                *reinterpret_cast<const float32x4_t*>(&self->field_360[next].field_0->field_b0), 2);
        Unk_dbc7b0_SetLow(self->field_9c0, z);
    } else {
        self->field_9e0 = false;
    }
    return true;
}

// What the object made at the end is given: the lists and areas of the class.
struct Unk_dbd480_Arg0 {
    void* field_0 = nullptr;
    Unk_5cfaf0_Name field_8 = "";
    const s32* field_28 = nullptr;
    void* field_30 = nullptr;
    Unk_dbcc40_Digits::Unk_Parts field_38 = {};
    Unk_dbc7b0_Object* field_58[8] = {};
    Unk_dbc7b0_Pairs field_a0[8];
    Unk_dbc7b0_Pairs field_1a0[8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_2a0[8];
    void* field_2e0[30] = {};
    s32 field_3d0 = 0;
    s32 field_3d4 = 0;
    void* field_3d8 = nullptr;
    void* field_3e0 = nullptr;
};
PKMN_OFFSET_ASSERT(Unk_dbd480_Arg0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_dbd480_Arg0, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_dbd480_Arg0, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_dbd480_Arg0, field_3e0, 0x3e0);

Unk_239a418_Ref<Unk_239a418_Handle> Unk_dbf590(void* arg);

// 0x7100dbd480
// NON_MATCHING: the original steps a pointer through the lists of the argument, this adds the index
// to its address each time.
void Unk_dbd480(Unk_dbc7b0_Self* self) {
    Unk_dbd480_Arg0 arg;
    arg.field_3d4 = self->field_768.size();
    for (s32 i = 0; i < arg.field_3d4; ++i)
        arg.field_2e0[i] = self->field_768[i];
    arg.field_3d0 = self->field_760;
    arg.field_0 = self->field_a08;
    const Unk_dbcc40_Area* at = self->field_360;
    for (s32 i = 0; i < self->field_760; ++i, ++at) {
        arg.field_58[i] = at->field_0;
        arg.field_2a0[i] = at->field_70;
        arg.field_a0[i] = at->Unk_pairs;
        arg.field_1a0[i] = at->field_30;
    }
    arg.field_28 = &self->field_9b0;
    arg.field_30 = self->field_858[self->field_9b0].field_0;
    arg.field_8 = self->field_a10;
    arg.field_38 = self->field_858[self->field_9b0].field_8;
    arg.field_3d8 = self->field_9a0;
    arg.field_3e0 = self->field_9a8;
    self->Unk_SetNumber(self->field_9b0, self->field_70.size());
    Unk_dbf590(&arg);
}
