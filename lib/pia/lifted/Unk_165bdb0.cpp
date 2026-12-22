// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1667420;
struct Unk_16a7a50;
struct Unk_27fc0a8_type;
namespace nn { namespace pia { struct Unk_165fb30; } }
namespace nn { namespace pia { namespace lan { struct LanMatchJointSessionJob; } } }
namespace nn { namespace pia { namespace mesh { struct CreateMeshJob; } } }
namespace nn { namespace pia { namespace mesh { struct JoinMeshJob; } } }
namespace nn { namespace pia { namespace session { struct SessionSearchCriteria; } } }
namespace nn { namespace pia { namespace session { struct UpdateSessionSetting; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_165bdb0_Arg1;
struct Unk_165bdb0_Self {
    u64 _0[0x1];
    Unk_165bdb0_Arg1* field_8;
    u8 _10[0x4];
    u32 field_14;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_165bdb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_165bdb0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_165bdb0_Self, field_18, 0x18);
struct Unk_165bdb0_Arg1 {
    u8 field_0;
    u8 field_1[0x1];
    u8 field_2[0x8];
};
PKMN_OFFSET_ASSERT(Unk_165bdb0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_165bdb0_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_165bdb0_Arg1, field_2, 0x2);
struct Unk_1668060_Self_138 {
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
    virtual bool vf11();
};
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_1655110();
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
struct Unk_1668060_Self {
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
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u32 field_60;
    u8 field_64[0xb0];
    u32 field_114;
    u8 _118[0x20];
    Unk_1668060_Self_138* field_138;
};
PKMN_OFFSET_ASSERT(Unk_1668060_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1668060_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1668060_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1668060_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1668060_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1668060_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1668060_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_1668060_Self, field_138, 0x138);
struct Unk_1668d10_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_1668d10_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1668d10_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1668d10_Self, field_40, 0x40);
struct nn::pia::lan::LanMatchJointSessionJob {
    void StartUpdateSessionKey();
    u64 WaitNextSessionId();
    u64 _0[0x6];
    Unk_Member<nn::pia::lan::LanMatchJointSessionJob, void ()> field_30;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
};
PKMN_OFFSET_ASSERT(nn::pia::lan::LanMatchJointSessionJob, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanMatchJointSessionJob, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanMatchJointSessionJob, field_58, 0x58);
struct Unk_166d920_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x50];
    void* field_98;
    bool field_a0;
};
PKMN_OFFSET_ASSERT(Unk_166d920_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_166d920_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_166d920_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_166d920_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_166d920_Self, field_a0, 0xa0);
struct Unk_166dd20_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    u8 _8[0x28];
    Unk_Member<nn::pia::mesh::JoinMeshJob, void ()> field_30;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_166dd20_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_166dd20_Self, field_40, 0x40);
struct nn::pia::mesh::JoinMeshJob {
    void SetupLocalPlayerInfo();
};
struct Unk_166ddb0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_166ddb0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_166ddb0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_166ddb0_Self, field_40, 0x40);
struct Unk_166ddd0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    u8 _8[0x28];
    Unk_Member<nn::pia::mesh::CreateMeshJob, void ()> field_30;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_166ddd0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_166ddd0_Self, field_40, 0x40);
struct nn::pia::mesh::CreateMeshJob {
    void SetupLocalPlayerInfo();
};
struct Unk_166ece0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x3e];
    u8 field_86;
    u8 _87[0x9];
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_166ece0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_166ece0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_166ece0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_166ece0_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_166ece0_Self, field_90, 0x90);
struct Unk_1670a40_Local70 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1670a40_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1670a40_Local70, field_8, 0x8);
struct nn::pia::Unk_165fb30 {
    bool Unk_165fd40(const nn::pia::Unk_165fb30&) const;
    void Unk_165fb70();
    void operator=(const nn::pia::Unk_165fb30&);
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_165fb30, field_8, 0x8);
struct Unk_1670a40_Self {
    u32 field_0;
    u8 field_4[0x5dc];
    u32 field_5e0;
    u16 field_5e4;
    u8 field_5e6;
    u8 field_5e7;
    u8 field_5e8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1670a40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1670a40_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1670a40_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_1670a40_Self, field_5e4, 0x5e4);
PKMN_OFFSET_ASSERT(Unk_1670a40_Self, field_5e6, 0x5e6);
PKMN_OFFSET_ASSERT(Unk_1670a40_Self, field_5e7, 0x5e7);
PKMN_OFFSET_ASSERT(Unk_1670a40_Self, field_5e8, 0x5e8);
struct Unk_24584e8 {
    virtual ~Unk_24584e8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_24584e8();
    u32 field_8;
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24584e8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24584e8, field_c, 0xc);
struct Unk_2458520 : Unk_24584e8 {
    ~Unk_2458520();
    Unk_2458520();
    Unk_2458520(u32);
    u8 _14[0x4];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_2458520, field_18, 0x18);
struct Unk_2458558 : Unk_24584e8 {
    ~Unk_2458558();
    Unk_2458558();
    Unk_2458558(u32, void*);
    u8 _14[0x4];
    u32 field_18;
    u8 _1c[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2458558, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2458558, field_20, 0x20);
struct nn::pia::transport::StationLocation {
    StationLocation();
    StationLocation(const nn::pia::transport::StationLocation&);
};
struct Unk_2458590 : Unk_24584e8 {
    ~Unk_2458590();
    Unk_2458590();
    Unk_2458590(u32);
    u8 _14[0x4];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_2458590, field_18, 0x18);
struct Unk_24585c8 : Unk_24584e8 {
    ~Unk_24585c8();
    Unk_24585c8();
    u8 _14[0x4];
    u64 field_18;
    u8 _20[0x320];
    u32 field_340;
};
PKMN_OFFSET_ASSERT(Unk_24585c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24585c8, field_340, 0x340);
struct Unk_2458600 : Unk_24584e8 {
    ~Unk_2458600();
    Unk_2458600();
};
struct nn::pia::session::SessionSearchCriteria {
    void vf3();
    u32 _0[0x3];
    u32 field_c;
    u8 _10[0x10];
    u64 field_20;
    u8 field_28[0x50];
    u8 field_78[0x50];
    u8 field_c8[0x50];
    u8 field_118[0x50];
    u8 field_168[0x50];
    u8 field_1b8[0x50];
    u32 field_208;
    u32 field_20c;
    u32 field_210;
    u32 field_214;
    u32 field_218;
    u32 field_21c;
    u32 field_220;
    u32 field_224;
    u32 field_228;
    u32 field_22c;
    u32 field_230;
    u32 field_234;
    u32 field_238;
    u32 field_23c;
    u32 field_240;
    u32 field_244;
    u32 field_248;
    u32 field_24c;
    bool field_250;
    bool field_251;
    bool field_252;
    bool field_253;
    bool field_254;
    bool field_255;
    u8 _256[0x8];
    u16 field_25e;
    u32 field_260;
};
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_c, 0xc);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_78, 0x78);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_118, 0x118);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_168, 0x168);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_208, 0x208);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_20c, 0x20c);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_210, 0x210);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_214, 0x214);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_218, 0x218);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_21c, 0x21c);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_220, 0x220);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_224, 0x224);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_228, 0x228);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_22c, 0x22c);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_230, 0x230);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_234, 0x234);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_238, 0x238);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_23c, 0x23c);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_240, 0x240);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_244, 0x244);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_248, 0x248);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_24c, 0x24c);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_250, 0x250);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_251, 0x251);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_252, 0x252);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_253, 0x253);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_254, 0x254);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_255, 0x255);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_25e, 0x25e);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_260, 0x260);
struct nn::pia::session::UpdateSessionSetting {
    void vf9();
    u32 _0[0x5];
    u8 field_14[0x18];
    u8 field_2c[0x180];
    u32 field_1ac;
};
PKMN_OFFSET_ASSERT(nn::pia::session::UpdateSessionSetting, field_14, 0x14);
PKMN_OFFSET_ASSERT(nn::pia::session::UpdateSessionSetting, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(nn::pia::session::UpdateSessionSetting, field_1ac, 0x1ac);
void Unk_172e100(Unk_27fc0a8_type*, u32);
void Unk_1724c60(u64, u32);
void Unk_1668190(void*);
extern void* Unk_27fc0a8;
void Unk_1668310(void*);
u32 Unk_172be20(void*);
void Unk_17259c0(void*);
u32 Unk_1667420_get(const Unk_1667420*);
void Unk_1666e90(void*, void*, bool);
void Unk_166d9f0(void*);
void Unk_16a1380(void*);
u8 Unk_16a7a50_get(const Unk_16a7a50*);
void Unk_166ed50(void*);
void Unk_166ee00(void*);
extern void* Unk_27fb2d8;
void Unk_1653bb0_update(void*, void*);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
inline Unk_24584e8::Unk_24584e8() {
    field_8 = 0;
    memset(field_c, 0, 0xb);
}

// 0x710165bdb0
nn::pia::Unk_165e060 Unk_165bdb0(void* a0, void* a1, u64, u32 a3) {
    Unk_165bdb0_Self* self = static_cast<Unk_165bdb0_Self*>(a0);
    Unk_165bdb0_Arg1* p1_ = static_cast<Unk_165bdb0_Arg1*>(a1);
    self->field_8 = p1_;
    self->field_18 = a3;
    u32 v1;
    if (a3 == 1) {
        if (p1_->field_0 != 0) {
            u64 v0 = 0;
            for (;;) {
                if (p1_->field_1[v0] == 0) {
                    break;
                }
                v0 = v0 + 1;
            }
            v1 = static_cast<u32>(v0 + 1);
        } else {
            v1 = 0;
        }
    } else {
        if (a3 != 2) {
            v1 = 0;
        } else {
            if (*reinterpret_cast<u16*>(p1_) != 0) {
                u64 v2 = 0;
                for (;;) {
                    if (*reinterpret_cast<u16*>(p1_->field_2 + v2) == 0) {
                        break;
                    }
                    v2 = v2 + 2;
                }
                v1 = static_cast<u32>(v2 + 2);
            } else {
                v1 = 0;
            }
        }
    }
    self->field_14 = v1;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101668060
u64 Unk_1668060(void* a0) {
    Unk_1668060_Self* self = static_cast<Unk_1668060_Self*>(a0);
    Unk_1655080* p0 = self->field_58;
    if (p0 != nullptr && p0->field_28 != 0) {
        p0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c05>());
        self->field_58 = nullptr;
        self->vf10();
        return 1;
    }
    if (self->field_138->vf11()) {
        Unk_1655080* p1 = reinterpret_cast<Unk_1655080*>(&self->field_60);
        u32 v0 = self->field_60;
        if (v0 == 3) {
            self->field_58->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
            self->field_58 = nullptr;
            self->vf10();
            return 1;
        }
        if (v0 == 2) {
            Unk_172e100(static_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), self->field_114);
            Unk_1724c60(reinterpret_cast<u64>(self), 1);
            p1->Unk_1655110();
            self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1668190));
            self->field_38 = 0;
            self->field_40 = "LanMatchJoinSessionJob::GetStationLocation";
            return 0;
        }
    }
    return 5;
}

// 0x7101668d10
u64 Unk_1668d10(void* a0) {
    Unk_1668d10_Self* self = static_cast<Unk_1668d10_Self*>(a0);
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1668310));
    self->field_38 = 0;
    self->field_40 = "LanMatchJoinSessionJob::LeaveMatchmakeSession";
    return 0;
}

// 0x71016694f0
u64 nn::pia::lan::LanMatchJointSessionJob::WaitNextSessionId() {
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        Unk_17259c0(this);
        Unk_1655080* p0 = field_58;
        if (p0 != nullptr) {
            p0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            field_58 = nullptr;
        }
        return 1;
    }
    field_30 = &nn::pia::lan::LanMatchJointSessionJob::StartUpdateSessionKey;
    field_40 = "LanMatchJointSessionJob::StartUpdateSessionKey";
    return 0;
}

// 0x710166d920
nn::pia::Unk_165e060 Unk_166d920(void* a0, u32 a1, void* a2, void* a3, bool a4) {
    Unk_166d920_Self* self = static_cast<Unk_166d920_Self*>(a0);
    self->field_98 = a2;
    if (Unk_1667420_get(static_cast<const Unk_1667420*>(a2)) == a1) {
        s32 v0 = a4 & 1;
        self->field_a0 = v0 != 0;
        Unk_1666e90(self->field_98, a3, v0 != 0);
        self->field_38 = 0;
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_166d9f0));
        self->field_40 = "LanMatchUpdateSessionSettingJob::UpdateSessionSetting";
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x710166dd20
bool Unk_166dd20(void* a0) {
    Unk_166dd20_Self* self = static_cast<Unk_166dd20_Self*>(a0);
    self->vf2(1);
    self->field_30 = &nn::pia::mesh::JoinMeshJob::SetupLocalPlayerInfo;
    self->field_40 = "JoinMeshJob::SetupLocalPlayerInfo";
    return true;
}

// 0x710166ddb0
u64 Unk_166ddb0(void* a0) {
    Unk_166ddb0_Self* self = static_cast<Unk_166ddb0_Self*>(a0);
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a1380));
    self->field_38 = 0;
    self->field_40 = "JoinMeshJob::CompleteProcess";
    return 0;
}

// 0x710166ddd0
nn::pia::Unk_165e060 Unk_166ddd0(void* a0) {
    Unk_166ddd0_Self* self = static_cast<Unk_166ddd0_Self*>(a0);
    self->vf2(1);
    self->field_30 = &nn::pia::mesh::CreateMeshJob::SetupLocalPlayerInfo;
    self->field_40 = "CreateMeshJob::SetupLocalPlayerInfo";
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710166ece0
bool Unk_166ece0(void* a0, bool a1, u8 a2) {
    Unk_166ece0_Self* self = static_cast<Unk_166ece0_Self*>(a0);
    u64 v0;
    const char* p0;
    if (a1 & 1) {
        self->field_86 = Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(Unk_27fb2d8));
        self->field_90 = a2;
        v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_166ed50));
        p0 = "LanProcessHostMigrationJob::LanCleanupOldHostInfo";
    } else {
        v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_166ee00));
        p0 = "LanProcessHostMigrationJob::LanDecideNextHost";
    }
    self->field_30 = v0;
    self->field_38 = 0;
    self->field_40 = p0;
    return true;
}

// 0x7101670a40
void Unk_1670a40(void* a0, void* a1, u32 a2, u32 a3, u16 a4, u32 a5, u8 a6, void* a7) {
    Unk_1670a40_Self* self = static_cast<Unk_1670a40_Self*>(a0);
    void* p0 = static_cast<nn::pia::Unk_165fb30*>(a7)->field_8;
    Unk_1670a40_Local70 l0;
    l0.field_0 = 0x100000000;
    l0.field_8 = 0;
    Unk_1653bb0_update(p0, &l0);
    u32 v0 = self->field_5e0;
    u32 v1 = a4;
    u32 v2 = a6;
    if (v0 != a3 || self->field_5e4 != v1 || self->field_5e7 != v2 || !static_cast<nn::pia::Unk_165fb30*>(a7)->Unk_165fd40(*reinterpret_cast<nn::pia::Unk_165fb30*>(self->field_5e8))) {
        memset(self->field_4, 0, 0x5dc);
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x5e0) = 0;
        reinterpret_cast<nn::pia::Unk_165fb30*>(self->field_5e8)->Unk_165fb70();
        self->field_5e0 = a3;
        self->field_5e4 = a4;
        self->field_5e7 = a6;
        *reinterpret_cast<nn::pia::Unk_165fb30*>(self->field_5e8) = *static_cast<nn::pia::Unk_165fb30*>(a7);
    }
    memcpy(reinterpret_cast<void*>(reinterpret_cast<u64>(reinterpret_cast<u8*>(self) + static_cast<s64>(static_cast<s32>(self->field_0 * static_cast<u8>(a5)))) + 4), static_cast<const void*>(a1), static_cast<u64>(a2));
    self->field_5e6 |= 1 << a5;
}

// 0x7101675020
Unk_2458520::Unk_2458520() : Unk_24584e8() {
    field_18 = 0;
    field_8 = 3;
}

// 0x7101675080
Unk_2458520::Unk_2458520(u32 a0) : Unk_24584e8() {
    field_18 = a0;
    field_8 = 3;
}

// 0x7101675280
Unk_2458558::Unk_2458558() : Unk_24584e8() {
    field_18 = 0;
    new (reinterpret_cast<nn::pia::transport::StationLocation*>(field_20)) nn::pia::transport::StationLocation();
    field_8 = 4;
}

// 0x71016752f0
Unk_2458558::Unk_2458558(u32 a0, void* a1) : Unk_24584e8() {
    field_18 = a0;
    new (reinterpret_cast<nn::pia::transport::StationLocation*>(field_20)) nn::pia::transport::StationLocation(*static_cast<nn::pia::transport::StationLocation*>(a1));
    field_8 = 4;
}

// 0x7101675520
Unk_2458590::Unk_2458590() : Unk_24584e8() {
    field_18 = 0;
    field_8 = 5;
}

// 0x7101675580
Unk_2458590::Unk_2458590(u32 a0) : Unk_24584e8() {
    field_18 = a0;
    field_8 = 5;
}

// 0x7101675780
Unk_24585c8::Unk_24585c8() : Unk_24584e8() {
    field_18 = 0;
    field_340 = 0;
    field_8 = 6;
}

// 0x7101675af0
Unk_2458600::Unk_2458600() : Unk_24584e8() {
    field_8 = 7;
}

// 0x7101679db0
void Unk_1679db0(void* a0) {
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->nn::pia::session::SessionSearchCriteria::vf3();
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_20 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::SessionSearchCriteria*>(a0)) + 0x256) = static_cast<u64>(-1);
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_25e = 0x101;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_260 = 0;
    memset(static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_28, 0, 0x50);
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_208 = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_220 = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_238 = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_250 = false;
    memset(static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_78, 0, 0x50);
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_20c = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_224 = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_23c = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_251 = false;
    memset(static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_c8, 0, 0x50);
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_210 = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_228 = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_240 = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_252 = false;
    memset(static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_118, 0, 0x50);
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_214 = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_22c = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_244 = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_253 = false;
    memset(static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_168, 0, 0x50);
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_218 = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_230 = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_248 = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_254 = false;
    memset(static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_1b8, 0, 0x50);
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_21c = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_234 = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_24c = 0;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_255 = false;
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_c = 0x64;
}

// 0x710167b8f0
void Unk_167b8f0(void* a0) {
    static_cast<nn::pia::session::UpdateSessionSetting*>(a0)->nn::pia::session::UpdateSessionSetting::vf9();
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::UpdateSessionSetting*>(a0)) + 0xc) = 0xffffffff;
    memset(static_cast<nn::pia::session::UpdateSessionSetting*>(a0)->field_14, 0, 0x18);
    memset(static_cast<nn::pia::session::UpdateSessionSetting*>(a0)->field_2c, 0, 0x180);
    static_cast<nn::pia::session::UpdateSessionSetting*>(a0)->field_1ac = 0;
}
