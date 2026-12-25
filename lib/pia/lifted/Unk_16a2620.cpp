// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a8390;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct nn::pia::common::Unk_1655760 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    bool Unk_16559c0();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x110];
    s32 field_158;
    u8 _15c[0x4];
    u32 field_160;
    u8 _164[0x34];
    u8 field_198;
    u8 _199[0x3];
    u8 field_19c[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_158, 0x158);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_160, 0x160);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_198, 0x198);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_19c, 0x19c);
struct Unk_27fb2d8_Data_0 {
    u64 _0[0x1];
    nn::pia::common::Unk_1655760* field_8;
    nn::pia::common::Unk_1655760* field_10;
    u8 _18[0x8];
    nn::pia::common::Unk_1655760* field_20;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_20, 0x20);
u32 Unk_16a8010(Unk_16a8390*);
void Unk_16a2870(void*);
void Unk_16a27b0(void*);
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;

// 0x71016a2620
bool Unk_16a2620(void* a0, u32 a1) {
    static_cast<nn::pia::common::Unk_1655760*>(a0)->vf6();
    if (static_cast<nn::pia::common::Unk_1655760*>(a0)->field_160 == 1 || static_cast<nn::pia::common::Unk_1655760*>(a0)->Unk_16559c0()) {
        return false;
    }
    static_cast<nn::pia::common::Unk_1655760*>(a0)->vf2(1);
    static_cast<nn::pia::common::Unk_1655760*>(a0)->field_158 = a1;
    if (Unk_27fb2d8->field_8->Unk_16559c0()) {
        s32 v0 = static_cast<nn::pia::common::Unk_1655760*>(a0)->field_158 - 4;
        u32 v1;
        if (static_cast<u32>(v0) <= 0x14) {
            switch (static_cast<nn::pia::common::Unk_1655760*>(a0)->field_158) {
            case 5: {
                *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::common::Unk_1655760*>(a0)->field_19c) = nn::pia::Unk_165e060(0x6846);
                break;
            }
            case 7: {
                *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::common::Unk_1655760*>(a0)->field_19c) = nn::pia::Unk_165e060(0x6848);
                break;
            }
            case 6: {
                *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::common::Unk_1655760*>(a0)->field_19c) = nn::pia::Unk_165e060(0x6847);
                break;
            }
            default: {
                *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::common::Unk_1655760*>(a0)->field_19c) = nn::pia::Unk_165e060(0x6849);
                break;
            }
            }
        } else {
            *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::common::Unk_1655760*>(a0)->field_19c) = nn::pia::Unk_165e060(0x6838);
        }
        static_cast<nn::pia::common::Unk_1655760*>(a0)->field_198 = 1;
        if (!Unk_27fb2d8->field_20->Unk_16559c0()) {
            if (Unk_16a8010(reinterpret_cast<Unk_16a8390*>(Unk_27fb2d8)) == 3) {
                Unk_SetStep(static_cast<nn::pia::common::Unk_1655760*>(a0), reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a2870)), "KickoutManageJob::ClientStartLeaveMesh");
            } else {
                Unk_SetStep(static_cast<nn::pia::common::Unk_1655760*>(a0), reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a27b0)), "KickoutManageJob::ClientFinalize");
            }
            return true;
        }
    }
    Unk_SetStep(static_cast<nn::pia::common::Unk_1655760*>(a0), reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a2870)), "KickoutManageJob::ClientStartLeaveMesh");
    if (Unk_27fb2d8->field_10->Unk_16559c0()) {
        static_cast<nn::pia::common::Unk_1655760*>(a0)->field_158 = 0;
    }
    return true;
}
