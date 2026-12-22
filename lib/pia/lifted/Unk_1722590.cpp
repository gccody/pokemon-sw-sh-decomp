// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_16a8390;
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace session { struct JoinSessionJob; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct Unk_1722590_Local30 {
    Unk_1722590_Local30() {}
    Unk_1722590_Local30(const Unk_1722590_Local30&);
    u64 _0[0x2];
};
struct Unk_1722590_Local30_ {
    Unk_1722590_Local30_() {}
    Unk_1722590_Local30_(const Unk_1722590_Local30_&);
    u64 _0[0x2];
};
struct nn::pia::session::JoinSessionJob {
    ~JoinSessionJob();
    u64 _0[0xc];
    u8 field_60[0x30];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::session::JoinSessionJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::session::JoinSessionJob, field_90, 0x90);
struct nn::pia::transport::StationLocation {
    ~StationLocation();
};
struct nn::pia::common::StepSequenceJob {
    ~StepSequenceJob();
};
struct Unk_245f3e8 {
    virtual ~Unk_245f3e8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    Unk_245f3e8() {}
};
Unk_1722590_Local30 Unk_17224d0();
void Unk_16a4cc0(Unk_16a8390*);
void Unk_16a4c60();
void Unk_1652b20(s32);
namespace nn { namespace pia { Unk_1722590_Local30_ Unk_165dfb0(s32); }}
extern u8 Unk_27fc0a0 __attribute__((visibility("hidden")));
extern u8 Unk_27fc0a1 __attribute__((visibility("hidden")));
extern void* Unk_27fb2d8;
void Unk_1655170_update(u64);

// 0x7101722590
void Unk_1722590() {
    if (Unk_27fc0a0 != 1) {
        return;
    }
    if (Unk_27fc0a1 == 1) {
        Unk_1722590_Local30 l0 = Unk_17224d0();
    }
    void* p0 = Unk_27fb2d8;
    if (p0 != nullptr) {
        Unk_16a4cc0(static_cast<Unk_16a8390*>(p0));
        Unk_16a4c60();
    }
    Unk_1652b20(0x15);
    Unk_27fc0a0 = 0;
    Unk_1722590_Local30_ l1 = nn::pia::Unk_165dfb0(0x15);
}

// 0x7101723b80
nn::pia::session::JoinSessionJob::~JoinSessionJob() {
    new (this) Unk_245f3e8;
    reinterpret_cast<nn::pia::transport::StationLocation*>(field_90)->~StationLocation();
    Unk_1655170_update(reinterpret_cast<u64>(field_60));
    reinterpret_cast<nn::pia::common::StepSequenceJob*>(this)->~StepSequenceJob();
}
