// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27e15e0;
struct Unk_e807f0;
struct Unk_f8d540_Self_5d8;
struct Unk_f8d540_Self {
    u64 _0[0xbb];
    Unk_f8d540_Self_5d8* field_5d8;
    u8 _5e0[0x8];
    u64 field_5e8;
    u64 field_5f0;
    u8 _5f8[0x20];
    void* field_618;
    u8 _620[0x8];
    u64 field_628;
    u32 field_630;
};
PKMN_OFFSET_ASSERT(Unk_f8d540_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_f8d540_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_f8d540_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_f8d540_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_f8d540_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_f8d540_Self, field_630, 0x630);
struct Unk_f8d540_Local70 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8d540_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f8d540_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f8d540_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f8d540_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f8d540_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f8d540_Local70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f8d540_Local70, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f8d540_Local70, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_f8d540_Local70, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f8d540_Local70, field_48, 0x48);
struct Unk_f8d540_Self_5d8 {
    virtual u64 vf0(void*);
};
u64 Unk_f677f0(Unk_27e15e0*, u32);
void Unk_14eead0(void*, u32, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
u64 Unk_14e1a30(u64, bool);

// 0x7100f8d540
u64 Unk_f8d540(void* a0, u32 a1) {
    Unk_f8d540_Self* self = static_cast<Unk_f8d540_Self*>(a0);
    u64 r0 = Unk_f677f0(reinterpret_cast<Unk_27e15e0*>(self), a1);
    switch (a1) {
        case 0:
        case 2: {
            Unk_14eead0(self->field_618, 0, 0);
            self->field_630 = 1;
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), false);
            Unk_f8d540_Local70 l0;
            l0.field_20 = 8;
            l0.field_28 = 0;
            l0.field_30 = 8;
            l0.field_38 = 0;
            l0.field_40 = 8;
            l0.field_48 = 0;
            l0.field_0 = 0;
            l0.field_8 = self->field_5e8;
            l0.field_10 = 1;
            l0.field_18 = self->field_5f0;
            Unk_f8d540_Self_5d8* p0 = self->field_5d8;
            if (p0 == nullptr) {
                return 0;
            }
            return p0->vf0(&l0);
        }
        default:
            return r0;
        case 1:
        case 3:
            Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
            self->field_630 = static_cast<u32>(-1);
            return Unk_14e1a30(self->field_628, 0);
    }
}
