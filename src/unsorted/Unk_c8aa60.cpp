// Scope: common
//
// A slot 19 on Unk_23dcdd0's: its state (field_614) goes on while the model at field_5d0
// plays its animation and falls back when it ends; in state 1 the animation is started
// again.
#include <types.h>
struct Unk_68da30;
struct Unk_23dcdd0 {
    void vf19();
    u64 _0[0xba];
    void* field_5d0;
    u8 _5d8[0x8];
    u32 field_5e0;
    u8 _5e4[0x30];
    u32 field_614;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_614, 0x614);
struct Unk_68da30_Result {
    u32 _0[0x3];
    u8 field_c;
    u8 _d[0x16f];
    s32 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_17c, 0x17c);
Unk_68da30_Result* Unk_68da30_call(const Unk_68da30*);
void Unk_c64ad0(u64, u32, bool);

inline void Unk_c8aa60_Start(Unk_23dcdd0* self) {
    if (self->field_5d0 != nullptr)
        Unk_c64ad0(reinterpret_cast<u64>(self->field_5d0), self->field_5e0, true);
}

// 0x7100c8aa60
void Unk_c8aa60(void* a0) {
    Unk_23dcdd0* self = static_cast<Unk_23dcdd0*>(a0);
    self->Unk_23dcdd0::vf19();
    if (self->field_5d0 != nullptr) {
        Unk_68da30_Result* r0 = Unk_68da30_call(static_cast<const Unk_68da30*>(self->field_5d0));
        if (r0 != nullptr && r0->field_17c >= 1 && r0->field_c != 0) {
            switch (self->field_614) {
                case 0:
                    self->field_614 = 1;
                    break;
                case 1:
                    self->field_614 = 2;
                    break;
            }
        } else {
            self->field_614 = 0;
        }
    }
    if (self->field_614 == 1)
        Unk_c8aa60_Start(self);
}
