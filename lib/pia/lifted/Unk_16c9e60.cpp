// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_27fa8b8_Data {
    u32 _0[0x17];
    u16 field_5c;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_5c, 0x5c);
struct Unk_1655080 {
    void Unk_1655110();
    void Unk_1655220(nn::pia::Unk_165e060);
};
struct Unk_16c9e60_Self_200;
struct Unk_16c9e60_Self {
    u64 _0[0x1];
    Unk_1655080* field_8;
    u8 _10[0x10];
    u8 field_20;
    u8 _21[0x1df];
    Unk_16c9e60_Self_200* field_200;
    u32 field_208;
    u8 field_20c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16c9e60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16c9e60_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16c9e60_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_16c9e60_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_16c9e60_Self, field_20c, 0x20c);
struct Unk_16c9e60_Self_200 {
    u64 _0[0xd5];
    u16 field_6a8;
};
PKMN_OFFSET_ASSERT(Unk_16c9e60_Self_200, field_6a8, 0x6a8);
bool Unk_16a8050(u64);
void Unk_1655290(Unk_1655080*);
void Unk_16c9b10(void*);
extern u64 Unk_27fb2d8;
extern Unk_27fa8b8_Data Unk_27fa8b8;

// 0x71016c9e60
void Unk_16c9e60(void* a0, bool a1) {
    Unk_16c9e60_Self* self = static_cast<Unk_16c9e60_Self*>(a0);
    u64 v0;
    Unk_1655080* p0;
    u32 v1;
    u32 v2;
    label0:;
    if (self->field_20 != 0) {
        label1:;
        if (self->field_8 != nullptr) {
            label2:;
            if (a1 & 1) {
                label3:;
                v0 = Unk_27fb2d8;
                if (v0 == 0 || !Unk_16a8050(v0)) {
                    label4:;
                    Unk_27fa8b8.field_5c = self->field_200->field_6a8;
                }
                label5:;
                p0 = reinterpret_cast<Unk_1655080*>(&self->field_208);
                if (self->field_208 == 4) {
                    label6:;
                    p0->Unk_1655110();
                    return;
                }
                label7:;
                nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_20c));
                v1 = l0.m_Value;
                v2 = v1;
            } else {
                label8:;
                v2 = 0;
            }
            label9:;
            if (v2 != 0) {
                label10:;
                nn::pia::Unk_165e060 l1(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_20c));
                if (l1 == nn::pia::Unk_165e060Value<0x6c05>()) {
                    label11:;
                    Unk_1655290(self->field_8);
                } else {
                    label12:;
                    self->field_8->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_20c));
                }
                label13:;
                self->field_8 = nullptr;
                p0->Unk_1655110();
                label14:;
                return;
            }
            label15:;
            Unk_16c9b10(self);
            label16:;
            return;
        }
        label17:;
        return;
    }
    label18:;
}
