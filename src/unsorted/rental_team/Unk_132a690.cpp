// Scope: common
//
// The steps of the rental teams' state that shows the five teams. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/rental_team/Unk_24307f8.h"
#include "unsorted/rental_team/Unk_LockRef.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_132b470;
struct Unk_e807f0;
class Unk_2430578 : public Unk_239a418 {};
void Unk_132cb20(void*);
void Unk_13292a0(void*, u32);
bool Unk_1329790(void*);
void Unk_132a3d0(void*);
void Unk_132a980(void*);
void Unk_132b470_call(const Unk_132b470*, bool);
void Unk_132b6a0(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_eb6230(Unk_e807f0*, u32);
bool Unk_eb7790(void*);
bool Unk_eb7830(void*);
bool Unk_eba100(void*);

struct Unk_132a690_View {
    Unk_24307f8_Value Unk_GetChoice() const { return field_5e8; }

    u8 _0[0x5e8];
    Unk_24307f8_Value field_5e8;  // what the player chose
};
PKMN_OFFSET_ASSERT(Unk_132a690_View, field_5e8, 0x5e8);

class Unk_132a690_Panel {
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
    virtual bool vf17();

    u8 _8[0xb38];
    void* field_b40;
};
PKMN_OFFSET_ASSERT(Unk_132a690_Panel, field_b40, 0xb40);

struct Unk_132a690_State {
    void Unk_SetState(u32 state) {
        field_80 = state;
        if (state == 1) {
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(field_2c8), 0);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(field_2c8), false);
        }
        Unk_132b470_call(reinterpret_cast<const Unk_132b470*>(field_98), state != 1);
        if (field_80 == 2)
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(field_98), false);
    }
    bool Unk_Has() const {
        return field_2c8->field_b40 != nullptr && Unk_eba100(field_2c8->field_b40);
    }
    u8 _0[0x78];
    bool field_78;
    u32 field_7c;  // what the player chose
    u32 field_80;
    u8 _84[0xc];
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    Unk_132a690_View* field_98;
    u8 field_a0[0x220];  // the messages
    void* field_2c0;
    Unk_132a690_Panel* field_2c8;
    bool field_2d0;
    bool field_2d1;
};
PKMN_OFFSET_ASSERT(Unk_132a690_State, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_132a690_State, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_132a690_State, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_132a690_State, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_132a690_State, field_2d1, 0x2d1);

// 0x710132a690
bool Unk_132a690(void* a0) {
    Unk_132a690_State* self = static_cast<Unk_132a690_State*>(a0);
    Unk_132cb20(self->field_a0);
    Unk_24307f8_Value choice = self->field_98->Unk_GetChoice();
    if (choice.m_set) {
        switch (choice.m_value) {
            case 0:
                self->field_7c = 0;
                self->field_78 = true;
                break;
            case 1:
                self->field_7c = 1;
                self->field_78 = true;
                break;
            case 2:
                self->field_7c = 2;
                self->field_78 = true;
                break;
            case 3:
                self->field_7c = 3;
                self->field_78 = true;
                break;
        }
        Unk_132b6a0(self->field_98);
    }
    switch (self->field_80) {
        case 0:
            if (!Unk_1329790(Unk_LockRef<Unk_2430578>(self->field_90).m_ptr) &&
                Unk_eb7790(self->field_2c0))
                self->Unk_SetState(self->Unk_Has() ? 2 : 1);
            break;
        case 1:
            if (self->field_2c8->vf17()) {
                if (self->field_2d0) {
                    if (self->field_2d1) {
                        Unk_132a3d0(self);
                        Unk_13292a0(Unk_LockRef<Unk_2430578>(self->field_90).m_ptr, 1);
                        self->Unk_SetState(0);
                    } else {
                        self->Unk_SetState(self->Unk_Has() ? 2 : 1);
                    }
                    self->field_2d0 = false;
                } else {
                    self->Unk_SetState(self->Unk_Has() ? 2 : 1);
                }
            }
            break;
        case 2:
            Unk_132a980(self);
            break;
        case 4:
            if (!Unk_1329790(Unk_LockRef<Unk_2430578>(self->field_90).m_ptr) &&
                Unk_eb7830(self->field_2c0))
                self->Unk_SetState(5);
            break;
        case 5:
            return true;
    }
    return false;
}
