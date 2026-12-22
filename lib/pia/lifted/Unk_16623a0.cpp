// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_174de60;
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace lan { struct LanSessionSearchCriteria; } } }
struct Unk_2457318 {
    virtual ~Unk_2457318();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    Unk_2457318();
    u8 field_8[0x1c0];
    u64 field_1c8;
    u8 _1d0[0x260];
    u64 field_430;
    u8 _438[0x260];
    u32 field_698;
};
PKMN_OFFSET_ASSERT(Unk_2457318, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2457318, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_2457318, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_2457318, field_698, 0x698);
struct Unk_2457298 {
    Unk_2457298();
};
struct Unk_2458878 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_2458878();
};
struct nn::pia::common::StepSequenceJob {
    ~StepSequenceJob();
    u64 _0[0xc];
    u8 field_60[0xab8];
    u8 field_b18[0x270];
    u8 field_d88[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_b18, 0xb18);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_d88, 0xd88);
struct nn::pia::lan::LanSessionSearchCriteria {
    ~LanSessionSearchCriteria();
};
struct Unk_24586f8 {
    virtual ~Unk_24586f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24586f8() {}
};
void Unk_1661ba0(void*);
u64 Unk_174de60_get(const Unk_174de60*);
extern void* Unk_27fc2d8;
void Unk_1655170_update(u64);
void Unk_165af80_update(u64);

// 0x71016623a0
Unk_2457318::Unk_2457318() {
    new (reinterpret_cast<Unk_2457298*>(field_8)) Unk_2457298();
    new (reinterpret_cast<Unk_2458878*>(&field_1c8)) Unk_2458878();
    new (reinterpret_cast<Unk_2458878*>(&field_430)) Unk_2458878();
    field_698 = 0;
    Unk_1661ba0(reinterpret_cast<Unk_2457298*>(field_8));
    reinterpret_cast<Unk_2458878*>(&field_1c8)->vf3();
    reinterpret_cast<Unk_2458878*>(&field_430)->vf3();
}

// 0x71016728e0
u64 Unk_16728e0(u64) {
    return Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8)) + 8;
}

// 0x7101675de0
void Unk_1675de0(void* a0) {
    new (a0) Unk_24586f8;
    Unk_1655170_update(reinterpret_cast<u64>(static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_d88));
    reinterpret_cast<nn::pia::lan::LanSessionSearchCriteria*>(static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_b18)->~LanSessionSearchCriteria();
    Unk_165af80_update(reinterpret_cast<u64>(static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_60));
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->~StepSequenceJob();
    operator delete(a0);
}
