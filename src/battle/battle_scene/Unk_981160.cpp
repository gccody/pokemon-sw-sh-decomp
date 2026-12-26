// Scope: common
//
// Finds a joint of a battle scene object's model by its name. Placeholder names: rename once the
// classes are known.
#include "contents/common/cast.h"
#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"

class Unk_5cfaf0_Name;
struct Unk_b33500_Self;
struct Unk_cfa610_Model;
s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33800(const Unk_b33500_Self*,
                                               Unk_239a418_Ref<Unk_239a418>);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_97e1a0(const Unk_239a418_Ref2<Unk_239a418_Handle>&);

struct Unk_981160_Joint {
    u8 _0[0x130];
};
struct Unk_981160_Model {
    u8 _0[0x1b8];
    Unk_981160_Joint* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_981160_Model, field_1b8, 0x1b8);

// What an object is shown with.
struct Unk_981160_Shown {
    u8 _0[0x350];
    Unk_981160_Model* field_350;
};
PKMN_OFFSET_ASSERT(Unk_981160_Shown, field_350, 0x350);

struct Unk_981160_Scene {
    u8 _0[0x528];
    Unk_239a418_Ref<Unk_239a418> field_528;
};
PKMN_OFFSET_ASSERT(Unk_981160_Scene, field_528, 0x528);

class Unk_981160_Self : public Unk_239a418 {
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
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();

    u8 _60[0x3b0 - 0x60];
    Unk_981160_Scene* field_3b0;
    u8 _3b8[0x4a9 - 0x3b8];
    bool field_4a9;
    u8 _4aa[0x500 - 0x4aa];
    Unk_239a418_Ref<Unk_239a418> field_500;
    Unk_239a418_Ref<Unk_239a418> field_508;
};
PKMN_OFFSET_ASSERT(Unk_981160_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_981160_Self, field_4a9, 0x4a9);
PKMN_OFFSET_ASSERT(Unk_981160_Self, field_508, 0x508);

inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_981160_Get(Unk_981160_Self* self) {
    if (self->field_4a9 && self->field_508.m_ptr != nullptr &&
        reinterpret_cast<Unk_239a418_Handle*>(self->field_508.m_ptr)
                ->field_54.load(std::memory_order_acquire) != 0) {
        Unk_239a418_Ref<Unk_239a418> owner(self->field_3b0->field_528);
        return Unk_97e1a0(reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418_Handle>&>(
            static_cast<const Unk_239a418_Ref<Unk_239a418_Handle>&>(Unk_b33800(
                reinterpret_cast<const Unk_b33500_Self*>(owner.m_ptr), self->field_508))));
    }
    Unk_239a418_Ref<Unk_239a418> owner(self->field_3b0->field_528);
    return Unk_97e1a0(reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418_Handle>&>(
        static_cast<const Unk_239a418_Ref<Unk_239a418_Handle>&>(
            Unk_b33800(reinterpret_cast<const Unk_b33500_Self*>(owner.m_ptr), self->field_500))));
}

inline Unk_981160_Joint* Unk_981160_Joint_Of(Unk_981160_Model* model, const Unk_5cfaf0_Name& name) {
    UNK_CHECK(model != nullptr);
    s32 index = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(model), name);
    if (index < 0)
        return nullptr;
    return &model->field_1b8[index];
}

// 0x7100981160
void* Unk_981160(void* a0, void* name) {
    Unk_981160_Self* self = static_cast<Unk_981160_Self*>(a0);
    if (!self->vf50())
        return nullptr;
    Unk_239a418_Ref<Unk_239a418_Handle> shown;
    if (self->field_4a9 && self->field_508.m_ptr != nullptr &&
        reinterpret_cast<Unk_239a418_Handle*>(self->field_508.m_ptr)
                ->field_54.load(std::memory_order_acquire) != 0) {
        Unk_239a418_Ref<Unk_239a418> owner(self->field_3b0->field_528);
        shown = Unk_97e1a0(reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418_Handle>&>(
            static_cast<const Unk_239a418_Ref<Unk_239a418_Handle>&>(Unk_b33800(
                reinterpret_cast<const Unk_b33500_Self*>(owner.m_ptr), self->field_508))));
    } else {
        Unk_239a418_Ref<Unk_239a418> owner(self->field_3b0->field_528);
        shown = Unk_97e1a0(reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418_Handle>&>(
            static_cast<const Unk_239a418_Ref<Unk_239a418_Handle>&>(Unk_b33800(
                reinterpret_cast<const Unk_b33500_Self*>(owner.m_ptr), self->field_500))));
    }
    return Unk_981160_Joint_Of(reinterpret_cast<Unk_981160_Shown*>(shown.m_ptr)->field_350,
                               *static_cast<const Unk_5cfaf0_Name*>(name));
}
