// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <pia/common/Unk_165e060.h>
#include <types.h>
#include <new>

struct Unk_6b13f0_Return {
    Unk_6b13f0_Return() {}
    Unk_6b13f0_Return(const Unk_6b13f0_Return&);
    bool field_0;
    u8 _1[0x3];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6b13f0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6b13f0_Return, field_4, 0x4);
struct Unk_24ba170_Data_0 {
    u8 _0[0x218];
    u8 field_218;
};
PKMN_OFFSET_ASSERT(Unk_24ba170_Data_0, field_218, 0x218);
nn::pia::Unk_165e060 Unk_172ccd0(void*);
extern void* Unk_27fc0a8;
extern Unk_24ba170_Data_0* Unk_24ba170;

// 0x71006b13f0
Unk_6b13f0_Return Unk_6b13f0(u64) {
    Unk_6b13f0_Return result;
    void* p0 = Unk_27fc0a8;
    if (p0 != nullptr) {
        Unk_24ba170_Data_0* p1 = Unk_24ba170;
        if (p1 != nullptr) {
            if (p1->field_218 != 0) {
                nn::pia::Unk_165e060 l0 = Unk_172ccd0(p0);
                u32 v0 = l0.m_Value;
                result.field_0 = false;
                if (v0 == 0) {
                    return result;
                }
                new (reinterpret_cast<nn::pia::Unk_165e060*>(result.field_4))
                    nn::pia::Unk_165e060(*&l0);
                result.field_0 = true;
                return result;
            }
            result.field_0 = false;
            return result;
        }
        result.field_0 = false;
        return result;
    }
    result.field_0 = false;
    return result;
}
