// Scope: common
// Wwise: creates and copies an effect's parameters (Unk_23859f0). Placeholder
// names.
#include <types.h>
#include "Unk_PlacementNew.h"

extern "C" void* memset(void*, int, unsigned long);

struct Unk_3f75c0_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(size_t size);
};
struct Unk_3f75c0_Params {
    Unk_3f75c0_Params()
        : field_0(0.5f), field_4(0.25f), field_8(0.25f), field_c(0.5f), field_10(0.25f),
          field_14(0.25f), field_24(1.0f), field_28(1000.0f), field_2c(1.0f),
          field_30(1.0f), field_34(1.0f), field_38(0.0f) {
        memset(field_18, 0, sizeof(field_18));
        field_3c = false;
        field_3d = false;
    }

    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    f32 field_18[3];
    f32 field_24;
    f32 field_28;
    f32 field_2c;
    f32 field_30;
    f32 field_34;
    f32 field_38;
    bool field_3c;
    bool field_3d;
};
class Unk_23859f0 {
public:
    Unk_23859f0() : field_8{} {}
    Unk_23859f0(const Unk_23859f0& other) : field_8{} {
        field_c = other.field_c;
        memset(field_8, 0xff, sizeof(field_8));
    }
    virtual ~Unk_23859f0();

    bool field_8[3];  // what changed
    Unk_3f75c0_Params field_c;
};
PKMN_OFFSET_ASSERT(Unk_23859f0, field_c, 0xc);
PKMN_SIZE_ASSERT(Unk_23859f0, 0x50);

// 0x71003f75c0
void* Unk_3f75c0(void* a0) {
    return Unk_PlacementNew(static_cast<Unk_3f75c0_Allocator*>(a0)->vf2(sizeof(Unk_23859f0)))
        Unk_23859f0;
}

// 0x71003f7670
void* Unk_3f7670(void* a0, void* a1) {
    return Unk_PlacementNew(static_cast<Unk_3f75c0_Allocator*>(a1)->vf2(sizeof(Unk_23859f0)))
        Unk_23859f0(*static_cast<const Unk_23859f0*>(a0));
}
