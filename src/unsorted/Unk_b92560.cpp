// Scope: common
#include <arm_neon.h>
#include <types.h>
#include <algorithm>
#include <iterator>
#include <vector>
#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5b4370.h"
#include "unsorted/unk_b2b110/Unk_23d2148.h"

// A part of a model, named by a hash.
struct Unk_b92560_Part {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_SIZE_ASSERT(Unk_b92560_Part, 0x20);

// A model (0x4c0 bytes) and two lists of its parts.
struct Unk_b92560_Model {
    u8 _0[0xa8];
    std::vector<Unk_b92560_Part> field_a8;
    u8 _c0[0xd8 - 0xc0];
    std::vector<Unk_b92560_Part> field_d8;
    u8 _f0[0x4c0 - 0xf0];
};
PKMN_SIZE_ASSERT(Unk_b92560_Model, 0x4c0);

struct Unk_b92560_Models {
    u8 _0[0x290];
    Unk_b92560_Model* field_290;
};
PKMN_OFFSET_ASSERT(Unk_b92560_Models, field_290, 0x290);

// A model's parameters (0xc8 bytes): a vector for each kind of part.
struct Unk_b92560_Params {
    u8 _0[0x50];
    std::vector<f32> field_50;
    u8 _68[0x80 - 0x68];
    std::vector<float32x4_t> field_80;
    u8 _98[0xc8 - 0x98];
};
PKMN_SIZE_ASSERT(Unk_b92560_Params, 0xc8);

// What finds a model by its name (0x7100614680), and the models (+0x8).
struct Unk_614680_Self {
    u64 field_0;
    Unk_b92560_Models* field_8;
};
s32 Unk_614680(Unk_614680_Self* self, const Unk_5b4150_Name& name);

struct Unk_b92560_Object {
    u8 _0[0x210];
    Unk_614680_Self field_210;
    u8 _220[0x320 - 0x220];
    std::vector<Unk_b92560_Params> field_320;
    u8 _338[0x360 - 0x338];
    void* field_360;
};
PKMN_OFFSET_ASSERT(Unk_b92560_Object, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_b92560_Object, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_b92560_Object, field_320, 0x320);

// The index of the part of that name, -1 for none.
static inline s32 Unk_b92560_FindPart(const std::vector<Unk_b92560_Part>& parts, u64 hash) {
    auto it = std::find_if(parts.begin(), parts.end(),
                           [hash](const Unk_b92560_Part& part) { return part.field_0 == hash; });
    return it == parts.end() ? -1 : static_cast<s32>(std::distance(parts.begin(), it));
}

// The model object's type (0x710096ccf0).
struct Unk_239ca40 {
    static Unk_239a418_Type* Unk_GetType();
};
extern template bool Unk_61a530<Unk_239ca40>(Unk_239a498* object);
u32 Unk_615bd0(void* self, void* name);
void Unk_615c50(void* self, u32 index, bool value, u32 channel);

// Shows or hides the item of that name.
static inline void Unk_b92560_SetVisible(Unk_b92560_Object* object,
                                         const Unk_5b4150_Name& name,
                                         bool visible) {
    s32 index = Unk_615bd0(object->field_360, const_cast<Unk_5b4150_Name*>(&name));
    if (index >= 0)
        Unk_615c50(object->field_360, index, visible, 0);
}

// Sets the digits a model's parts show.
struct Unk_b92560_Digits {
    __attribute__((always_inline)) void Set(u64 hash, s32 digit) {
        s32 model = Unk_614680(&object->field_210, field_8);
        if (model == -1)
            return;
        s32 part = Unk_b92560_FindPart(object->field_210.field_8->field_290[model].field_a8, hash);
        if (part == -1)
            return;
        object->field_320.at(model).field_50.at(part) = std::max(digit, 0) / 10.0f;
    }

    Unk_b92560_Object* object;
    Unk_5b4150_Name field_8;
};

struct Unk_b92560_Values {
    s32 field_0;
    s32 field_4;
    s32 field_8;
};

struct Unk_b92560_Self {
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
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf21();
};

// How many digits there are, by the second and the third (-1 for none).
static inline bool Unk_b92560_IsOne(s32 second, s32 third) {
    return second < 0 && third < 0;
}
static inline bool Unk_b92560_IsTwo(s32 second, s32 third) {
    return second >= 0 && third < 0;
}

// 0x7100b92560
void Unk_b92560(void* a0, void* a1, void* a2) {
    Unk_b92560_Self* self = static_cast<Unk_b92560_Self*>(a0);
    const Unk_5b4150_Name& name = *static_cast<const Unk_5b4150_Name*>(a1);
    const Unk_b92560_Values& digits = *static_cast<const Unk_b92560_Values*>(a2);
    if (self == nullptr)
        return;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf21();
    if (handle.m_ptr == nullptr || handle.m_ptr->field_54.load(std::memory_order_acquire) == 0)
        return;
    Unk_239a498* owner =
        handle.m_ptr != nullptr ? reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60) : nullptr;
    Unk_b92560_Object* object = nullptr;
    if (owner != nullptr)
        object = Unk_61a530<Unk_239ca40>(owner)
                     ? reinterpret_cast<Unk_b92560_Object*>(reinterpret_cast<u64>(owner) - 0x50)
                     : nullptr;
    Unk_b92560_SetVisible(object, Unk_5b4150_Name("num1Skin_vis"),
                          Unk_b92560_IsOne(digits.field_4, digits.field_8));
    Unk_b92560_SetVisible(object, Unk_5b4150_Name("num2Skin_vis"),
                          Unk_b92560_IsTwo(digits.field_4, digits.field_8));
    Unk_b92560_SetVisible(object, Unk_5b4150_Name("num3Skin_vis"), digits.field_8 >= 0);
    Unk_b92560_Digits setter{object, name};
    setter.Set(0x803fe93b5bebb13f, digits.field_0);
    setter.Set(0x24e0ad81f49b9766, digits.field_4);
    setter.Set(0x3a4ee1388ca72971, digits.field_8);
}

// The model of a handle, null when it isn't one.
static inline Unk_b92560_Object* Unk_b921c0_ModelOf(const Unk_23d2148_Handle& h) {
    if (h.Get() == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(h.Get()->field_60);
    if (object == nullptr)
        return nullptr;
    return Unk_61a530<Unk_239ca40>(object)
               ? reinterpret_cast<Unk_b92560_Object*>(reinterpret_cast<u64>(object) - 0x50)
               : nullptr;
}
static inline void Unk_b921c0_Show(Unk_239a418_Ref<Unk_b7c4f0_Object> object,
                                   const Unk_5b4150_Name& name,
                                   const s32* digits) {
    Unk_b92560(object.Get(), const_cast<Unk_5b4150_Name*>(&name), const_cast<s32*>(digits));
}
static inline Unk_239a418_Ref<Unk_b7c4f0_Object> Unk_b921c0_ObjectOf(Unk_23d2148* self, u64 i) {
    if (self->field_270 == nullptr)
        return Unk_239a418_Ref<Unk_b7c4f0_Object>();
    return Unk_b7c4f0(Unk_b7d410(self->field_270, self->field_2dc[i].id));
}

// Shows a number of up to three digits on two objects ("inner_num" and
// "bottoms_num"), or hides the first's.
// 0x7100b921c0
void Unk_b921c0(Unk_23d2148* self, const char* number) {
    s32 digits[3];
    u32 count = 0;
    for (int i = 2; i >= 0; --i)
        if (number[i] != 0)
            digits[count++] = number[i] - '0';
    for (; count < 3; ++count)
        digits[count] = -1;
    Unk_239a418_Ref<Unk_b7c4f0_Object> object = Unk_b921c0_ObjectOf(self, 9);
    if (self->field_5f4) {
        Unk_b921c0_Show(object, Unk_5b4150_Name("inner_num"), digits);
    } else if (object.Get() != nullptr) {
        Unk_23d2148_Handle handle = object.Get()->vf21();
        if (Unk_23d2148_IsAlive(handle)) {
            Unk_b92560_SetVisible(Unk_b921c0_ModelOf(handle), Unk_5b4150_Name("num1Skin_vis"),
                                  false);
            Unk_b92560_SetVisible(Unk_b921c0_ModelOf(handle), Unk_5b4150_Name("num2Skin_vis"),
                                  false);
            Unk_b92560_SetVisible(Unk_b921c0_ModelOf(handle), Unk_5b4150_Name("num3Skin_vis"),
                                  false);
        }
    }
    Unk_b921c0_Show(Unk_b921c0_ObjectOf(self, 12), Unk_5b4150_Name("bottoms_num"), digits);
}
