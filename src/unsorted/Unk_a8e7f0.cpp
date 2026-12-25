// Scope: common
#include "gflib3/Unk_239a418.h"

struct Unk_a8e7f0_Panel : Unk_239a418 {
    u8 _60[0x280];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_a8e7f0_Panel, field_2e0, 0x2e0);

struct Unk_a8e7f0_Self {
    u8 _0[0x2b0];
    Unk_239a418_Ref<Unk_a8e7f0_Panel> field_2b0;

    Unk_239a418_Ref<Unk_239a418> Model() const {
        Unk_239a418_Ref<Unk_a8e7f0_Panel> panel(field_2b0);
        return panel.m_ptr->field_2e0;
    }
};
PKMN_OFFSET_ASSERT(Unk_a8e7f0_Self, field_2b0, 0x2b0);
void Unk_1313c10(void*, u32, u32);
void Unk_a8e6d0(void*, u32, u64, u64);

// 0x7100a8e7f0
void Unk_a8e7f0(void* a0, u32 a1, u64 a2) {
    Unk_a8e7f0_Self* self = static_cast<Unk_a8e7f0_Self*>(a0);
    if (a1 != 0) {
        Unk_239a418_Ref<Unk_239a418> model = self->Model();
        Unk_1313c10(model.m_ptr, 0, a1);
        Unk_a8e6d0(self, 0, 0x7c9808b1f85f3d1a, a2);
    } else {
        Unk_a8e6d0(self, 0, 0x78b6ad00ae91a654, a2);
    }
}

void Unk_1314fd0(void*, u32, u32);

// 0x7100a8ea50
void Unk_a8ea50(void* a0, u32 a1, u64 a2) {
    Unk_a8e7f0_Self* self = static_cast<Unk_a8e7f0_Self*>(a0);
    if (a1 != 0) {
        Unk_239a418_Ref<Unk_239a418> model = self->Model();
        Unk_1314fd0(model.m_ptr, 0, a1);
        Unk_a8e6d0(self, 0, 0x7c9802b1f85f32e8, a2);
    } else {
        Unk_a8e6d0(self, 0, 0x78b6ad00ae91a654, a2);
    }
}

void Unk_1314d30(void*, u32, u32);

// 0x7100a8eb80
void Unk_a8eb80(void* a0, u32 a1, u64 a2) {
    Unk_a8e7f0_Self* self = static_cast<Unk_a8e7f0_Self*>(a0);
    if (a1 != 0) {
        Unk_239a418_Ref<Unk_239a418> model = self->Model();
        Unk_1314d30(model.m_ptr, 0, a1);
        Unk_a8e6d0(self, 0, 0x7c9804b1f85f364e, a2);
    } else {
        Unk_a8e6d0(self, 0, 0x78b6ad00ae91a654, a2);
    }
}
