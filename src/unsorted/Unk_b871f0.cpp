// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_LockHandle.h"

class Unk_23d08c0 : public Unk_239a418 {};
extern template Unk_239a418_Ref<Unk_23d08c0> Unk_Lock<Unk_23d08c0>(Unk_239a418_Handle*);

class Unk_b871f0_Part {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

class Unk_b871f0_Self {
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
    virtual void vf16(u64);

    u8 _8[0x60];
    u64 field_68;
    Unk_239a418_Handle* field_70;
    u8 _78[0x4];
    bool field_7c;
    bool field_7d;
    u8 _7e[0x12];
    s32 field_90;
    u32 field_94;
    u8 _98[0x48];
    Unk_239a418_Handle* field_e0;
    u8 _e8[0x58];
    Unk_b871f0_Part* field_140;
};
PKMN_OFFSET_ASSERT(Unk_b871f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b871f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b871f0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b871f0_Self, field_140, 0x140);

bool Unk_b659b0(Unk_23d08c0* self, Unk_239a418_Ref<Unk_239a418_Handle> handle);
bool Unk_b87390(void*);

// A step of the state in field_94.
// 0x7100b871f0
void Unk_b871f0(void* a0) {
    Unk_b871f0_Self* self = static_cast<Unk_b871f0_Self*>(a0);
    switch (self->field_94) {
        case 2: {
            bool done;
            {
                Unk_239a418_Ref<Unk_23d08c0> owner = self->field_70 != nullptr
                                                         ? Unk_Lock<Unk_23d08c0>(self->field_70)
                                                         : Unk_239a418_Ref<Unk_23d08c0>();
                Unk_23d08c0* target = owner.m_ptr;
                done = Unk_b659b0(target, Unk_239a418_Ref<Unk_239a418_Handle>(self->field_e0));
            }
            if (!done) {
                return;
            }
            self->field_94 = 3;
            if (self->field_7d) {
                self->vf12();
            } else if (self->field_7c) {
                self->vf16(self->field_68);
            }
            break;
        }
        case 4:
            if (Unk_b87390(self)) {
                self->field_94 = 5;
            }
            break;
        case 5:
            if (self->field_140 != nullptr) {
                self->field_140->vf2();
            }
            break;
        case 6:
            if (self->field_90 <= 0) {
                self->field_94 = 0;
            } else {
                --self->field_90;
            }
            break;
    }
}
