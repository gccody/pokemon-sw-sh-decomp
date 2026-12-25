// Scope: common
#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_165e060;

extern void* Unk_27fb310;
Unk_165e060 Unk_16c6890(void*);
Unk_165e060 Unk_16c7920(void*);
void Unk_16c6ac0(void*);
void Unk_16c7d20(void*);

// 0x71016eed40
Unk_165e060 Unk_16eed40(u64) {
    Unk_165e060 result = Unk_16c6890(Unk_27fb310);
    if (result.m_Value != 0) {
        Unk_16c6ac0(Unk_27fb310);
        return result;
    }
    result = Unk_16c7920(Unk_27fb310);
    if (result.m_Value == 0) {
        return result;
    }
    Unk_16c7d20(Unk_27fb310);
    Unk_16c6ac0(Unk_27fb310);
    return result;
}
