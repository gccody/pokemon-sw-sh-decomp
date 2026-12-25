// Scope: common
//
// Attaches a battle position's object to another one. Placeholder names:
// rename once the classes are known.
#include <string.h>

#include <memory>

#include <nn/os.h>
#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Owner.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_23c4ef0_Joint {
    u8 _0[0x130];
};
struct Unk_cfa610_Model {
    u8 _0[0x1b8];
    Unk_23c4ef0_Joint* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_cfa610_Model, field_1b8, 0x1b8);
class Unk_239ca40 : public Unk_239a418 {
public:
    u8 _60[0x2f0];
    Unk_cfa610_Model* field_350;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_350, 0x350);

void Unk_974a00(void* other, void* self);
Unk_239a418_Ref<Unk_239ca40> Unk_98c1b0(void* poke);
// The index of the joint with this name, or -1.
s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name);

inline void Unk_975390_Link(Unk_239a418_Ref<Unk_23c4ef0_Poke> other,
                            Unk_239a418_Ref<Unk_23c4ef0_Poke> self) {
    Unk_974a00(&other, &self);
}

// A name made from a string only known when it runs.
class Unk_975390_Name {
public:
    explicit Unk_975390_Name(const char* str) : Unk_975390_Name(str, strlen(str)) {}
    Unk_975390_Name(const char* str, u64 length)
        : field_0(Unk_5cfaf0_Name::Hash(str)), field_8(str), field_10(length) {}

    const Unk_5cfaf0_Name& Get() const { return reinterpret_cast<const Unk_5cfaf0_Name&>(*this); }

private:
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_d0c0_String field_18;
};
PKMN_SIZE_ASSERT(Unk_975390_Name, 0x20);

// The joint with this name, if there's one.
inline const Unk_23c4ef0_Joint* Unk_975390_FindJoint(const Unk_cfa610_Model* model,
                                                     const Unk_5cfaf0_Name& name) {
    if (model == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    s32 index = Unk_612ef0(model, name);
    return index >= 0 ? &model->field_1b8[index] : nullptr;
}

// 0x7100975390
void Unk_975390(Unk_23c4ef0_Poke* self,
                void* allocator,
                Unk_239a418_Ref<Unk_23c4ef0_Poke> other,
                s32 arg3,
                bool arg4,
                bool arg5) {
    self->field_488 =
        Unk_2771620_MakeUnique<Unk_975390_Attached>(static_cast<Unk_239a418_Allocator*>(allocator));
    self->field_488->field_0 = other.m_ptr->vf2();
    self->field_488->field_8 = arg3;
    self->field_488->field_18 = true;
    self->field_488->field_19 = arg4;
    self->field_488->field_1a = arg5;
    self->field_488->field_1b = false;
    Unk_975390_Link(Unk_239a418_Ref<Unk_23c4ef0_Poke>(other.m_ptr),
                    Unk_239a418_Ref<Unk_23c4ef0_Poke>(self));
}

// 0x7100975590: to a joint of the other's model.
void Unk_975590(Unk_23c4ef0_Poke* self,
                void* allocator,
                Unk_239a418_Ref<Unk_23c4ef0_Poke> other,
                const char* joint,
                bool arg4,
                bool arg5) {
    Unk_975390(self, allocator, Unk_239a418_Ref<Unk_23c4ef0_Poke>(other.m_ptr), -1, arg4, arg5);
    Unk_975390_Name name(joint);
    Unk_cfa610_Model* model = Unk_98c1b0(other.m_ptr).m_ptr->field_350;
    self->field_488->field_10 = Unk_975390_FindJoint(model, name.Get());
}
