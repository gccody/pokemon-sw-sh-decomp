// Scope: common
// Sets the two models of a Unk_23f7638 (src/unsorted/Unk_ed0ae0.cpp): the one that is followed and
// the one that follows it, each with one of its joints, and which joint of the followed model each
// joint of the other goes with. Placeholder names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_2399d08.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

// A joint of a model (src/field/content/Unk_cfa610.cpp).
struct Unk_cfa610_Joint {
    u8 _0[0x128];
    const Unk_5cfaf0_Name* field_128;
};
PKMN_SIZE_ASSERT(Unk_cfa610_Joint, 0x130);
PKMN_OFFSET_ASSERT(Unk_cfa610_Joint, field_128, 0x128);

struct Unk_cfa610_Model {
    u8 _0[0x1b8];
    std::vector<Unk_cfa610_Joint> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_cfa610_Model, field_1b8, 0x1b8);

// 0x7100612ef0: the index of the joint with this name, or -1.
s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name);

struct Unk_ed0e70_Model {
    u8 _0[0x350];
    Unk_cfa610_Model* field_350;
};
PKMN_OFFSET_ASSERT(Unk_ed0e70_Model, field_350, 0x350);

struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

class alignas(16) Unk_2399e38 : public Unk_2399bf0 {
public:
    Unk_2399e38();
};
extern template Unk_2399e38* Unk_New::Create<Unk_2399e38>(Unk_239a418_Allocator*);

void Unk_5d99d0(Unk_239a418* self, const Unk_239a418_Ref<Unk_23c1b18>& part);
void Unk_5dc5d0(void* self, void* model, u64 name, void* other, u64 otherName);

inline Unk_239a418_Ref<Unk_23c1b18> Unk_ed0e70_AsPart(Unk_239a418_Ref<Unk_2399e38>&& ref) {
    Unk_239a418_Ref<Unk_23c1b18> part;
    part.m_ptr = ref.Release();
    return part;
}

// One of the model's joints.
inline const Unk_cfa610_Joint* Unk_ed0e70_At(const Unk_cfa610_Model* model, s32 index) {
    return &model->field_1b8[index];
}

// The joint with this name, if there's one.
inline const Unk_cfa610_Joint* Unk_ed0e70_Find(const Unk_cfa610_Model* model,
                                               const Unk_5cfaf0_Name& name) {
    s32 index = Unk_612ef0(model, name);
    return index < 0 ? nullptr : &model->field_1b8[index];
}

// The index of the joint, or -1.
inline s16 Unk_ed0e70_IndexOf(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name) {
    const Unk_cfa610_Joint* joint = Unk_ed0e70_Find(model, name);
    return joint != nullptr ? joint - model->field_1b8.data() : -1;
}

// A joint of a model of an object.
struct Unk_23f7638_Joint {
    void Unk_Set(Unk_239a418_Ref2<Unk_239a418_Handle> owner,
                 Unk_ed0e70_Model* model,
                 const Unk_5cfaf0_Name& name) {
        if (Unk_IsAlive(owner) && model != nullptr) {
            const Unk_cfa610_Joint* joint = Unk_ed0e70_Find(model->field_350, name);
            field_0 = owner;
            field_8 = model;
            field_10 = joint;
        } else {
            field_0.Reset();
            field_8 = nullptr;
            field_10 = nullptr;
        }
    }
    static bool Unk_IsAlive(const Unk_239a418_Ref2<Unk_239a418_Handle>& owner) {
        return owner.m_ptr != nullptr && owner.m_ptr->field_54.load(std::memory_order_acquire) != 0;
    }
    bool Unk_IsSet() const {
        return Unk_IsAlive(field_0) && field_8 != nullptr && field_10 != nullptr;
    }

    Unk_239a418_Ref2<Unk_239a418_Handle> field_0;
    Unk_ed0e70_Model* field_8 = nullptr;
    const Unk_cfa610_Joint* field_10 = nullptr;
};

// vtable 0x71023f7638 (src/unsorted/Unk_ed0ae0.cpp).
class Unk_23f7638 : public Unk_2399d08 {
public:
    bool field_f1;
    Unk_23f7638_Joint field_f8;
    Unk_23f7638_Joint field_110;
    u8 _128[0x1b0 - 0x128];
    Unk_239a418_Ref2<Unk_2399e38> field_1b0;
    std::vector<s16, Unk_2771620_Allocator<s16>> field_1b8;
};
PKMN_SIZE_ASSERT(Unk_23f7638, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23f7638, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_23f7638, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23f7638, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23f7638, field_1b8, 0x1b8);

// 0x7100ed0e70
void Unk_ed0e70(void* a0, void* a1, void* a2, u64 a3, void* a4, void* a5, u64 a6) {
    Unk_23f7638* self = static_cast<Unk_23f7638*>(a0);
    const auto& owner = *static_cast<const Unk_239a418_Ref2<Unk_239a418_Handle>*>(a1);
    const auto& followerOwner = *static_cast<const Unk_239a418_Ref2<Unk_239a418_Handle>*>(a4);
    Unk_ed0e70_Model* model = static_cast<Unk_ed0e70_Model*>(a2);
    Unk_ed0e70_Model* follower = static_cast<Unk_ed0e70_Model*>(a5);
    const Unk_5cfaf0_Name& name = *reinterpret_cast<const Unk_5cfaf0_Name*>(a3);
    const Unk_5cfaf0_Name& followerName = *reinterpret_cast<const Unk_5cfaf0_Name*>(a6);
    self->field_f8.Unk_Set(owner, model, name);
    self->field_110.Unk_Set(followerOwner, follower, followerName);
    self->field_f1 = self->field_f8.Unk_IsSet() && self->field_110.Unk_IsSet();
    if (self->field_1b0.m_ptr == nullptr) {
        Unk_239a418_Ref<Unk_27771c8> scene;
        if (owner.m_ptr != nullptr)
            scene = Unk_Lock<Unk_27771c8>(owner.m_ptr);
        Unk_2399e38* part = Unk_New().Create<Unk_2399e38>(scene.m_ptr->field_8);
        Unk_5d99d0(scene.m_ptr, Unk_ed0e70_AsPart(Unk_239a418_Ref<Unk_2399e38>(part)));
        Unk_239a418_Ref2<Unk_2399e38> held(part);
        self->field_1b0.Swap(held);
    }
    if (model == nullptr || follower == nullptr)
        return;
    Unk_5dc5d0(self->field_1b0.m_ptr, follower, a6, model, a3);
    const Unk_cfa610_Model* from = model->field_350;
    const Unk_cfa610_Model* to = follower->field_350;
    self->field_1b8.resize(static_cast<s32>(from->field_1b8.size()));
    for (u32 i = 0; i < self->field_1b8.size(); i++) {
        const Unk_cfa610_Joint* joint = Unk_ed0e70_At(from, i);
        Unk_5cfaf0_Name jointName = *joint->field_128;
        self->field_1b8[i] = Unk_ed0e70_IndexOf(to, jointName);
    }
}
