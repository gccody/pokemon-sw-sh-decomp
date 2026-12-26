// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165d8e0_arg0;
struct Unk_165d9b0_arg0;
struct Unk_16a8390;
struct Unk_172c3e0_arg0;
struct Unk_174de50;
struct Unk_27fc0a8_type;
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16c1200; } } }
namespace nn { namespace pia { namespace session { struct JoinSessionSetting; } } }
namespace nn { namespace pia { namespace transport { struct ProtocolManager; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
template <typename T, typename F> using Unk_Member = F T::*;
struct nn::pia::common::StepSequenceJob {
    virtual ~StepSequenceJob();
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
    StepSequenceJob();
    u8 _8[0x50];
};
struct Unk_245f3e8 : nn::pia::common::StepSequenceJob {
    ~Unk_245f3e8();
    Unk_245f3e8();
    void CompleteProcess();
    u64 field_58;
    u8 field_60[0x30];
    u8 field_90[0x80];
    u64 field_110;
    bool field_118;
    u8 _119[0x7];
    u8 field_120[0x10];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_245f3e8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245f3e8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245f3e8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_245f3e8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_245f3e8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_245f3e8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_245f3e8, field_130, 0x130);
struct Unk_1655080 {
    Unk_1655080();
};
struct nn::pia::transport::StationLocation {
    StationLocation();
};
struct Unk_1724ce0_Self {
    u64 _0[0x6];
    Unk_Member<Unk_245f3e8, void ()> field_30;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_1724ce0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1724ce0_Self, field_40, 0x40);
struct nn::pia::session::JoinSessionSetting {
    virtual ~JoinSessionSetting();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    JoinSessionSetting();
    u64 field_8;
    u32 field_10;
    u16 field_14;
};
PKMN_OFFSET_ASSERT(nn::pia::session::JoinSessionSetting, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::session::JoinSessionSetting, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::pia::session::JoinSessionSetting, field_14, 0x14);
struct Unk_172bdd0_Local28 {
    u32 field_0;
    u8 _4[0x10];
};
PKMN_OFFSET_ASSERT(Unk_172bdd0_Local28, field_0, 0x0);
struct Unk_172bdd0_Self {
    u64 _0[0x1e];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_172bdd0_Self, field_f0, 0xf0);
struct nn::pia::common::Unk_16c1200 {
    void Unk_16c1690(u64, bool);
};
struct Unk_172c450_Self {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_172c450_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_172c450_Self, field_a8, 0xa8);
struct nn::pia::common::Unk_1655760 {
    bool Unk_16559c0();
};
struct Unk_172c830_Self {
    u64 _0[0x4];
    nn::pia::common::Unk_1655760* field_20;
    u8 _28[0x8];
    nn::pia::common::Unk_1655760* field_30;
    nn::pia::common::Unk_1655760* field_38;
    u8 _40[0x60];
    u64 field_a0;
    u64 field_a8;
    u8 _b0[0x28];
    u32 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_172c830_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_172c830_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_172c830_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_172c830_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_172c830_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_172c830_Self, field_d8, 0xd8);
struct Unk_172c8e0_Self {
    u64 _0[0x4];
    nn::pia::common::Unk_1655760* field_20;
    u8 _28[0x8];
    nn::pia::common::Unk_1655760* field_30;
};
PKMN_OFFSET_ASSERT(Unk_172c8e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_172c8e0_Self, field_30, 0x30);
struct Unk_172dee0_S0 {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual bool vf28();
};
struct Unk_172dee0_Self {
    u64 _0[0x1e];
    u64 field_f0;
    u64 field_f8;
    u8 _100[0x62];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_172dee0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_172dee0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_172dee0_Self, field_162, 0x162);
struct Unk_172ea20_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_172ea20_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_172ea20_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_172ea20_Self, field_40, 0x40);
struct Unk_1731900_Self_50 {
    virtual void vf0();
    u8 _8[0x4d0];
};
struct Unk_1731900_Self {
    u64 _0[0x9];
    u16 field_48;
    u8 _4a[0x6];
    Unk_1731900_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_1731900_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1731900_Self, field_50, 0x50);
struct Unk_17319a0_Result1;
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
    virtual Unk_17319a0_Result1* vf11(u64);
};
struct Unk_2460778 {
    nn::pia::Unk_165e060 vf7(u64);
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0xf];
    u8 field_48;
    u8 _49[0x7];
    u64 field_50;
    u16 field_58;
};
PKMN_OFFSET_ASSERT(Unk_2460778, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2460778, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2460778, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2460778, field_58, 0x58);
struct Unk_17319a0_Result1 {
    u64 _0[0x7];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_17319a0_Result1, field_38, 0x38);
struct Unk_2460988 {
    virtual ~Unk_2460988();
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    Unk_2460988();
    u8 _8[0x60];
};
struct Unk_2460198 : Unk_2460988 {
    virtual void vf21();
    ~Unk_2460198();
    Unk_2460198();
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_2460198, field_68, 0x68);
struct Unk_1738a30_Self_68;
struct Unk_1738a30_Self {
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
    virtual void vf11();
    virtual u64 vf12();
    u8 _8[0x60];
    Unk_1738a30_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1738a30_Self, field_68, 0x68);
struct Unk_1738a30_Self_68 {
    u64 _0[0x4];
    u32 field_20;
    u8 _24[0x6];
    u16 field_2a;
    u8 _2c[0x42c];
    u16 field_458;
};
PKMN_OFFSET_ASSERT(Unk_1738a30_Self_68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1738a30_Self_68, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_1738a30_Self_68, field_458, 0x458);
struct Unk_173c950_Arg1 {
    u64 _0[0xbd];
    u32 field_5e8;
    u8 _5ec[0x35];
    u8 field_621;
    u8 field_622;
    u8 _623[0x1];
    u8 field_624;
};
PKMN_OFFSET_ASSERT(Unk_173c950_Arg1, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_173c950_Arg1, field_621, 0x621);
PKMN_OFFSET_ASSERT(Unk_173c950_Arg1, field_622, 0x622);
PKMN_OFFSET_ASSERT(Unk_173c950_Arg1, field_624, 0x624);
struct Unk_173c950_Self {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_173c950_Self, field_18, 0x18);
struct nn::pia::transport::ProtocolManager {
    virtual ~ProtocolManager();
    virtual void vf2();
    ProtocolManager();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 _20[0x4];
    u32 field_24;
    bool field_28;
    u8 _29[0x23];
    u32 field_4c;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::ProtocolManager, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::transport::ProtocolManager, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::pia::transport::ProtocolManager, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::pia::transport::ProtocolManager, field_24, 0x24);
PKMN_OFFSET_ASSERT(nn::pia::transport::ProtocolManager, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::pia::transport::ProtocolManager, field_4c, 0x4c);
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580b0_init();
};
struct Unk_1742770_Self_48;
struct Unk_1742770_Self {
    u64 _0[0x9];
    Unk_1742770_Self_48* field_48;
    u16 field_50;
    u8 _52[0x6];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_1742770_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1742770_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1742770_Self, field_58, 0x58);
struct Unk_1742770_Self_48 {
    virtual void vf0();
    u8 _8[0x4d0];
};
struct Unk_1747d60_Self {
    u64 _0[0xb];
    void* field_58;
    u16 field_60;
    bool field_62;
};
PKMN_OFFSET_ASSERT(Unk_1747d60_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1747d60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1747d60_Self, field_62, 0x62);
struct Unk_174e2e0_Local20;
struct Unk_174e2e0_Self_a8_10 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_174e2e0_Local20 vf2();
};
struct Unk_174e2e0_Self_a8;
struct Unk_174e2e0_Self {
    u64 _0[0x15];
    Unk_174e2e0_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_174e2e0_Self, field_a8, 0xa8);
struct Unk_174e2e0_Self_a8 {
    u64 _0[0x2];
    Unk_174e2e0_Self_a8_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_174e2e0_Self_a8, field_10, 0x10);
struct Unk_174e2e0_Local20 {
    Unk_174e2e0_Local20() {}
    Unk_174e2e0_Local20(const Unk_174e2e0_Local20&);
    u64 _0[0x2];
};
struct Unk_2461018_Base {
    virtual ~Unk_2461018_Base();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2461018_Base();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_2461018_Base, field_8, 0x8);
struct Unk_2461018 : Unk_2461018_Base {
    ~Unk_2461018();
    Unk_2461018();
    u64 field_10;
    bool field_18;
    u8 _19[0x7];
    u8 field_20[0x1108];
    u64 field_1128;
};
PKMN_OFFSET_ASSERT(Unk_2461018, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2461018, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2461018, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2461018, field_1128, 0x1128);
void Unk_172c670(Unk_27fc0a8_type*, u32, u32, nn::pia::Unk_165e060);
extern void* Unk_27fc0a8;
Unk_172bdd0_Local28 Unk_174de70(void*, void*, u64);
extern void* Unk_27fc2d8;
nn::pia::common::Unk_16c1200* Unk_16a8390_get(const Unk_16a8390*);
extern void* Unk_27fb2d8;
void Unk_172e510(void*);
u64 Unk_17163e0(void*);
void Unk_1716390(void*);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
void Unk_165d9b0(Unk_165d9b0_arg0*, const char*);
void* Unk_165d8e0(Unk_165d8e0_arg0*, s32);
extern void* Unk_27fb008;
void Unk_1748ae0_update(u64);
nn::pia::Unk_165e060 Unk_174e4a0(void*, void*, void*, u32);
extern void* Unk_27fc2f0 __attribute__((visibility("hidden")));
void Unk_174e810(void*);
inline Unk_2461018_Base::Unk_2461018_Base() {
    field_8 = 0;
}

// 0x7101723b00
Unk_245f3e8::Unk_245f3e8() : nn::pia::common::StepSequenceJob() {
    field_58 = 0;
    new (reinterpret_cast<Unk_1655080*>(field_60)) Unk_1655080();
    new (reinterpret_cast<nn::pia::transport::StationLocation*>(field_90)) nn::pia::transport::StationLocation();
    field_110 = 0;
    field_118 = false;
    new (reinterpret_cast<nn::pia::Unk_165e060*>(field_120)) nn::pia::Unk_165e060Value<0>();
    field_130 = 0;
}

// 0x7101724c80
void Unk_1724c80(u64, u32 a1, u32 a2, nn::pia::Unk_165e060 a3) {
    Unk_172c670(static_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), a1, a2, a3);
}

// 0x7101724ce0
void Unk_1724ce0(void* a0) {
    Unk_1724ce0_Self* self = static_cast<Unk_1724ce0_Self*>(a0);
    self->field_30 = &Unk_245f3e8::CompleteProcess;
    self->field_40 = "JoinSessionJob::CompleteProcess";
}

// 0x7101724e40
nn::pia::session::JoinSessionSetting::JoinSessionSetting() {
    field_8 = 0;
    field_10 = 0;
    field_14 = 0;
}

// 0x710172bdd0
u32 Unk_172bdd0(void* a0) {
    Unk_172bdd0_Self* self = static_cast<Unk_172bdd0_Self*>(a0);
    u8 l1;
    Unk_172bdd0_Local28 l0 = Unk_174de70(Unk_27fc2d8, &l1, self->field_f0);
    return l0.field_0 == 0 ? l1 : static_cast<u32>(-3);
}

// 0x710172c450
void Unk_172c450(Unk_172c3e0_arg0* a0, u64 a1) {
    Unk_172c450_Self* self = reinterpret_cast<Unk_172c450_Self*>(a0);
    u64 v0 = self->field_a0;
    if (v0 != 0) {
        reinterpret_cast<void (*)(u32, u64, u64)>(v0)(0, a1, self->field_a8);
    }
    Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))->Unk_16c1690(a1, true);
}

// 0x710172c830
void Unk_172c830(void* a0, u32 a1, u64 a2) {
    Unk_172c830_Self* self = static_cast<Unk_172c830_Self*>(a0);
    if ((a1 | 1) == 3) {
        nn::pia::common::Unk_1655760* p0 = self->field_20;
        bool v0;
        if (p0 != nullptr) {
            v0 = p0->Unk_16559c0();
        } else {
            v0 = false;
        }
        nn::pia::common::Unk_1655760* p1 = self->field_30;
        if (p1 == nullptr) {
            if (v0) {
                return;
            }
        } else {
            if ((v0 | p1->Unk_16559c0()) != 0) {
                return;
            }
        }
        if (self->field_38->Unk_16559c0()) {
            return;
        }
        if (self->field_d8 - 2 < 6) {
            return;
        }
    }
    u64 v1 = self->field_a0;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(u32, u64, u64)>(v1)(a1, a2, self->field_a8);
}

// 0x710172c8e0
bool Unk_172c8e0(void* a0) {
    Unk_172c8e0_Self* self = static_cast<Unk_172c8e0_Self*>(a0);
    nn::pia::common::Unk_1655760* p0 = self->field_20;
    bool v0;
    if (p0 != nullptr) {
        v0 = p0->Unk_16559c0();
    } else {
        v0 = false;
    }
    nn::pia::common::Unk_1655760* p1 = self->field_30;
    bool v1;
    if (p1 == nullptr) {
        v1 = v0;
    } else {
        v1 = (v0 | p1->Unk_16559c0()) != 0;
    }
    return v1;
}

// 0x710172dee0
u32 Unk_172dee0(void* a0) {
    Unk_172dee0_Self* self = static_cast<Unk_172dee0_Self*>(a0);
    u64 v0 = self->field_f0;
    if (v0 == 0) {
        return 0;
    }
    if (v0 != self->field_f8) {
        return 0;
    }
    Unk_172dee0_S0* p0 = reinterpret_cast<Unk_172dee0_S0**>(reinterpret_cast<u8*>(self) + 0x168)[self->field_162];
    if (p0 == nullptr) {
        return 0;
    }
    if (!p0->vf28()) {
        return 0;
    }
    return reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x190)[self->field_162];
}

// 0x710172ea20
u64 Unk_172ea20(void* a0) {
    Unk_172ea20_Self* self = static_cast<Unk_172ea20_Self*>(a0);
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_172e510));
    self->field_38 = 0;
    self->field_40 = "AddPlayHistoryJob::CheckPlayerHistoryList";
    return 0;
}

// 0x7101731900
void Unk_1731900(void* a0) {
    Unk_1731900_Self* self = static_cast<Unk_1731900_Self*>(a0);
    Unk_1731900_Self_50* p0 = self->field_50;
    if (p0 != nullptr) {
        u64 r0 = Unk_17163e0(p0);
        if (r0 >= 0x4d8) {
            Unk_1731900_Self_50* p1 = p0;
            u64 v0 = 0;
            do {
                p1->vf0();
                p1 = p1 + 1;
                v0 = v0 + 1;
            } while (v0 < r0 / 1240);
        }
        Unk_1716390(p0);
        self->field_50 = nullptr;
    }
    self->field_48 = 0;
}

// 0x71017319a0
nn::pia::Unk_165e060 Unk_17319a0(void* a0, u64 a1) {
    if (static_cast<Unk_2460778*>(a0)->field_50 != 0) {
        if (static_cast<Unk_2460778*>(a0)->field_38 == 0xfd) {
            Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
            Unk_17319a0_Result1* r1 = r0->vf11(a1);
            if (r1 == nullptr || r1->field_38 > static_cast<Unk_2460778*>(a0)->field_48) {
                return nn::pia::Unk_165e060Value<0x10c07>();
            }
            static_cast<Unk_2460778*>(a0)->field_58 = 0;
            return static_cast<Unk_2460778*>(a0)->Unk_2460778::vf7(a1);
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c0c>();
}

// 0x7101737e90
Unk_2460198::Unk_2460198() : Unk_2460988() {
    field_68 = 0;
    void* p0 = Unk_27fb008;
    if (p0 == nullptr) {
        return;
    }
    Unk_165d9b0(static_cast<Unk_165d9b0_arg0*>(Unk_165d8e0(static_cast<Unk_165d8e0_arg0*>(p0), 5)), "BroadcastReliableProtocol send buffer num");
    void* p1 = Unk_27fb008;
    if (p1 == nullptr) {
        return;
    }
    Unk_165d9b0(static_cast<Unk_165d9b0_arg0*>(Unk_165d8e0(static_cast<Unk_165d8e0_arg0*>(p1), 6)), "BroadcastReliableProtocol receive buffer num");
}

// 0x7101738a30
u32 Unk_1738a30(void* a0) {
    Unk_1738a30_Self* self = static_cast<Unk_1738a30_Self*>(a0);
    if (self->field_68 == nullptr) {
        return 0;
    }
    if (self->vf12() == 0) {
        return 0;
    }
    Unk_1738a30_Self_68* p0 = self->field_68;
    u32 v0 = (p0->field_20 - p0->field_2a) * p0->field_458;
    return v0;
}

struct Unk_16aa1b0_Packet;
// 0x710173c950
bool Unk_173c950(void* a0, Unk_16aa1b0_Packet* a1, bool a2, u32 a3, bool a4) {
    Unk_173c950_Self* self = static_cast<Unk_173c950_Self*>(a0);
    Unk_173c950_Arg1* p1_ = reinterpret_cast<Unk_173c950_Arg1*>(a1);
    if (p1_->field_621 != 0) {
        return false;
    }
    if (self->field_18 != 0 && (p1_->field_622 != 0 ^ a2) & 1) {
        return false;
    }
    if (p1_->field_5e8 > a3) {
        return false;
    }
    return ((p1_->field_624 != 0 ^ a4 ^ 1) & 1) != 0;
}

// 0x710173d470
nn::pia::transport::ProtocolManager::ProtocolManager() {
    field_8 = 0;
    nn::pia::common::Unk_16580b0* p0 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(&field_10);
    field_10 = 0;
    field_18 = 0;
    p0->Unk_16580b0_init();
    field_28 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x41) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x39) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x31) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x29) = 0;
    field_4c = 0;
    field_24 = 0x18;
}

// 0x7101742770
void Unk_1742770(void* a0) {
    Unk_1742770_Self* self = static_cast<Unk_1742770_Self*>(a0);
    Unk_1742770_Self_48* p0 = self->field_48;
    self->field_50 = 0;
    self->field_58 = 0;
    if (p0 == nullptr) {
        return;
    }
    u64 r0 = Unk_17163e0(p0);
    if (r0 >= 0x4d8) {
        Unk_1742770_Self_48* p1 = p0;
        u64 v0 = 0;
        do {
            p1->vf0();
            p1 = p1 + 1;
            v0 = v0 + 1;
        } while (v0 < r0 / 1240);
    }
    Unk_1716390(p0);
    self->field_48 = nullptr;
}

// 0x7101747d60
void Unk_1747d60(void* a0) {
    Unk_1747d60_Self* self = static_cast<Unk_1747d60_Self*>(a0);
    void* p0 = self->field_58;
    if (p0 == nullptr) {
        return;
    }
    self->field_62 = false;
    self->field_60 = 0;
    u64 r0 = Unk_17163e0(p0);
    if (r0 >= 0x58) {
        void* p1 = p0;
        u64 v0 = 0;
        do {
            Unk_1748ae0_update(reinterpret_cast<u64>(p1));
            p1 = static_cast<u8*>(p1) + 0x58;
            v0 = v0 + 1;
        } while (v0 < r0 / 88);
    }
    Unk_1716390(p0);
    self->field_58 = nullptr;
}

// 0x710174d8f0
nn::pia::Unk_165e060 Unk_174d8f0(void* a0, void* a1, u32 a2) {
    nn::pia::Unk_165e060 result((nn::pia::Unk_165e060Value<0>()));
    void* p0 = Unk_27fc2f0;
    if (p0 == nullptr) {
        return result;
    }
    *(&result) = Unk_174e4a0(p0, a0, a1, a2);
    return result;
}

// 0x710174e2e0
void Unk_174e2e0(void* a0) {
    Unk_174e2e0_Self* self = static_cast<Unk_174e2e0_Self*>(a0);
    Unk_174e2e0_Self_a8* p0 = self->field_a8;
    if (p0 == nullptr) {
        return;
    }
    Unk_174e2e0_Self_a8_10* p1 = p0->field_10;
    if (p1 == nullptr) {
        return;
    }
    Unk_174e2e0_Local20 l0 = p1->vf2();
}

// 0x710174e7d0
Unk_2461018::Unk_2461018() : Unk_2461018_Base() {
    field_10 = 0;
    field_18 = false;
    Unk_174e810(field_20);
    field_1128 = 0;
}
