// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <pia/common/Unk_165e060.h>
#include <types.h>
#include <new>

struct Unk_23a24f0_Error;
struct Unk_23a24f0 {
    void Unk_6abee0(const Unk_23a24f0_Error&);
    u64 _0[0x12];
    bool field_90;
    u8 _91[0x3];
    u8 field_94[0x1c];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a24f0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23a24f0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23a24f0, field_b0, 0xb0);
struct Unk_6abee0_Arg1 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6abee0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6abee0_Arg1, field_4, 0x4);

// 0x71006abee0
void Unk_23a24f0::Unk_6abee0(const Unk_23a24f0_Error& a0) {
    u8 v0;
    bool v1;
    nn::pia::Unk_165e060* p0;
    u32 v2;
    nn::pia::Unk_165e060* p1;
    u8 v3;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(field_b0));
    v0 = reinterpret_cast<Unk_6abee0_Arg1*>(const_cast<Unk_23a24f0_Error*>(&a0))->field_0;
    v1 = field_90;
    if (v0 != 0) {
        if (v1) {
            p0 = reinterpret_cast<nn::pia::Unk_165e060*>(
                reinterpret_cast<void*>(reinterpret_cast<u64>(this) + 0x94));
            nn::pia::Unk_165e060 l0(*p0);
            nn::pia::Unk_165e060 l1(*reinterpret_cast<nn::pia::Unk_165e060*>(
                reinterpret_cast<Unk_6abee0_Arg1*>(const_cast<Unk_23a24f0_Error*>(&a0))->field_4));
            v2 = l1.m_Value;
            if ((v2 >> 0xd & 0x1f) >= (l0.m_Value >> 0xd & 0x1f)) {
                goto label0;
            }
        } else {
            p1 = reinterpret_cast<nn::pia::Unk_165e060*>(
                reinterpret_cast<Unk_6abee0_Arg1*>(const_cast<Unk_23a24f0_Error*>(&a0))->field_4);
            new (reinterpret_cast<nn::pia::Unk_165e060*>(field_94)) nn::pia::Unk_165e060(*p1);
            field_90 = true;
        }
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(field_b0));
        return;
    }
label0:;
    if (v1) {
        v3 = reinterpret_cast<Unk_6abee0_Arg1*>(const_cast<Unk_23a24f0_Error*>(&a0))->field_0;
        if (field_90) {
            if (reinterpret_cast<Unk_6abee0_Arg1*>(const_cast<Unk_23a24f0_Error*>(&a0))->field_0 !=
                0) {
                *p0 = *reinterpret_cast<nn::pia::Unk_165e060*>(
                    reinterpret_cast<Unk_6abee0_Arg1*>(const_cast<Unk_23a24f0_Error*>(&a0))
                        ->field_4);
            } else {
                field_90 = false;
            }
        } else {
            if (v3 != 0) {
                new (reinterpret_cast<nn::pia::Unk_165e060*>(field_94))
                    nn::pia::Unk_165e060(*reinterpret_cast<nn::pia::Unk_165e060*>(
                        reinterpret_cast<Unk_6abee0_Arg1*>(const_cast<Unk_23a24f0_Error*>(&a0))
                            ->field_4));
                field_90 = true;
            }
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(field_b0));
}
