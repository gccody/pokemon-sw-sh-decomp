// Scope: common
#include <types.h>
#include <algorithm>
struct Unk_1298270_Jobs {
    u32 Unk_129e870(s32);
    u32 _0[0xf7];
    u32 field_3dc;
};
PKMN_OFFSET_ASSERT(Unk_1298270_Jobs, field_3dc, 0x3dc);
struct Unk_12a4650_Result {
    u64 _0[0xe1];
    Unk_1298270_Jobs* field_708;
};
PKMN_OFFSET_ASSERT(Unk_12a4650_Result, field_708, 0x708);
struct Unk_12acd60_Self_190 {
    u64 _0[0x107];
    u32 field_838;
};
PKMN_OFFSET_ASSERT(Unk_12acd60_Self_190, field_838, 0x838);
struct Unk_12acd60_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x180];
    Unk_12acd60_Self_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_12acd60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12acd60_Self, field_190, 0x190);
Unk_12a4650_Result* Unk_12a4650(void*);
void Unk_1299330(void*, u32, void*);
void Unk_12b6100(void*);
void Unk_12b63d0(void*);
void Unk_12b5740(void*);
void Unk_12b6db0(void*, void*, void*);
void Unk_12b6d40(void*, u32, u32);
void Unk_12b4ab0_call(void*, u32);
void Unk_12b5560(void*);

// 0x71012acd60
void Unk_12acd60(void* a0) {
    Unk_12acd60_Self* self = static_cast<Unk_12acd60_Self*>(a0);
    Unk_12a4650_Result* r0 = Unk_12a4650(self);
    Unk_12acd60_Self_190* p0 = self->field_190;
    Unk_1298270_Jobs* p1 = r0->field_708;
    Unk_1299330(p1, p0->field_838, self->field_8);
    if (p1->field_3dc != 0) {
        if (p1->Unk_129e870(self->field_190->field_838) == 1) {
            Unk_12b6100(self->field_190);
            Unk_12b63d0(self->field_190);
            Unk_12b5740(self->field_190);
            return;
        }
        s32 l0;
        s32 l1;
        Unk_12b6db0(self->field_190, &l0, &l1);
        if (--l0 < 0) {
            l0 = 0;
            l1 = std::max(l1 - 1, 0);
        }
        Unk_12b6d40(self->field_190, l0, l1);
        Unk_12b4ab0_call(self->field_190, l0 + l1);
        Unk_12b5560(self->field_190);
        return;
    }
    Unk_12b5560(self->field_190);
}
