// Scope: common
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"

struct Unk_10348d0_Object;
struct Unk_2409b08_Base {
    virtual void vf_b();
    u8 _8[0x40];
};
struct Unk_2409b08_Interface {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(Unk_10348d0_Object* object);
};
struct Unk_2409b08 : Unk_2409b08_Base, Unk_2409b08_Interface {
    void vf7(Unk_10348d0_Object* object) override;
    u8 _50[0x10];
    std::vector<Unk_10348d0_Object*, Unk_2771620_Allocator<Unk_10348d0_Object*>> field_60;
    Unk_2778770 field_90;
};

// 0x7101030af0
// 0x71010348d0
void Unk_2409b08::vf7(Unk_10348d0_Object* object) {
    field_90.Lock();
    auto it = std::find(field_60.begin(), field_60.end(), object);
    if (it != field_60.end())
        field_60.erase(it);
    field_90.Unlock();
}
