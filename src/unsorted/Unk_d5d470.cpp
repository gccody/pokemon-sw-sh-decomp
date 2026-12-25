// Scope: common
#include <types.h>

#include <vector>

#include "gflib3/Unk_239a418.h"

class Unk_23ea168;
struct Unk_d1b6a0;
template <class T>
bool Unk_61a530(Unk_239a498* object);

// An object of the field (0x710249f320's list).
class Unk_d5d470_Object : public Unk_239a418 {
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
    virtual bool vf17();
};

struct Unk_27d6158_Data {
    u8 _0[0xb0];
    Unk_d5d470_Object** field_b0;
    Unk_d5d470_Object** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data, field_b0, 0xb0);
extern Unk_27d6158_Data* Unk_27d6158;

struct Unk_d5d470_Self {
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

    u8 _8[0x58];
    u32 field_60;
    u8 _64[0x6];
    bool field_6a;
    u8 _6b[0x6a];
    bool field_d5;
    u8 field_d6;
    u8 _d7[0x1e9];
    Unk_239a418_Ref<Unk_239a418_Handle> field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_d5d470_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d5d470_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d5d470_Self, field_d5, 0xd5);
PKMN_OFFSET_ASSERT(Unk_d5d470_Self, field_d6, 0xd6);
PKMN_OFFSET_ASSERT(Unk_d5d470_Self, field_2c0, 0x2c0);

void Unk_d1b6a0_clearField9e(Unk_d1b6a0*);
void Unk_d1b6f0(void*);
bool Unk_d1ba70(void*);

// The object an interface (at its +0x50) belongs to.
inline Unk_d5d470_Object* Unk_ObjectOf(Unk_239a498* interface) {
    return reinterpret_cast<Unk_d5d470_Object*>(reinterpret_cast<u64>(interface) - 0x50);
}

inline void Unk_Set(Unk_d5d470_Self* self, u32 state) {
    self->field_60 = state;
    self->field_6a = false;
}

// 0x7100d5d470
void Unk_d5d470(void* a0) {
    Unk_d5d470_Self* self = static_cast<Unk_d5d470_Self*>(a0);
    Unk_d1b6a0_clearField9e(reinterpret_cast<Unk_d1b6a0*>(self));
    Unk_239a418_Handle* handle = self->field_2c0.m_ptr;
    if (handle == nullptr || handle->field_54 == 0) {
        for (Unk_d5d470_Object **it = Unk_27d6158->field_b0, **end = Unk_27d6158->field_b8;
             it != end; ++it) {
            Unk_239a498& interface = **it;
            if (Unk_61a530<Unk_23ea168>(&interface) && !(*it)->vf17()) {
                self->field_2c0 = Unk_ObjectOf(&interface)->vf2();
                break;
            }
        }
    }
    switch (self->field_60) {
        case 1:
            if (Unk_d1ba70(self)) {
                if (self->field_d5) {
                    switch (self->field_d6) {
                        case 6:
                        case 8:
                        case 10:
                        case 12:
                            Unk_Set(self, self->field_d6);
                            return;
                        case 7:
                            Unk_Set(self, 6);
                            return;
                        case 9:
                            Unk_Set(self, 8);
                            return;
                        case 11:
                            Unk_Set(self, 10);
                            return;
                    }
                }
                self->vf18();
                Unk_Set(self, 2);
            }
            break;
        case 2:
            Unk_d1b6f0(self);
            break;
    }
}
