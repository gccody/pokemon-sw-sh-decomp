// Scope: common
#include <string.h>
#include <algorithm>
#include <string>

#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_1060490_Slot {
    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
    Unk_239a418_Ref<Unk_239a418> field_20;
    u64 field_28;
};
class Unk_1060490_Listener {
public:
    virtual void vf0();
    virtual void vf1(u64 a1);
};
struct Unk_240c798_Base {
    virtual void vf_b();
    u8 _8[0x58];
};
struct Unk_240c798_Interface {
    virtual void vf0();
    virtual void vf1(u64 a1, u8 index);
};
struct Unk_240c798 : Unk_240c798_Base, Unk_240c798_Interface {
    void vf1(u64 a1, u8 index) override;
    u8 _68[0x10];
    Unk_1060490_Slot field_78[8];
    Unk_1060490_Listener* field_1f8;
};

// 0x7101060490
// 0x71010605a0
void Unk_240c798::vf1(u64 a1, u8 index) {
    field_78[index].field_0 = Unk_239a418_Ref<Unk_239a418>();
    field_78[index].field_8 = Unk_239a418_Ref<Unk_239a418>();
    field_78[index].field_10 = Unk_239a418_Ref<Unk_239a418>();
    field_78[index].field_18 = Unk_239a418_Ref<Unk_239a418>();
    field_78[index].field_20 = Unk_239a418_Ref<Unk_239a418>();
    field_78[index].field_28 = 0;
    if (field_1f8 != nullptr)
        field_1f8->vf1(a1);
}
