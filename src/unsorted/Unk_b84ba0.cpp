// Scope: common
//
// An object that follows another's model: where the model has a waist, it makes one
// for that joint.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5db1b0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_d0c0.h"

// One of a model's joints (src/field/content/Unk_cfa610.cpp).
struct Unk_b84ba0_Joint {
    u8 _0[0x130];
};

struct Unk_cfa610_Model {
    u8 _0[0x1b8];
    Unk_b84ba0_Joint* field_1b8;
};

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
    Unk_23d1d38(void* allocator, Unk_239a418_Ref<Unk_239a418_Handle> owner, Unk_b84ba0_Joint* joint)
        : Unk_23d1d38(allocator, &owner, reinterpret_cast<u64>(joint)) {}

    u8 _60[0x48];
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
    u8 _90[0x30];
};
PKMN_SIZE_ASSERT(Unk_23d1c18, 0xc0);

// vtable 0x71023d19d8.
class Unk_23d19d8 : public Unk_23d1c18 {
public:
    Unk_23d19d8(u32 a1, void* allocator, void* object, void* a4);

    Unk_239a418_Ref<Unk_23d1d38> field_c0;
};
PKMN_SIZE_ASSERT(Unk_23d19d8, 0xc8);

inline Unk_b84ba0_Joint* Unk_b84ba0_Find(const Unk_cfa610_Model* model,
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
        if (Unk_b84ba0_Joint* joint = Unk_b84ba0_Find(model, "Waist")) {
            Unk_239a418_Allocator* memory = static_cast<Unk_239a418_Allocator*>(allocator);
            field_c0 = Unk_239a418_Ref<Unk_23d1d38>(Unk_New().Create<Unk_23d1d38>(
                memory, allocator, Unk_239a418_Ref<Unk_239a418_Handle>(field_80.Get()->m_handle),
                joint));
        }
    }
}
