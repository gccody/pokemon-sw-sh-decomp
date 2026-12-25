// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1653890_arg0;
struct Unk_165c9d0;
struct Unk_1689120;
struct Unk_168f1e0_arg1;
struct Unk_16903c0_arg1;
struct Unk_16997e0_arg1;
struct Unk_16a6bd0;
struct Unk_16a7a50;
struct Unk_16a7b10;
struct Unk_174de50;
namespace nn { namespace pia { struct Unk_165fb30; } }
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace local { struct LocalAckMessage; } } }
namespace nn { namespace pia { namespace local { struct LocalEjectClientBackgroundJob; } } }
namespace nn { namespace pia { namespace local { struct LocalLeaveWithHostMigrationJobNew; } } }
namespace nn { namespace pia { namespace local { struct LocalMatchBrowseMatchmakeJob; } } }
namespace nn { namespace pia { namespace local { struct LocalMatchCreateSessionJob; } } }
namespace nn { namespace pia { namespace local { struct LocalMatchLeaveSessionJob; } } }
namespace nn { namespace pia { namespace local { struct LocalNetworkFactory; } } }
namespace nn { namespace pia { namespace local { struct LocalResendMessageJob; } } }
namespace nn { namespace pia { namespace session { struct MeshLayerController; } } }
namespace pead { struct Heap; }
struct nn::pia::session::MeshLayerController {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x2a0];
    void* field_2a8;
};
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_2a8, 0x2a8);
struct nn::pia::local::LocalLeaveWithHostMigrationJobNew {
    LocalLeaveWithHostMigrationJobNew(Unk_16903c0_arg1*);
};
struct nn::pia::local::LocalNetworkFactory {
    nn::pia::local::LocalLeaveWithHostMigrationJobNew* vf52();
    nn::pia::local::LocalMatchCreateSessionJob* vf56();
    nn::pia::local::LocalMatchBrowseMatchmakeJob* vf58();
    nn::pia::local::LocalMatchLeaveSessionJob* vf60();
};
struct nn::pia::local::LocalMatchCreateSessionJob {
    LocalMatchCreateSessionJob(Unk_168f1e0_arg1*);
};
struct nn::pia::local::LocalMatchBrowseMatchmakeJob {
    LocalMatchBrowseMatchmakeJob(void*);
};
struct nn::pia::local::LocalMatchLeaveSessionJob {
    LocalMatchLeaveSessionJob(void*);
};
struct nn::pia::local::LocalAckMessage {
    LocalAckMessage(u8*, u16, u8, u32);
    bool vf3();
    LocalAckMessage() {}
    u32 _0[0x5];
    u16 field_14;
    u16 field_16;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalAckMessage, field_14, 0x14);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalAckMessage, field_16, 0x16);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalAckMessage, field_1c, 0x1c);
struct nn::pia::local::LocalResendMessageJob {
    void Unk_169a7b0(u32, u32);
};
struct Unk_1694cf0_Arg1 {
    void* field_0;
    u8 _8[0x4];
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1694cf0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1694cf0_Arg1, field_c, 0xc);
struct Unk_1694cf0_Self {
    u64 _0[0x54];
    u8 field_2a0[0x20];
    u8 field_2c0[0x148];
    nn::pia::local::LocalResendMessageJob* field_408;
};
PKMN_OFFSET_ASSERT(Unk_1694cf0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_1694cf0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_1694cf0_Self, field_408, 0x408);
struct Unk_1694cf0_Arg2 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1694cf0_Arg2, field_8, 0x8);
struct nn::pia::common::StepSequenceJob {
    virtual ~StepSequenceJob();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    StepSequenceJob();
    u8 _8[0x50];
};
struct Unk_245b288 : nn::pia::common::StepSequenceJob {
    ~Unk_245b288();
    Unk_245b288(void*);
    nn::pia::local::LocalEjectClientBackgroundJob* field_58;
    u8 field_60[0x8];
    u8 field_68[0x20];
    u8 field_88[0x8];
    u8 field_90[0x20];
    u8 field_b0[0x8];
    u8 field_b8[0x20];
    u8 field_d8[0x8];
    u8 field_e0[0x20];
    u8 field_100[0x8];
    u8 field_108[0x20];
    u8 field_128[0x8];
    u8 field_130[0x20];
    u8 field_150[0x8];
    u8 field_158[0x20];
    nn::pia::Unk_165fb30* field_178;
    u64 field_180;
    u32 field_188;
    u8 _18c[0x4];
    u8 field_190[0x30];
    void* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_245b288, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245b288, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245b288, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_245b288, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_245b288, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_245b288, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_245b288, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_245b288, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_245b288, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_245b288, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_245b288, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_245b288, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_245b288, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_245b288, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_245b288, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_245b288, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_245b288, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_245b288, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_245b288, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_245b288, field_1c0, 0x1c0);
struct nn::pia::Unk_165fb30 {
    Unk_165fb30();
};
struct Unk_1655080 {
    Unk_1655080();
    void Unk_1655110();
    void Unk_16551b0(nn::pia::Unk_165e060);
    s32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_0, 0x0);
struct nn::pia::local::LocalEjectClientBackgroundJob {
    LocalEjectClientBackgroundJob(Unk_16997e0_arg1*);
};
struct Unk_27fb2d8_Data_0_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    u8 _8[0xec];
    u8 field_f4;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_20, field_f4, 0xf4);
struct Unk_169ecd0_Self_58;
struct Unk_169ecd0_Self {
    u64 _0[0xb];
    Unk_169ecd0_Self_58* field_58;
    Unk_1655080* field_60;
    u8 _68[0x30];
    u32 field_98;
    u8 _9c[0x10];
    u32 field_ac;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_169ecd0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_169ecd0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_169ecd0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_169ecd0_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_169ecd0_Self, field_b0, 0xb0);
struct Unk_27fa8b8_Data {
    u64 _0[0x23];
    u32 field_118;
    u8 _11c[0x4];
    u32 field_120;
    u8 _124[0x4];
    u32 field_128;
    u8 _12c[0x3];
    u8 field_12f;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_12f, 0x12f);
struct Unk_169ecd0_Self_58 {
    u32 field_0;
    u8 _4[0x24];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_169ecd0_Self_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_169ecd0_Self_58, field_28, 0x28);
struct Unk_27fb2d8_Data_0 {
    u64 _0[0x2];
    nn::pia::common::Unk_1655760* field_10;
    u8 _18[0x8];
    Unk_27fb2d8_Data_0_20* field_20;
    u8 _28[0x10];
    nn::pia::common::Unk_1655760* field_38;
    u8 _40[0x68];
    u16 field_a8;
    u8 _aa[0xa];
    u32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_b4, 0xb4);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_16a1a30_Self {
    u64 _0[0xb];
    void* field_58;
    Unk_1655080* field_60;
    u8 _68[0x30];
    u32 field_98;
    u8 _9c[0x10];
    u32 field_ac;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_16a1a30_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16a1a30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16a1a30_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16a1a30_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_16a1a30_Self, field_b0, 0xb0);
struct Unk_174de50_Result_20_10_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
};
struct Unk_16a3880_Self {
    u64 _0[0xd];
    Unk_1655080* field_68;
    Unk_1655080* field_70;
};
PKMN_OFFSET_ASSERT(Unk_16a3880_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16a3880_Self, field_70, 0x70);
struct Unk_174de50_Result_20_10 {
    u64 _0[0x15];
    Unk_174de50_Result_20_10_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20_10, field_a8, 0xa8);
struct Unk_174de50_Result_20 {
    u64 _0[0x1];
    Unk_174de50_Result_20* field_8;
    Unk_174de50_Result_20_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_10, 0x10);
struct Unk_16aade0_Result1;
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual Unk_16aade0_Result1* vf11(u64);
    u8 _8[0x10];
    u8 field_18[0x8];
    Unk_174de50_Result_20* field_20;
    u8 _28[0x70];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_16aade0_Result1 {
    u64 _0[0x7];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_16aade0_Result1, field_38, 0x38);
struct nn::pia::common::Unk_1655760 {
    bool Unk_16559c0();
    void Unk_1655850(bool);
};
struct Unk_16ada10_Arg1_0 {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x2];
    u8 field_4[0x4];
    u8 field_8[0x4];
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16ada10_Arg1_0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_16ada10_Arg1_0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_16ada10_Arg1_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ada10_Arg1_0, field_c, 0xc);
struct Unk_16ada10_Arg1 {
    Unk_16ada10_Arg1_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16ada10_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ada10_Arg1, field_8, 0x8);
struct Unk_245c058 : nn::pia::common::StepSequenceJob {
    ~Unk_245c058();
    Unk_245c058();
    u64 field_58;
    u32 field_60;
    u8 _64[0x14];
    Unk_1655080* field_78;
};
PKMN_OFFSET_ASSERT(Unk_245c058, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245c058, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245c058, field_78, 0x78);
void Unk_1689120_call(Unk_1689120*);
void* Unk_1652bd0();
void* operator new(u64, pead::Heap*);
extern void* Unk_27fb2a8;
bool Unk_1653890(const Unk_1653890_arg0*);
bool Unk_1653b50(const Unk_1653890_arg0*, const Unk_1653890_arg0*);
s16 Unk_1693f60(void*, void*);
void Unk_1653900(void*);
void Unk_1655290(Unk_1655080*);
void Unk_16a1880();
struct Unk_16bcaa0_Job;
void Unk_16bcaa0(Unk_16bcaa0_Job*);
bool Unk_16a8050(u64);
s64* Unk_165c6b0();
void Unk_16a14d0();
void Unk_16a7cd0(void*);
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;
extern Unk_27fa890_Data_0* Unk_27fa890;
extern Unk_27fa8b8_Data Unk_27fa8b8;
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
void Unk_16a5a10(u64);
void Unk_16a51f0(void*);
extern void* Unk_27fc2d8;
bool Unk_16a6bd0_get(const Unk_16a6bd0*);
bool Unk_16a7b10_check(const Unk_16a7b10*);
u8 Unk_16a7a50_get(const Unk_16a7a50*);
u32 Unk_165c9d0_get(const Unk_165c9d0*);
bool Unk_16b6df0(void*, bool, void*, u32, u32);

// 0x710168c800
void Unk_168c800(void* a0) {
    static_cast<nn::pia::session::MeshLayerController*>(a0)->vf5();
    Unk_1689120_call(static_cast<Unk_1689120*>(static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2a8));
    static_cast<nn::pia::session::MeshLayerController*>(a0)->nn::pia::session::MeshLayerController::vf3();
}

// 0x710168e390
nn::pia::local::LocalLeaveWithHostMigrationJobNew* nn::pia::local::LocalNetworkFactory::vf52() {
    void** p0 = &Unk_27fb2a8;
    void* p1 = Unk_27fb2a8;
    void* r0 = Unk_1652bd0();
    void* r1 = operator new(0x98, static_cast<pead::Heap*>(r0));
    if (r1 == nullptr) {
        return static_cast<nn::pia::local::LocalLeaveWithHostMigrationJobNew*>(r1);
    }
    new (r1) nn::pia::local::LocalLeaveWithHostMigrationJobNew(static_cast<Unk_16903c0_arg1*>(p1));
    return static_cast<nn::pia::local::LocalLeaveWithHostMigrationJobNew*>(r1);
}

// 0x710168e420
nn::pia::local::LocalMatchCreateSessionJob* nn::pia::local::LocalNetworkFactory::vf56() {
    void** p0 = &Unk_27fb2a8;
    void* p1 = Unk_27fb2a8;
    void* r0 = Unk_1652bd0();
    void* r1 = operator new(0xc0, static_cast<pead::Heap*>(r0));
    if (r1 == nullptr) {
        return static_cast<nn::pia::local::LocalMatchCreateSessionJob*>(r1);
    }
    new (r1) nn::pia::local::LocalMatchCreateSessionJob(static_cast<Unk_168f1e0_arg1*>(p1));
    return static_cast<nn::pia::local::LocalMatchCreateSessionJob*>(r1);
}

// 0x710168e4d0
nn::pia::local::LocalMatchBrowseMatchmakeJob* nn::pia::local::LocalNetworkFactory::vf58() {
    void** p0 = &Unk_27fb2a8;
    void* p1 = Unk_27fb2a8;
    void* r0 = Unk_1652bd0();
    void* r1 = operator new(0xa0, static_cast<pead::Heap*>(r0));
    if (r1 == nullptr) {
        return static_cast<nn::pia::local::LocalMatchBrowseMatchmakeJob*>(r1);
    }
    new (r1) nn::pia::local::LocalMatchBrowseMatchmakeJob(p1);
    return static_cast<nn::pia::local::LocalMatchBrowseMatchmakeJob*>(r1);
}

// 0x710168e5f0
nn::pia::local::LocalMatchLeaveSessionJob* nn::pia::local::LocalNetworkFactory::vf60() {
    void** p0 = &Unk_27fb2a8;
    void* p1 = Unk_27fb2a8;
    void* r0 = Unk_1652bd0();
    void* r1 = operator new(0xb0, static_cast<pead::Heap*>(r0));
    if (r1 == nullptr) {
        return static_cast<nn::pia::local::LocalMatchLeaveSessionJob*>(r1);
    }
    new (r1) nn::pia::local::LocalMatchLeaveSessionJob(p1);
    return static_cast<nn::pia::local::LocalMatchLeaveSessionJob*>(r1);
}

// 0x7101694cf0
void Unk_1694cf0(void* a0, void* a1, void* a2) {
    Unk_1694cf0_Self* self = static_cast<Unk_1694cf0_Self*>(a0);
    Unk_1694cf0_Arg1* p1_ = static_cast<Unk_1694cf0_Arg1*>(a1);
    Unk_1694cf0_Arg2* p2_ = static_cast<Unk_1694cf0_Arg2*>(a2);
    if (!Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2c0))) {
        return;
    }
    if (!Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2a0))) {
        return;
    }
    if (!Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2a0), reinterpret_cast<const Unk_1653890_arg0*>(self->field_2c0))) {
        return;
    }
    nn::pia::local::LocalAckMessage l0(static_cast<u8*>(p1_->field_0), p1_->field_c, 0x21, 0);
    if (!(&l0)->nn::pia::local::LocalAckMessage::vf3()) {
        return;
    }
    if (p1_->field_c != static_cast<u16>(l0.field_14 + l0.field_16)) {
        return;
    }
    u32 v0 = Unk_1693f60(self, p2_->field_8);
    if (static_cast<s32>(v0) < 0) {
        return;
    }
    self->field_408->Unk_169a7b0(v0, l0.field_1c);
}

// 0x71016997e0
Unk_245b288::Unk_245b288(void* a0) : nn::pia::common::StepSequenceJob() {
    new (reinterpret_cast<nn::pia::Unk_165fb30*>(field_60)) nn::pia::Unk_165fb30();
    new (reinterpret_cast<nn::pia::Unk_165fb30*>(field_88)) nn::pia::Unk_165fb30();
    new (reinterpret_cast<nn::pia::Unk_165fb30*>(field_b0)) nn::pia::Unk_165fb30();
    new (reinterpret_cast<nn::pia::Unk_165fb30*>(field_d8)) nn::pia::Unk_165fb30();
    new (reinterpret_cast<nn::pia::Unk_165fb30*>(field_100)) nn::pia::Unk_165fb30();
    new (reinterpret_cast<nn::pia::Unk_165fb30*>(field_128)) nn::pia::Unk_165fb30();
    new (reinterpret_cast<nn::pia::Unk_165fb30*>(field_150)) nn::pia::Unk_165fb30();
    field_178 = nullptr;
    field_180 = 0;
    field_188 = 0;
    new (reinterpret_cast<Unk_1655080*>(field_190)) Unk_1655080();
    field_1c0 = a0;
    void* r0 = operator new(0x90, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) nn::pia::local::LocalEjectClientBackgroundJob(static_cast<Unk_16997e0_arg1*>(a0));
    }
    void* p0 = field_68;
    field_58 = static_cast<nn::pia::local::LocalEjectClientBackgroundJob*>(r0);
    Unk_1653900(p0);
    Unk_1653900(field_90);
    Unk_1653900(field_b8);
    Unk_1653900(field_e0);
    Unk_1653900(field_108);
    Unk_1653900(field_130);
    Unk_1653900(field_158);
    field_188 = 0;
    field_178 = reinterpret_cast<nn::pia::Unk_165fb30*>(field_60);
    field_180 = 7;
}

// 0x710169ecd0
bool Unk_169ecd0(void* a0) {
    Unk_169ecd0_Self* self = static_cast<Unk_169ecd0_Self*>(a0);
    Unk_169ecd0_Self_58* p0 = self->field_58;
    if (p0 == nullptr) {
        return false;
    }
    if (p0->field_28 == 0) {
        return false;
    }
    Unk_1655290(self->field_60);
    self->field_60->Unk_1655110();
    Unk_16a1880();
    Unk_27fb2d8_Data_0_20* p1 = Unk_27fb2d8->field_20;
    if (p1->field_f4 != 0) {
        Unk_16bcaa0(reinterpret_cast<Unk_16bcaa0_Job*>(p1));
        p1->vf2(0);
    }
    Unk_169ecd0_Self_58* p2 = self->field_58;
    if (p2->field_0 == 1) {
        Unk_1655290(reinterpret_cast<Unk_1655080*>(p2));
    }
    self->field_58 = nullptr;
    if (!Unk_16a8050(reinterpret_cast<u64>(Unk_27fb2d8))) {
        u64 v0 = Unk_27fa890->field_30 - self->field_b0;
        s64 v1 = static_cast<s64>(v0) / *Unk_165c6b0();
        if (static_cast<s32>(static_cast<u32>(v1)) >= 0) {
            Unk_27fa8b8.field_120 = static_cast<u32>(v1);
            Unk_27fa8b8.field_12f = self->field_98;
        }
        Unk_16a14d0();
        nn::pia::Unk_165e060 l0((0x6c05));
        Unk_27fa8b8.field_118 = l0.m_Value;
        Unk_27fa8b8.field_128 = self->field_ac;
        Unk_27fa8b8.field_12f = self->field_98;
    }
    Unk_16a7cd0(Unk_27fb2d8);
    return true;
}

// 0x71016a1a30
bool Unk_16a1a30(void* a0) {
    Unk_16a1a30_Self* self = static_cast<Unk_16a1a30_Self*>(a0);
    Unk_27fb2d8->field_b4 = 2;
    Unk_1655290(self->field_60);
    self->field_60->Unk_1655110();
    Unk_1655290(reinterpret_cast<Unk_1655080*>(self->field_58));
    self->field_58 = nullptr;
    if (!Unk_16a8050(reinterpret_cast<u64>(Unk_27fb2d8))) {
        u64 v0 = Unk_27fa890->field_30 - self->field_b0;
        s64 v1 = static_cast<s64>(v0) / *Unk_165c6b0();
        if (static_cast<s32>(static_cast<u32>(v1)) >= 0) {
            Unk_27fa8b8.field_120 = static_cast<u32>(v1);
            Unk_27fa8b8.field_12f = self->field_98;
        }
        Unk_16a14d0();
        nn::pia::Unk_165e060 l0((0x6c05));
        Unk_27fa8b8.field_118 = l0.m_Value;
        Unk_27fa8b8.field_128 = self->field_ac;
        Unk_27fa8b8.field_12f = self->field_98;
    }
    Unk_16a7cd0(Unk_27fb2d8);
    return true;
}

// 0x71016a3880
bool Unk_16a3880(void* a0) {
    Unk_16a3880_Self* self = static_cast<Unk_16a3880_Self*>(a0);
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    Unk_174de50_Result_20* p0 = r0->field_20;
    Unk_174de50_Result_20* p1 = reinterpret_cast<Unk_174de50_Result_20*>(r0->field_18);
    Unk_174de50_Result_20* p2 = p0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        p2->field_10->field_a8->vf6(p2->field_10);
        Unk_174de50_Result_20_10* p3 = p2->field_10;
        Unk_174de50_Result_20* p4 = p2->field_8;
        p2 = p4;
    }
    Unk_16a5a10(reinterpret_cast<u64>(Unk_27fb2d8));
    Unk_27fb2d8_Data_0* p5 = Unk_27fb2d8;
    p5->field_b4 = 2;
    Unk_16a51f0(p5);
    Unk_1655080* p6 = self->field_68;
    if (p6 != nullptr) {
        if (p6->field_0 == 1) {
            p6->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        }
        self->field_68 = nullptr;
    }
    Unk_1655080* p7 = self->field_70;
    if (p7 == nullptr) {
        return true;
    }
    if (p7->field_0 == 1) {
        p7->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
    }
    self->field_70 = nullptr;
    return true;
}

// 0x71016aade0
u8 Unk_16aade0(u64, u64 a1) {
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    Unk_16aade0_Result1* r1 = r0->vf11(a1);
    if (r1 == nullptr) {
        return 0xfd;
    }
    return r1->field_38;
}

// 0x71016ada10
void Unk_16ada10(void*, void* a1) {
    Unk_16ada10_Arg1* p1_ = static_cast<Unk_16ada10_Arg1*>(a1);
    if (!Unk_16a6bd0_get(reinterpret_cast<const Unk_16a6bd0*>(Unk_27fb2d8))) {
        return;
    }
    if (Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98 == 0) {
        return;
    }
    if (Unk_16a7b10_check(reinterpret_cast<const Unk_16a7b10*>(Unk_27fb2d8))) {
        return;
    }
    if (Unk_27fb2d8->field_10->Unk_16559c0()) {
        return;
    }
    Unk_27fb2d8_Data_0* p0 = Unk_27fb2d8;
    u32 v0 = p1_->field_8;
    if (static_cast<u64>(p0->field_a8) + 0xc != static_cast<u64>(v0)) {
        return;
    }
    Unk_16ada10_Arg1_0* p1 = p1_->field_0;
    u8 v1 = p1->field_1;
    if (v1 != Unk_16a7a50_get(reinterpret_cast<const Unk_16a7a50*>(p0))) {
        return;
    }
    u32 r0 = Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(p1->field_4));
    u32 r1 = Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(p1->field_8));
    nn::pia::common::Unk_1655760* p2 = Unk_27fb2d8->field_38;
    if (!Unk_16b6df0(p2, true, p1->field_c, r0, r1)) {
        return;
    }
    p2->Unk_1655850(false);
}

// 0x71016b4770
Unk_245c058::Unk_245c058() : nn::pia::common::StepSequenceJob() {
    field_58 = 0;
    field_60 = 0x2710;
    void* r0 = operator new(0x30, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) Unk_1655080();
    }
    field_78 = static_cast<Unk_1655080*>(r0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x64) = 0;
}
