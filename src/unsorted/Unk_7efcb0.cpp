// Scope: common
#include <types.h>

struct Unk_762940;
struct Unk_7658a0;
struct Unk_767160;
u8 Unk_762940_call(const Unk_762940*);
u32 Unk_7658a0_call(const Unk_7658a0*);
u32 Unk_767160_call(const Unk_767160*);
void Unk_7ee6d0(void*, bool, bool, bool);
u16 Unk_7f7b60(u32, u32, u32);
struct Unk_7efcb0_Rate {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};
struct Unk_7efcb0_Entry {
    Unk_7efcb0_Rate field_0;
    Unk_7efcb0_Rate field_c;
    bool field_18;
};
#pragma pack(push, 1)
struct Unk_7efcb0_Flags {
    u16 field_0 : 5;
    u16 field_5 : 1;
    u16 field_6 : 10;
};
#pragma pack(pop)
struct Unk_7efcb0_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[4];
    u32 field_6c;
    u16 field_70;
    u8 _72[0x15];
    Unk_7efcb0_Flags field_87;
    u8 _89[0x20f];
    bool field_298;
    u8 _299[0x2f];
    Unk_7efcb0_Entry field_2c8[4];
    u16 field_338;
    u16 field_33a;
    u8 field_33c;
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_7efcb0_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_7efcb0_Self, field_33d, 0x33d);
// 0x71007efcb0
void Unk_7efcb0(void* a0) {
    Unk_7efcb0_Self* self = static_cast<Unk_7efcb0_Self*>(a0);
    if (!self->field_87.field_5) {
        return;
    }
    bool v = self->field_298;
    self->field_6c = Unk_7658a0_call(static_cast<const Unk_7658a0*>(self->field_60));
    Unk_7ee6d0(self, true, true, v);
    self->field_338 = Unk_767160_call(static_cast<const Unk_767160*>(self->field_60));
    self->field_33d = Unk_762940_call(static_cast<const Unk_762940*>(self->field_60));
    u16 r = Unk_7f7b60(self->field_70, self->field_33d, 0x22);
    self->field_33a = r == 0 ? 1 : r;
    self->field_33c = 0;
    for (u32 i = 0; i < 4; ++i) {
        Unk_7efcb0_Entry& e = self->field_2c8[i];
        e.field_c = e.field_0;
        if (e.field_c.field_0 != 0) {
            ++self->field_33c;
        }
        e.field_18 = true;
    }
    self->field_87.field_5 = 0;
}
