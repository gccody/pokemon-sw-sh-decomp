// Scope: common
// A value for a parameter in what a node keeps for one of its instances
// (Unk_2382098_50). Written from the executable. Placeholder names.
#include "Unk_237ff98.h"
#include "Unk_3babc0.h"

u32 Unk_3a48c0(Unk_2382e40* self, u32 param);
void Unk_3a4eb0(void* self, u32 param, const Unk_3babc0_Key& key, f32 value, f32 change);

// What the values belong to.
struct Unk_3a65f0_Owner {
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
    virtual void vf25(void* a1, bool a2, f32 value);
    virtual void vf26(f32 value, void* object, void* a3, bool a4);

    u8 _8[0x38];
    Unk_2382e40 field_40;
};
struct Unk_3a65f0_T {
    void* field_0;
    Unk_3a65f0_Owner* field_8;
    void* field_10;
    Unk_PropBundle<Unk_PropValue16> field_18;
};
PKMN_OFFSET_ASSERT(Unk_3a65f0_Owner, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3a65f0_T, field_18, 0x18);

// 0x71003a65f0: the value for a property, added as `value` when there is none
Unk_PropValue16* Unk_3a65f0(void* a0, u32 prop, f32 value) {
    Unk_3a65f0_T* self = static_cast<Unk_3a65f0_T*>(a0);
    Unk_PropValue16* p = self->field_18.FindProp(prop);
    if (p == nullptr) {
        if (Unk_3a48c0(&self->field_8->field_40, Unk_1b1d654[prop]) != 1)
            return nullptr;
        p = self->field_18.AddProp(prop);
        if (p != nullptr) {
            p->field_0 = value;
            p->field_8 = nullptr;
        }
    }
    return p;
}

// 0x71003a6750: gives a property its value and tells the owner's nodes
void Unk_3a6750(Unk_3a65f0_T* self, u32 prop, bool done, f32 value) {
    Unk_PropValue16* p = self->field_18.FindProp(prop);
    if (prop == 0xb) {
        void* object = self->field_10;
        Unk_237ff98_Arg25 arg;
        arg.field_8 = object == nullptr;
        arg.field_0 = self->field_8;
        if (object != nullptr)
            self->field_8->vf26(value, object, &arg, false);
        else
            self->field_8->vf25(&arg, false, value);
    } else {
        Unk_3a4eb0(&self->field_8->field_40, Unk_1b1d654[prop], Unk_3babc0_Key(self->field_10), value, value - p->field_0);
    }
    p->field_0 = value;
    if (done)
        p->field_8 = nullptr;
}
