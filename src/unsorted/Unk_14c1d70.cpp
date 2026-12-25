// Scope: common
#include <types.h>
#include "gflib3/Unk_239a418.h"
struct Unk_14c1d70_Slot_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c1d70_Slot {
    Unk_239a418* m_ptr;
    void Unk_Reset() {
        Unk_239a418* ptr = m_ptr;
        m_ptr = nullptr;
        if (ptr != nullptr)
            reinterpret_cast<Unk_14c1d70_Slot_48*>(reinterpret_cast<u8*>(ptr) + 0x48)->vf3();
    }
};
struct Unk_14c1d70_Self {
    u8 _0[0x1b0];
    void* field_1b0;
    u8 _1b8[0x20];
    Unk_14c1d70_Slot field_1d8;
    Unk_14c1d70_Slot field_1e0;
};
struct Unk_14c1d70_Arg1 {
    u8 field_0;
    u8 field_1;
};
bool Unk_e7f290(void*);

// 0x71014c1d70
bool Unk_14c1d70(void* a0, void* a1) {
    Unk_14c1d70_Self* self = static_cast<Unk_14c1d70_Self*>(a0);
    Unk_14c1d70_Arg1* state = static_cast<Unk_14c1d70_Arg1*>(a1);
    switch (state->field_1) {
        case 0:
            if (Unk_e7f290(self->field_1b0))
                state->field_1++;
            break;
        case 1:
            self->field_1d8.Unk_Reset();
            self->field_1e0.Unk_Reset();
            state->field_1++;
            break;
        case 2:
            return true;
    }
    return false;
}
