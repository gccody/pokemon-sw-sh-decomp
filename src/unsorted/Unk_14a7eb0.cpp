// Scope: common
//
// What the trainer license's classes are built on (vtable 0x7102441f08): a holder,
// a name, a callable. The constructor ends with what sets it back to the start;
// vf16 is the step of its opening.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_23f2df0.h"
#include "unsorted/Unk_d0c0.h"

// vtable 0x710236d4b8.
class Unk_236d4b8 : public Unk_236d3d8 {};

class Unk_14a7eb0_Interface {
public:
    virtual void vf0();
};

// vtable 0x7102441f08.
class Unk_2441f08 : public Unk_239a418, public Unk_14a7eb0_Interface {
public:
    Unk_2441f08(void* a1);

    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual bool vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual bool vf21();
    virtual void vf22();

    // Back to the start: no object, nothing to call.
    void Unk_14a7eb0_Reset() {
        field_a8.Reset();
        field_d8 = false;
        field_d9 = false;
        field_dc = 1;
        field_b0 = 0;
        if (void (*manager)(void*) = field_220.field_8) {
            field_220.Clear();
            manager(field_220.field_20);
        }
        field_78 = 0;
        field_d0 = 0;
    }

    void* field_68;
    void* field_70;
    u32 field_78;
    void* field_80 = nullptr;
    void* field_88 = nullptr;
    void* field_90 = nullptr;
    void* field_98 = nullptr;
    void* field_a0 = nullptr;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    u32 field_b0;
    void* field_b8 = nullptr;
    void* field_c0 = nullptr;
    void* field_c8 = nullptr;
    u64 field_d0;
    bool field_d8;
    bool field_d9;
    u32 field_dc;
    u32 field_e0 = 0;
    Unk_236d4b8 field_f0;
    Unk_5cfaf0_Name field_200 = "";
    Unk_23d4470_Callable field_220;
    Unk_23f2df0_1e0 field_2a0;
    u32 field_380 = 0;
};
PKMN_OFFSET_ASSERT(Unk_2441f08, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2441f08, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_2441f08, field_380, 0x380);

// 0x71014a7eb0
Unk_2441f08::Unk_2441f08(void* a1) {
    field_70 = field_68 = a1;
    Unk_14a7eb0_Reset();
}

// 0x71014a9370 (Shield 0x71014a9400)
void Unk_2441f08::vf16() {
    switch (field_78) {
        case 1:
        case 4:
            switch (field_b0) {
                case 0:
                case 4:
                    if (field_e0 == field_b0)
                        field_78 = 6;
                    break;
                case 1:
                    field_78 = 4;
                    break;
                case 2:
                    field_78 = 1;
                    break;
                case 3:
                    break;
            }
            break;
        case 2:
            vf18();
            field_78 = 3;
        case 3:
            if (vf21())
                field_78 = 4;
            break;
        case 5:
            if (vf13()) {
                field_d8 = false;
                field_78 = 7;
            }
            break;
    }
}
