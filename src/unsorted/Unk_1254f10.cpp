// Scope: common
//
// The steps in which a frame's top view is given its option bar. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "contents/common/framework.h"

u32 Unk_e7ea20(void*);
bool Unk_e7f200(void*);
bool Unk_1258180(void*);
struct Unk_1256b60_Self;
void Unk_1256b60(Unk_1256b60_Self*);

// The frame's top view.
class Unk_2427748 : public Unk_23f4660 {
public:
    u8 _5d0[0x9d0 - sizeof(Unk_23f4660)];
    Unk_23f6118* field_9d0;
};
PKMN_OFFSET_ASSERT(Unk_2427748, field_9d0, 0x9d0);

// The frame, as this function uses it.
struct Unk_1254f10_Self {
    u8 _0[0xb8];
    void* field_b8;
    u8 _c0[0x548 - 0xc0];
    Unk_a7bb80_Views* field_548;
    u8 _550[0x710 - 0x550];
    u32 field_710;
};
PKMN_OFFSET_ASSERT(Unk_1254f10_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1254f10_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_1254f10_Self, field_710, 0x710);

// Whether the views are there.
inline bool Unk_ViewsReady(Unk_a7bb80_Views* views) {
    return reinterpret_cast<const u8*>(views)[0xc0] != 0 || Unk_e7f200(views);
}

// NON_MATCHING: the result and the top view are in each other's registers (x22, x20).
// 0x7101254f10
bool Unk_1254f10(void* a0) {
    Unk_1254f10_Self* self = static_cast<Unk_1254f10_Self*>(a0);
    switch (self->field_710) {
        case 0: {
            u32 ready = Unk_e7ea20(self->field_b8);
            ready &= Unk_ViewsReady(self->field_548);
            if (ready == 0)
                return false;
            self->field_710 = 1;
        }
        // fallthrough
        case 1: {
            Unk_a7bb80_Views* views = self->field_548;
            Unk_2427748* first = views->Unk_a7bb80<Unk_2427748>("top");
            if (!Unk_1258180(first))
                return false;
            Unk_23f6118* bar = views->Unk_a7bb80<Unk_23f6118>("optionbar");
            Unk_2427748* top = views->Unk_a7bb80<Unk_2427748>("top");
            Unk_e806b0(bar, true, true);
            Unk_eb7730(bar);
            top->field_9d0 = bar;
            Unk_1256b60(reinterpret_cast<Unk_1256b60_Self*>(top));
            self->field_710 = 2;
            return true;
        }
        case 2:
            return true;
        default:
            return false;
    }
}
