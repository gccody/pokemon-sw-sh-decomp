// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>
struct Unk_174de50;
struct Unk_174de50_Result_20_Links {
    Unk_174de50_Result_20_Links* field_0;
    Unk_174de50_Result_20_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_174de50_Result_20_Links, 0x10);
struct Unk_174de50_Result_20 {
    Unk_174de50_Result_20_Links field_0;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_10, 0x10);
struct Unk_174de50_Result {
    u64 _0[0x3];
    Unk_174de50_Result_20_Links field_18;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_18, 0x18);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
nn::pia::Unk_165e060 Unk_16b00e0(void*, void*);
extern void* Unk_27fc2d8;

// 0x710166d240
bool Unk_166d240(void*, u64, u64 a2) {
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    for (Unk_174de50_Result_20* p1 = reinterpret_cast<Unk_174de50_Result_20*>(r0->field_18.field_8); &p1->field_0 != &r0->field_18; p1 = reinterpret_cast<Unk_174de50_Result_20*>(p1->field_0.field_8)) {
        u64 l1;
        nn::pia::Unk_165e060 l0 = Unk_16b00e0(p1->field_10, &l1);
        if (l0.m_Value == 0 && l1 == a2) {
            return true;
        }
    }
    return false;
}
