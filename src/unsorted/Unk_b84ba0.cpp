// Scope: common
//
// Two objects that follow another's model: where the model has a waist, the first
// makes one for that joint; the second makes one for each of the joints.
#include <functional>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5db1b0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_d0c0.h"

// One of a model's joints (src/field/content/Unk_cfa610.cpp).
struct Unk_b84ba0_Joint {
    alignas(16) u8 _0[0x130];
};

struct Unk_cfa610_Model {
    u8 _0[0x1b8];
    std::vector<Unk_b84ba0_Joint> field_1b8;
};

class Unk_23a8158;
// 0x7100793fb0: sets the number with this name.
void Unk_793fb0(Unk_23a8158* self, u64 name, f32 value, u32);

// 0x7100612ef0: the index of the joint with this name, or -1.
s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name);

class Unk_b84ba0_Object : public Unk_239a418 {
public:
    u8 _60[0x2f0];
    Unk_cfa610_Model* field_350;
};
using Unk_b84ba0_Ref = Unk_239a418_Ref<Unk_b84ba0_Object>;

// vtable 0x71023d1d38.
class Unk_23d1d38 : public Unk_239a418 {
public:
    Unk_23d1d38(void* allocator, void* owner, u64 joint);  // 0x7100b864e0
    Unk_23d1d38(void* allocator,
                Unk_239a418_Ref<Unk_239a418_Handle> owner,
                const Unk_b84ba0_Joint* joint)
        : Unk_23d1d38(allocator, &owner, reinterpret_cast<u64>(joint)) {}

    u8 _60[0x18];
    Unk_23a8158* field_78;
    u8 _80[0x28];
};
PKMN_SIZE_ASSERT(Unk_23d1d38, 0xa8);

// vtable 0x71023d1c18.
class Unk_23d1c18 : public Unk_2399bf0 {
public:
    Unk_23d1c18(u32 a1, u64 allocator, void* a3, void* a4);  // 0x7100b84df0
    Unk_23d1c18(u32 a1, void* allocator, Unk_b84ba0_Ref object, Unk_239a418_Ref<Unk_239a418> a4)
        : Unk_23d1c18(a1, reinterpret_cast<u64>(allocator), &object, &a4) {}

    virtual void vf14();

    u32 field_78;
    Unk_b84ba0_Ref field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;
    std::function<void()> field_90;
};
PKMN_OFFSET_ASSERT(Unk_23d1c18, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_23d1c18, 0xc0);

// vtable 0x71023d19d8.
class Unk_23d19d8 : public Unk_23d1c18 {
public:
    Unk_23d19d8(u32 a1, void* allocator, void* object, void* a4);

    Unk_239a418_Ref<Unk_23d1d38> field_c0;
};
PKMN_SIZE_ASSERT(Unk_23d19d8, 0xd0);

inline const Unk_b84ba0_Joint* Unk_b84ba0_Find(const Unk_cfa610_Model* model,
                                               const Unk_5cfaf0_Name& name) {
    s32 index = Unk_612ef0(model, name);
    return index < 0 ? nullptr : &model->field_1b8[index];
}

// 0x7100b84ba0
Unk_23d19d8::Unk_23d19d8(u32 a1, void* allocator, void* object, void* a4)
    : Unk_23d1c18(a1,
                  allocator,
                  *static_cast<Unk_b84ba0_Ref*>(object),
                  *static_cast<Unk_239a418_Ref<Unk_239a418>*>(a4)) {
    if (const Unk_cfa610_Model* model = field_80.Get()->field_350) {
        if (const Unk_b84ba0_Joint* joint = Unk_b84ba0_Find(model, "Waist")) {
            Unk_239a418_Allocator* memory = static_cast<Unk_239a418_Allocator*>(allocator);
            field_c0 = Unk_239a418_Ref<Unk_23d1d38>(Unk_New().Create<Unk_23d1d38>(
                memory, allocator, Unk_239a418_Ref<Unk_239a418_Handle>(field_80.Get()->m_handle),
                joint));
        }
    }
}

template <class T>
using Unk_2771620_RefVector =
    std::vector<Unk_239a418_Ref2<T>, Unk_2771620_Allocator<Unk_239a418_Ref2<T>>>;
// 0x7100b86950 (src/unsorted/families/Unk_2771620_RefVector.cpp)
extern template void Unk_2771620_RefVector<Unk_23d1d38>::__append(size_t);

// vtable 0x71023d1af8.
class Unk_23d1af8 : public Unk_23d1c18 {
public:
    Unk_23d1af8(u32 a1, void* allocator, void* object, void* a4);
    // 0x7100b854f0
    // 0x7100b856a0
    // 0x7100b85680
    // 0x7100b856b0
    // 0x7100b85690
    // 0x7100b856c0
    ~Unk_23d1af8() override = default;

    Unk_2771620_RefVector<Unk_23d1d38> field_c0;
};
PKMN_SIZE_ASSERT(Unk_23d1af8, 0xf0);

static inline void Unk_b85180_Set(Unk_23a8158* motion, const Unk_5cfaf0_Name& name, f32 value) {
    Unk_793fb0(motion, reinterpret_cast<u64>(&name), value, 0);
}

// 0x7100b85180
Unk_23d1af8::Unk_23d1af8(u32 a1, void* allocator, void* object, void* a4)
    : Unk_23d1c18(a1,
                  allocator,
                  *static_cast<Unk_b84ba0_Ref*>(object),
                  *static_cast<Unk_239a418_Ref<Unk_239a418>*>(a4)) {
    if (const Unk_cfa610_Model* model = field_80.Get()->field_350) {
        field_c0.resize(static_cast<s32>(model->field_1b8.size()));
        u32 count = 0;
        for (u32 i = 0; i < static_cast<u32>(model->field_1b8.size()); ++i) {
            const Unk_b84ba0_Joint* joint = &model->field_1b8[static_cast<s32>(i)];
            Unk_239a418_Allocator* memory = static_cast<Unk_239a418_Allocator*>(allocator);
            field_c0[count] = Unk_239a418_Ref2<Unk_23d1d38>(Unk_New().Create<Unk_23d1d38>(
                memory, allocator, Unk_239a418_Ref<Unk_239a418_Handle>(field_80.Get()->m_handle),
                joint));
            Unk_b85180_Set(field_c0[count].Get()->field_78, "PM_Visible", 0.0f);
            ++count;
        }
    }
}
