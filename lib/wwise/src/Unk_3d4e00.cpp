// Scope: common
// The samples of a bus after its four effects. Written from the executable.
// Placeholder names.
#include "Unk_24df148.h"

// The two kinds of effects: one changes the samples, the other has its own.
struct Unk_3d4e00_InPlace {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(Unk_24df148_Buffer* buffer);
};
struct Unk_3d4e00_OutOfPlace {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(Unk_24df148_Buffer* in, u32 arg2, Unk_24df148_Buffer* out);
};

// 0x71003d4e00
Unk_24df148_Buffer* Unk_3d4e00(Unk_24df148_Bus* bus) {
    Unk_24df148_Buffer* buffer = &bus->field_88;
    if (bus->field_348 == 1) {
        for (u32 i = 0; i < 4; ++i) {
            Unk_24df148_Slot& slot = bus->field_c8[i];
            if (slot.field_68 != nullptr) {
                if (slot.field_78 == 0 && bus->field_340 == 0) {
                    if (bus->field_2c8[i].field_0 != nullptr) {
                        reinterpret_cast<Unk_3d4e00_OutOfPlace*>(slot.field_68)
                            ->vf8(buffer, 0, &bus->field_2c8[i]);
                        buffer = &bus->field_2c8[i];
                    } else {
                        reinterpret_cast<Unk_3d4e00_InPlace*>(slot.field_68)->vf8(buffer);
                    }
                } else if (slot.field_7a == 0 && bus->field_342 == 0) {
                    slot.field_68->vf3();
                }
                slot.field_7a = slot.field_78;
            }
        }
    } else if (bus->field_340 == 0) {
        // It doesn't play: what the last effect gave.
        for (s32 i = 3; i >= 0; --i) {
            if (bus->field_c8[i].field_78 == 0 && bus->field_2c8[i].field_0 != nullptr) {
                buffer = &bus->field_2c8[i];
                break;
            }
        }
    }
    return buffer;
}
