// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_169a6f0;
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace local { struct LocalAllowParticipatingJob; } } }
namespace nn { namespace pia { namespace local { struct LocalConnectNetworkJob; } } }
namespace nn { namespace pia { namespace local { struct LocalCreateNetworkJob; } } }
namespace nn { namespace pia { namespace local { struct LocalDestroyNetworkJob; } } }
namespace nn { namespace pia { namespace local { struct LocalDisconnectNetworkJob; } } }
namespace nn { namespace pia { namespace local { struct LocalEjectClientListCheckJob; } } }
namespace nn { namespace pia { namespace local { struct LocalEventJob; } } }
namespace nn { namespace pia { namespace local { struct LocalScanNetworkJob; } } }
namespace nn { namespace pia { namespace session { struct JoinSessionSetting; } } }
struct nn::pia::common::StepSequenceJob {
    ~StepSequenceJob();
    void Unk_165bba0(u32);
    u64 _0[0x9];
    u8 field_48;
    u8 _49[0x17];
    void* field_60;
    u8 _68[0x10];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_48, 0x48);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_78, 0x78);
struct Unk_2459fc8 {
    virtual ~Unk_2459fc8();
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
    Unk_2459fc8() {}
};
struct nn::pia::session::JoinSessionSetting {
    void vf8();
    u8 _0[0x16];
    bool field_16;
    u8 _17[0x2d];
    u16 field_44;
    u8 _46[0xc];
    u16 field_52;
    bool field_54;
};
PKMN_OFFSET_ASSERT(nn::pia::session::JoinSessionSetting, field_16, 0x16);
PKMN_OFFSET_ASSERT(nn::pia::session::JoinSessionSetting, field_44, 0x44);
PKMN_OFFSET_ASSERT(nn::pia::session::JoinSessionSetting, field_52, 0x52);
PKMN_OFFSET_ASSERT(nn::pia::session::JoinSessionSetting, field_54, 0x54);
struct Unk_168c880_S0;
struct Unk_23a2c98 {
    Unk_168c880_S0 vf2(const Unk_23a2c98*);
    u64 _0[0xe];
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_23a2c98, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a2c98, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a2c98, field_80, 0x80);
struct Unk_168c880_Self {
    u64 _0[0x1];
    u8 field_8[0x70];
    u8 field_78;
    u8 _79[0x7];
    u64 field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_168c880_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_168c880_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_168c880_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_168c880_Self, field_88, 0x88);
struct Unk_168c880_S0 {
    Unk_168c880_S0() {}
    Unk_168c880_S0(const Unk_168c880_S0&);
    u64 _0[0x2];
};
struct Unk_1692a10_Self_410 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
struct Unk_1692a10_Self_408 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
};
struct nn::pia::local::LocalEventJob {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    void Unk_1697b10();
};
struct nn::pia::local::LocalAllowParticipatingJob {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    void Unk_16992b0();
};
struct nn::pia::local::LocalEjectClientListCheckJob {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    void Unk_1699a90();
};
struct Unk_1692a10_Self_3e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
};
struct nn::pia::local::LocalDisconnectNetworkJob {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    void Unk_1698d30();
};
struct nn::pia::local::LocalConnectNetworkJob {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    void Unk_1698010();
};
struct nn::pia::local::LocalScanNetworkJob {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    void Unk_169aae0();
};
struct nn::pia::local::LocalDestroyNetworkJob {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    void Unk_1698490();
};
struct Unk_1692a10_Self {
    u64 _0[0x78];
    nn::pia::local::LocalCreateNetworkJob* field_3c0;
    nn::pia::local::LocalDestroyNetworkJob* field_3c8;
    nn::pia::local::LocalScanNetworkJob* field_3d0;
    nn::pia::local::LocalConnectNetworkJob* field_3d8;
    nn::pia::local::LocalDisconnectNetworkJob* field_3e0;
    Unk_1692a10_Self_3e8* field_3e8;
    nn::pia::local::LocalEjectClientListCheckJob* field_3f0;
    nn::pia::local::LocalAllowParticipatingJob* field_3f8;
    nn::pia::common::StepSequenceJob* field_400;
    Unk_1692a10_Self_408* field_408;
    Unk_1692a10_Self_410* field_410;
    u8 _418[0x118];
    nn::pia::local::LocalEventJob* field_530;
};
PKMN_OFFSET_ASSERT(Unk_1692a10_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_1692a10_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_1692a10_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_1692a10_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_1692a10_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_1692a10_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_1692a10_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_1692a10_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_1692a10_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_1692a10_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_1692a10_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_1692a10_Self, field_530, 0x530);
struct nn::pia::local::LocalCreateNetworkJob {
    virtual void vf0();
    virtual void vf1();
    virtual nn::pia::local::LocalCreateNetworkJob* vf2(u32);
    void Unk_1688590();
};
struct Unk_1655080 {
    void Unk_1655110();
    void Unk_1655220(nn::pia::Unk_165e060);
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_0, 0x0);
struct Unk_1696cc0_Self {
    u64 _0[0x8e];
    u8 field_470;
    u8 _471[0x77];
    u32 field_4e8;
    u8 _4ec[0x2c];
    u32 field_518;
};
PKMN_OFFSET_ASSERT(Unk_1696cc0_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_1696cc0_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_1696cc0_Self, field_518, 0x518);
struct Unk_27fa8b8_Data {
    u64 _0[0x23];
    u32 field_118;
    u8 _11c[0xc];
    u32 field_128;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_128, 0x128);
struct Unk_169e4a0_Self {
    u64 _0[0xb];
    Unk_1655080* field_58;
    u8 _60[0x4c];
    u32 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_169e4a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_169e4a0_Self, field_ac, 0xac);
struct Unk_16a21e0_Self_68 {
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0xf];
    u32 field_48;
    u8 _4c[0x4c];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_16a21e0_Self_68, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a21e0_Self_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_16a21e0_Self_68, field_98, 0x98);
struct Unk_16a21e0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x20];
    Unk_16a21e0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_16a21e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a21e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a21e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a21e0_Self, field_68, 0x68);
void Unk_1655170_update(u64);
void Unk_1716390(void*);
void Unk_169a6f0_set(Unk_169a6f0*);
void Unk_16874e0(void*);
void Unk_168a790(void*);
namespace nn {
namespace pia {
namespace local {
class LocalProtocol {
public:
    Unk_165e060 Unk_1694ea0(::Unk_1655080* context);
};
}  // namespace local
}  // namespace pia
}  // namespace nn
bool Unk_16a8050(u64);
void Unk_16a7cd0(void*);
extern void* Unk_27fb2d8;
extern Unk_27fa8b8_Data Unk_27fa8b8;
void Unk_16b33d0(void*, u32, bool);
void Unk_16a2260(void*);

// 0x710168a8f0
void Unk_168a8f0(void* a0) {
    void* p0 = static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_60;
    new (a0) Unk_2459fc8;
    if (p0 != nullptr) {
        Unk_1655170_update(reinterpret_cast<u64>(p0));
        Unk_1716390(p0);
    }
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_78 = 0;
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->~StepSequenceJob();
    operator delete(a0);
}

// 0x710168bed0
void Unk_168bed0(void* a0) {
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::JoinSessionSetting*>(a0)) + 0x34) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::JoinSessionSetting*>(a0)) + 0x3c) = 0;
    static_cast<nn::pia::session::JoinSessionSetting*>(a0)->field_44 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::JoinSessionSetting*>(a0)) + 0x46) = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::JoinSessionSetting*>(a0)) + 0x4e) = 0;
    static_cast<nn::pia::session::JoinSessionSetting*>(a0)->field_52 = 0;
    static_cast<nn::pia::session::JoinSessionSetting*>(a0)->field_54 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::JoinSessionSetting*>(a0)) + 0x2c) = 0;
    static_cast<nn::pia::session::JoinSessionSetting*>(a0)->vf8();
    static_cast<nn::pia::session::JoinSessionSetting*>(a0)->field_16 = false;
}

// 0x710168c880
void Unk_168c880(void* a0, void* a1) {
    Unk_168c880_Self* self = static_cast<Unk_168c880_Self*>(a0);
    Unk_168c880_S0 l0 = static_cast<Unk_23a2c98*>(a1)->vf2(reinterpret_cast<const Unk_23a2c98*>(self->field_8));
    static_cast<Unk_23a2c98*>(a1)->field_70 = self->field_78;
    u64 v0 = self->field_80;
    u64 v1 = self->field_88;
    static_cast<Unk_23a2c98*>(a1)->field_78 = v0;
    static_cast<Unk_23a2c98*>(a1)->field_80 = v1;
}

// 0x7101692a10
nn::pia::local::LocalCreateNetworkJob* Unk_1692a10(void* a0) {
    Unk_1692a10_Self* self = static_cast<Unk_1692a10_Self*>(a0);
    Unk_1692a10_Self_410* p0 = self->field_410;
    if (p0 != nullptr) {
        p0->vf6();
        self->field_410->vf2(0);
    }
    Unk_1692a10_Self_408* p1 = self->field_408;
    if (p1 != nullptr) {
        Unk_169a6f0_set(reinterpret_cast<Unk_169a6f0*>(p1));
        self->field_408->vf2(0);
    }
    nn::pia::local::LocalEventJob* p2 = self->field_530;
    if (p2 != nullptr) {
        p2->Unk_1697b10();
        self->field_530->vf2(0);
    }
    nn::pia::common::StepSequenceJob* p3 = self->field_400;
    if (p3 != nullptr) {
        p3->field_48 = 1;
        p3->Unk_165bba0(2);
        Unk_16874e0(self->field_400);
    }
    nn::pia::local::LocalAllowParticipatingJob* p4 = self->field_3f8;
    if (p4 != nullptr) {
        p4->Unk_16992b0();
        self->field_3f8->vf2(0);
    }
    nn::pia::local::LocalEjectClientListCheckJob* p5 = self->field_3f0;
    if (p5 != nullptr) {
        p5->Unk_1699a90();
        self->field_3f0->vf2(0);
    }
    Unk_1692a10_Self_3e8* p6 = self->field_3e8;
    if (p6 != nullptr) {
        Unk_168a790(p6);
        self->field_3e8->vf2(0);
    }
    nn::pia::local::LocalDisconnectNetworkJob* p7 = self->field_3e0;
    if (p7 != nullptr) {
        p7->Unk_1698d30();
        self->field_3e0->vf2(0);
    }
    nn::pia::local::LocalConnectNetworkJob* p8 = self->field_3d8;
    if (p8 != nullptr) {
        p8->Unk_1698010();
        self->field_3d8->vf2(0);
    }
    nn::pia::local::LocalScanNetworkJob* p9 = self->field_3d0;
    if (p9 != nullptr) {
        p9->Unk_169aae0();
        self->field_3d0->vf2(0);
    }
    nn::pia::local::LocalDestroyNetworkJob* p10 = self->field_3c8;
    if (p10 != nullptr) {
        p10->Unk_1698490();
        self->field_3c8->vf2(0);
    }
    nn::pia::local::LocalCreateNetworkJob* p11 = self->field_3c0;
    if (p11 != nullptr) {
        p11->Unk_1688590();
        return self->field_3c0->vf2(0);
    }
    return p11;
}

// 0x7101696cc0
nn::pia::Unk_165e060 Unk_1696cc0(void* a0) {
    Unk_1696cc0_Self* self = static_cast<Unk_1696cc0_Self*>(a0);
    if (self->field_4e8 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_518 != 0) {
        reinterpret_cast<Unk_1655080*>(&self->field_4e8)->Unk_1655110();
        self->field_518 = 0;
    }
    self->field_470 = 1;
    nn::pia::Unk_165e060 l0 = reinterpret_cast<nn::pia::local::LocalProtocol*>(self)->Unk_1694ea0(reinterpret_cast<Unk_1655080*>(&self->field_4e8));
    if (l0.m_Value == 0) {
        self->field_518 = 5;
        return l0;
    }
    return l0;
}

// 0x710169e4a0
bool Unk_169e4a0(void* a0) {
    Unk_169e4a0_Self* self = static_cast<Unk_169e4a0_Self*>(a0);
    Unk_1655080* p0 = self->field_58;
    if (p0->field_0 - 2 >= 3) {
        p0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c65>());
    }
    if (!Unk_16a8050(reinterpret_cast<u64>(Unk_27fb2d8))) {
        nn::pia::Unk_165e060 l0((0x6c65));
        Unk_27fa8b8.field_118 = l0.m_Value;
        Unk_27fa8b8.field_128 = self->field_ac;
    }
    Unk_16a7cd0(Unk_27fb2d8);
    return true;
}

// 0x71016a21e0
u32 Unk_16a21e0(void* a0) {
    Unk_16a21e0_Self* self = static_cast<Unk_16a21e0_Self*>(a0);
    Unk_16a21e0_Self_68* p0 = self->field_68;
    u8 v0 = p0->field_38;
    if (v0 <= 0x1f) {
        Unk_16b33d0(p0->field_98, v0, 1);
        Unk_16a21e0_Self_68* p1 = self->field_68;
        Unk_16b33d0(p1->field_98, p1->field_38, 1);
    }
    self->field_68->field_48 = 6;
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a2260));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("DisconnectStationJob::DisconnectionSucceeded");
    return 5;
}
