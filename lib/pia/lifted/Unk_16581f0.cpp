// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1662140;
struct Unk_1663d50;
struct Unk_166e090;
struct Unk_174e350;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct SocketStreamBase; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace session { struct CreateSessionSetting; } } }
struct Unk_16581f0_Self_0_8;
struct Unk_16581f0_Self_0_0 {
    u64 _0[0x1];
    Unk_16581f0_Self_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16581f0_Self_0_0, field_8, 0x8);
struct Unk_16581f0_Self_0_8 {
    Unk_16581f0_Self_0_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_16581f0_Self_0_8, field_0, 0x0);
struct Unk_16581f0_Self_0 {
    Unk_16581f0_Self_0_0* field_0;
    Unk_16581f0_Self_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16581f0_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16581f0_Self_0, field_8, 0x8);
struct nn::pia::common::Unk_16580b0 {
    Unk_16581f0_Self_0* Unk_16581f0();
    Unk_16581f0_Self_0* field_0;
    u8 _8[0x8];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_10, 0x10);
struct Unk_27fb000_Data {
    u64 _0[0x11];
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_27fb000_Data, field_88, 0x88);
struct Unk_16618b0_S0 {
    Unk_16618b0_S0() {}
    Unk_16618b0_S0(const Unk_16618b0_S0&);
    u64 _0[0x2];
};
struct nn::pia::session::CreateSessionSetting {
    void vf8();
    u64 _0[0x2];
    u64 field_10;
    u8 field_18[0x18];
    u8 field_30[0x180];
    u32 field_1b0;
    bool field_1b4;
    u8 _1b5[0x3];
    u32 field_1b8;
};
PKMN_OFFSET_ASSERT(nn::pia::session::CreateSessionSetting, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::pia::session::CreateSessionSetting, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::pia::session::CreateSessionSetting, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::session::CreateSessionSetting, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(nn::pia::session::CreateSessionSetting, field_1b4, 0x1b4);
PKMN_OFFSET_ASSERT(nn::pia::session::CreateSessionSetting, field_1b8, 0x1b8);
struct nn_pia_common_SocketStreamBase_0 {
    virtual ~nn_pia_common_SocketStreamBase_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x10];
};
struct nn_pia_common_SocketStreamBase_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
};
struct nn::pia::common::SocketStreamBase : nn_pia_common_SocketStreamBase_0, nn_pia_common_SocketStreamBase_18 {
    ~SocketStreamBase();
    SocketStreamBase();
};
struct Unk_24582a8 : nn::pia::common::SocketStreamBase {
    ~Unk_24582a8();
    Unk_24582a8();
    u8 field_20[0x20];
    u8 field_40[0x20];
    u8 field_60[0x20];
    u8 field_80[0x20];
    u8 field_a0[0x20];
    u8 field_c0[0x20];
    u8 field_e0[0x20];
    u8 field_100[0x20];
    u8 field_120[0x20];
    u8 field_140[0x20];
    u8 field_160[0x20];
    u8 field_180[0x20];
    u8 field_1a0[0x20];
    u8 field_1c0[0x20];
    u8 field_1e0[0x20];
    u8 field_200[0x20];
    u64 field_220;
};
PKMN_OFFSET_ASSERT(Unk_24582a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_220, 0x220);
struct nn::pia::Unk_1652c70 {
    Unk_1652c70();
    ~Unk_1652c70();
};
struct Unk_1670270_Self {
    u64 _0[0x23];
    u32 field_118;
};
PKMN_OFFSET_ASSERT(Unk_1670270_Self, field_118, 0x118);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_1670270_S0 {
    Unk_1670270_S0() {}
    Unk_1670270_S0(const Unk_1670270_S0&);
    u64 _0[0x2];
};
struct Unk_16702f0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x3e];
    u8 field_86;
    u8 _87[0x2c];
    u8 field_b3;
    u8 _b4[0x10];
    u8 field_c4;
    u8 _c5[0x2b];
    u8 field_f0[0x68];
    u64 field_158;
    u8 _160[0x40];
    bool field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_16702f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16702f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16702f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16702f0_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_16702f0_Self, field_b3, 0xb3);
PKMN_OFFSET_ASSERT(Unk_16702f0_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_16702f0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_16702f0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_16702f0_Self, field_1a0, 0x1a0);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_2460778 {
    ~Unk_2460778();
    u64 _0[0xa];
    u8 field_50[0x20];
    u8 field_70[0x1208];
    u8 field_1278[0x28];
    u8 field_12a0[0x38];
    u8 field_12d8[0x38];
    u8 field_1310[0x58];
    u8 field_1368[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2460778, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2460778, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2460778, field_1278, 0x1278);
PKMN_OFFSET_ASSERT(Unk_2460778, field_12a0, 0x12a0);
PKMN_OFFSET_ASSERT(Unk_2460778, field_12d8, 0x12d8);
PKMN_OFFSET_ASSERT(Unk_2460778, field_1310, 0x1310);
PKMN_OFFSET_ASSERT(Unk_2460778, field_1368, 0x1368);
struct Unk_174e350_Result {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_174e350_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_174e350_Result, field_10, 0x10);
struct Unk_2458448 {
    virtual ~Unk_2458448();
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
    Unk_2458448() {}
};
struct Unk_24570f8 {
    virtual ~Unk_24570f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24570f8() {}
};
struct Unk_1670ea0_Self_c8;
struct Unk_1670ea0_Self {
    u64 _0[0x14];
    void* field_a0;
    void* field_a8;
    u8 _b0[0x18];
    Unk_1670ea0_Self_c8* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_1670ea0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1670ea0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1670ea0_Self, field_c8, 0xc8);
struct Unk_1670ea0_Self_c8 {
    virtual void vf0();
};
void Unk_1652b20(s32);
namespace nn { namespace pia { Unk_16618b0_S0 Unk_165dfb0(s32); }}
extern Unk_27fb000_Data Unk_27fb000 __attribute__((visibility("hidden")));
extern "C" void* memset(void*, int, unsigned long);
void Unk_1670010(void*);
bool Unk_16669a0(void*);
void Unk_1655290(void*);
Unk_1670270_S0 Unk_1666a30(void*);
void Unk_16b6d30(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
void Unk_166f100(void*);
extern Unk_27fa890_Data_0* Unk_27fa890;
Unk_174e350_Result* Unk_174e350_get(const Unk_174e350*);
void Unk_166e090_set(Unk_166e090*);
void Unk_1663d50_set(Unk_1663d50*);
void Unk_1662140_call(const Unk_1662140*);
void* Unk_16620c0_get();
void Unk_16621a0(void*);
void Unk_1660a30_update(u64);
void Unk_1655170_update(u64);
extern void* Unk_27fc2d8;
void Unk_165af80_update(u64);
void Unk_1716390(void*);

// 0x71016581f0
Unk_16581f0_Self_0* nn::pia::common::Unk_16580b0::Unk_16581f0() {
    u32 v0 = field_10;
    if (v0 == 0) {
        return nullptr;
    }
    Unk_16581f0_Self_0* p0 = field_0;
    Unk_16581f0_Self_0_0* p1 = p0->field_0;
    p1->field_8 = p0->field_8;
    p0->field_8->field_0 = p1;
    p0->field_0 = nullptr;
    p0->field_8 = nullptr;
    field_10 = v0 - 1;
    return p0;
}

// 0x71016618b0
void Unk_16618b0() {
    if (Unk_27fb000.field_88 != 1) {
        return;
    }
    Unk_1652b20(6);
    Unk_27fb000.field_88 = 0;
    Unk_16618b0_S0 l0 = nn::pia::Unk_165dfb0(6);
}

// 0x7101661ba0
void Unk_1661ba0(void* a0) {
    static_cast<nn::pia::session::CreateSessionSetting*>(a0)->vf8();
    void* p0 = static_cast<nn::pia::session::CreateSessionSetting*>(a0)->field_18;
    static_cast<nn::pia::session::CreateSessionSetting*>(a0)->field_10 = 0;
    static_cast<nn::pia::session::CreateSessionSetting*>(a0)->field_1b4 = false;
    memset(p0, 0, 0x18);
    memset(static_cast<nn::pia::session::CreateSessionSetting*>(a0)->field_30, 0, 0x180);
    static_cast<nn::pia::session::CreateSessionSetting*>(a0)->field_1b0 = 0;
    static_cast<nn::pia::session::CreateSessionSetting*>(a0)->field_1b8 = 0;
}

// 0x710166de90
Unk_24582a8::Unk_24582a8() : nn::pia::common::SocketStreamBase() {
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_20)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_40)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_60)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_80)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_a0)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_c0)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_e0)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_100)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_120)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_140)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_160)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_180)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_1a0)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_1c0)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_1e0)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_200)) nn::pia::Unk_1652c70();
    field_220 = 0;
}

// 0x7101670270
void Unk_1670270(void* a0) {
    Unk_1670270_Self* self = static_cast<Unk_1670270_Self*>(a0);
    Unk_1670010(self);
    if (self->field_118 == 1) {
        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
        void* p1 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162];
        if (p1 == nullptr || Unk_16669a0(p1)) {
            Unk_1655290(&self->field_118);
        } else {
            Unk_1670270_S0 l0 = Unk_1666a30(p1);
        }
    }
    Unk_16b6d30(self);
}

// 0x71016702f0
bool Unk_16702f0(void* a0) {
    Unk_16702f0_Self* self = static_cast<Unk_16702f0_Self*>(a0);
    u8 v0 = self->field_c4;
    if (v0 == 0) {
        return false;
    }
    Unk_27fa890_Data_0* p0 = Unk_27fa890;
    u64 v1 = self->field_158;
    u64 v2 = p0->field_30;
    if (v1 <= v2) {
        return false;
    }
    u8 v3 = self->field_b3;
    if (v3 != 0xfd) {
        self->field_86 = v3;
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_166f100));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("LanProcessHostMigrationJob::LanSendRankDecision");
    Unk_1670010(self);
    memset(self->field_f0, 0, 0x10);
    self->field_1a0 = false;
    return true;
}

// 0x7101670c90
void Unk_1670c90(void* a0) {
    new (a0) Unk_2458448;
    if (Unk_174e350_get(static_cast<const Unk_174e350*>(Unk_27fc2d8)) != nullptr) {
        u64 v0 = Unk_174e350_get(static_cast<const Unk_174e350*>(Unk_27fc2d8))->field_10;
        if (v0 != 0) {
            Unk_166e090_set(reinterpret_cast<Unk_166e090*>(v0 - 0x18));
        }
        u64 v1 = Unk_174e350_get(static_cast<const Unk_174e350*>(Unk_27fc2d8))->field_8;
        if (v1 != 0) {
            Unk_1663d50_set(reinterpret_cast<Unk_1663d50*>(v1 - 0x18));
        }
    }
    Unk_1662140_call(static_cast<const Unk_1662140*>(Unk_16620c0_get()));
    Unk_16621a0(Unk_16620c0_get());
    Unk_1660a30_update(reinterpret_cast<u64>(static_cast<Unk_2460778*>(a0)->field_1368));
    Unk_1655170_update(reinterpret_cast<u64>(static_cast<Unk_2460778*>(a0)->field_1310));
    Unk_1655170_update(reinterpret_cast<u64>(static_cast<Unk_2460778*>(a0)->field_12d8));
    Unk_1655170_update(reinterpret_cast<u64>(static_cast<Unk_2460778*>(a0)->field_12a0));
    new (static_cast<u8*>(a0) + 0x1270) Unk_24570f8;
    reinterpret_cast<nn::pia::Unk_1652c70*>(static_cast<Unk_2460778*>(a0)->field_1278)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(static_cast<Unk_2460778*>(a0)->field_70)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(static_cast<Unk_2460778*>(a0)->field_50)->~Unk_1652c70();
    static_cast<Unk_2460778*>(a0)->~Unk_2460778();
}

// 0x7101670ea0
void Unk_1670ea0(void* a0) {
    Unk_1670ea0_Self* self = static_cast<Unk_1670ea0_Self*>(a0);
    void* p0 = self->field_a0;
    if (p0 != nullptr) {
        Unk_165af80_update(reinterpret_cast<u64>(p0));
        Unk_1716390(p0);
        self->field_a0 = nullptr;
    }
    void* p1 = self->field_a8;
    if (p1 != nullptr) {
        Unk_165af80_update(reinterpret_cast<u64>(p1));
        Unk_1716390(p1);
        self->field_a8 = nullptr;
    }
    Unk_1670ea0_Self_c8* p2 = self->field_c8;
    if (p2 == nullptr) {
        return;
    }
    p2->vf0();
    Unk_1716390(p2);
    self->field_c8 = nullptr;
}
