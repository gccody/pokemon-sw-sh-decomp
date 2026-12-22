// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165c600;
struct Unk_16a8390;
struct Unk_16a9e40_message;
struct Unk_1739a90;
struct Unk_173bd40;
struct Unk_174e350;
struct Unk_174fd20_arg0;
struct Unk_27fc0a8_type;
namespace nn { namespace pia { struct Unk_1655c60; } }
namespace nn { namespace pia { struct Unk_165fb30; } }
namespace nn { namespace pia { struct Unk_1660390; } }
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace nn { namespace pia { namespace lan { struct LanProtocol; } } }
namespace nn { namespace pia { namespace transport { struct PacketHandler; } } }
namespace nn { namespace pia { namespace transport { struct ReliableSlidingWindow; } } }
namespace nn { namespace pia { namespace transport { struct TransportThreadStream; } } }
namespace pead { struct Event; }
struct Unk_27fc090_Data_0 {
    virtual u64 vf0();
};
struct Unk_27fc098_Data_0 {
    virtual void vf0();
};
struct nn::pia::common::Unk_1655760 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    bool Unk_16559c0();
    bool Unk_1655a80();
    ~Unk_1655760();
    u8 _8[0x40];
    u8 field_48;
    u8 _49[0xa3];
    u8 field_ec;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_48, 0x48);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_ec, 0xec);
struct nn::pia::common::StepSequenceJob {
    void Unk_165bba0(u32);
};
struct Unk_174e350_Result_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
    virtual bool vf7();
};
struct nn::pia::transport::ReliableSlidingWindow {
    u32 vf11();
};
struct Unk_174e350_Result {
    u64 _0[0x2];
    Unk_174e350_Result_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_174e350_Result, field_10, 0x10);
struct Unk_27fc2d8_Data_0 {
    u64 _0[0xe];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data_0, field_70, 0x70);
struct Unk_173b300_Self {
    u32 field_0;
    u8 _4[0x14];
    u32 field_18;
    u8 _1c[0x14];
    u32 field_30;
    u8 _34[0x14];
    u32 field_48;
    u8 _4c[0x14];
    u32 field_60;
    u8 _64[0x14];
    u32 field_78;
    u8 _7c[0x14];
    u32 field_90;
    u8 _94[0x14];
    u32 field_a8;
    u8 _ac[0x14];
    u32 field_c0;
    u8 _c4[0x14];
    u32 field_d8;
    u8 _dc[0x14];
    u32 field_f0;
    u8 _f4[0x14];
    u32 field_108;
    u8 _10c[0x14];
    u32 field_120;
    u8 _124[0x14];
    u32 field_138;
    u8 _13c[0x14];
    u32 field_150;
    u8 _154[0x14];
    u32 field_168;
    u8 _16c[0x14];
    u32 field_180;
    u8 _184[0x14];
    u32 field_198;
    u8 _19c[0x14];
    u32 field_1b0;
    u8 _1b4[0x14];
    u32 field_1c8;
    u8 _1cc[0x14];
    u32 field_1e0;
    u8 _1e4[0x14];
    u32 field_1f8;
    u8 _1fc[0x14];
    u32 field_210;
    u8 _214[0x14];
    u32 field_228;
    u8 _22c[0x14];
    u32 field_240;
    u8 _244[0x14];
    u32 field_258;
    u8 _25c[0x14];
    u32 field_270;
    u8 _274[0x14];
    u32 field_288;
    u8 _28c[0x14];
    u32 field_2a0;
    u8 _2a4[0x14];
    u32 field_2b8;
    u8 _2bc[0x14];
    u32 field_2d0;
    u8 _2d4[0x14];
    u32 field_2e8;
    u8 _2ec[0x1c];
    u8 field_308[0x38];
    u8 field_340[0x20];
    u64 field_360;
    bool field_368;
    u8 _369[0x3];
    u32 field_36c;
};
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_173b300_Self, field_36c, 0x36c);
struct nn::pia::Unk_1655c60 {
    Unk_1655c60(s32);
    void Unk_1655c80();
    void Unk_1655c90();
};
struct Unk_173b750_Self {
    u64 _0[0x68];
    u8 field_340[0x8];
};
PKMN_OFFSET_ASSERT(Unk_173b750_Self, field_340, 0x340);
struct Unk_173bb40_Self_0 {
    s32 field_0;
    u8 _4[0x4];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_173bb40_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_173bb40_Self_0, field_8, 0x8);
struct Unk_173bb40_Self {
    Unk_173bb40_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_173bb40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_173bb40_Self, field_8, 0x8);
struct nn::pia::transport::PacketHandler {
    virtual ~PacketHandler();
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
    PacketHandler();
    u8 _8[0x28];
};
struct Unk_2460698 : nn::pia::transport::PacketHandler {
    ~Unk_2460698();
    Unk_2460698();
    u64 field_30;
    u8 field_38[0xfa8];
    u64 field_fe0;
    u32 field_fe8;
    u8 field_fec[0xc];
    u64 field_ff8;
    u64 field_1000;
    u64 field_1008;
    u64 field_1010;
    u32 field_1018;
    u8 _101c[0x4];
    u64 field_1020;
    u64 field_1028;
    u64 field_1030;
};
PKMN_OFFSET_ASSERT(Unk_2460698, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2460698, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2460698, field_fe0, 0xfe0);
PKMN_OFFSET_ASSERT(Unk_2460698, field_fe8, 0xfe8);
PKMN_OFFSET_ASSERT(Unk_2460698, field_fec, 0xfec);
PKMN_OFFSET_ASSERT(Unk_2460698, field_ff8, 0xff8);
PKMN_OFFSET_ASSERT(Unk_2460698, field_1000, 0x1000);
PKMN_OFFSET_ASSERT(Unk_2460698, field_1008, 0x1008);
PKMN_OFFSET_ASSERT(Unk_2460698, field_1010, 0x1010);
PKMN_OFFSET_ASSERT(Unk_2460698, field_1018, 0x1018);
PKMN_OFFSET_ASSERT(Unk_2460698, field_1020, 0x1020);
PKMN_OFFSET_ASSERT(Unk_2460698, field_1028, 0x1028);
PKMN_OFFSET_ASSERT(Unk_2460698, field_1030, 0x1030);
struct Unk_173c9c0_Local50 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_173c9c0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_173c9c0_Local50, field_8, 0x8);
struct nn::pia::Unk_1660390 {
    void Unk_1660440();
    void* Unk_1660540(u32);
    u64 _0[0xbf];
    u8 field_5f8[0x29];
    bool field_621;
    bool field_622;
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1660390, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1660390, field_621, 0x621);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1660390, field_622, 0x622);
struct nn::pia::Unk_165fb30 {
    void operator=(const nn::pia::Unk_165fb30&);
};
struct Unk_173c9c0_Self {
    u64 _0[0x6];
    u64* field_30;
};
PKMN_OFFSET_ASSERT(Unk_173c9c0_Self, field_30, 0x30);
struct Unk_2460778 {
    virtual ~Unk_2460778();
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
    Unk_2460778();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x4];
    u64 field_30;
    u8 field_38;
    u8 _39[0x7];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_2460778, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2460778, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2460778, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2460778, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2460778, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2460778, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2460778, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2460778, field_40, 0x40);
struct Unk_173ef10_Self {
    u64 _0[0xc1];
    u8 field_608[0x5a0];
    u32 field_ba8;
};
PKMN_OFFSET_ASSERT(Unk_173ef10_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_173ef10_Self, field_ba8, 0xba8);
struct Unk_173ef30_S0 {
    u64 _0[0xc1];
    u8 field_608;
};
PKMN_OFFSET_ASSERT(Unk_173ef30_S0, field_608, 0x608);
struct Unk_173ef40_S0 {
    u64 _0[0xc1];
    u8 field_608;
    u8 field_609;
};
PKMN_OFFSET_ASSERT(Unk_173ef40_S0, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_173ef40_S0, field_609, 0x609);
struct Unk_173ef60_S0 {
    u64 _0[0xc1];
    u8 field_608;
    u8 field_609;
    u8 field_60a;
    u8 field_60b;
};
PKMN_OFFSET_ASSERT(Unk_173ef60_S0, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_173ef60_S0, field_609, 0x609);
PKMN_OFFSET_ASSERT(Unk_173ef60_S0, field_60a, 0x60a);
PKMN_OFFSET_ASSERT(Unk_173ef60_S0, field_60b, 0x60b);
struct Unk_173ef90_S0 {
    u64 _0[0xc1];
    u8 field_608;
    u8 field_609;
    u8 field_60a;
    u8 field_60b;
    u8 field_60c;
    u8 field_60d;
    u8 field_60e;
    u8 field_60f;
};
PKMN_OFFSET_ASSERT(Unk_173ef90_S0, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_173ef90_S0, field_609, 0x609);
PKMN_OFFSET_ASSERT(Unk_173ef90_S0, field_60a, 0x60a);
PKMN_OFFSET_ASSERT(Unk_173ef90_S0, field_60b, 0x60b);
PKMN_OFFSET_ASSERT(Unk_173ef90_S0, field_60c, 0x60c);
PKMN_OFFSET_ASSERT(Unk_173ef90_S0, field_60d, 0x60d);
PKMN_OFFSET_ASSERT(Unk_173ef90_S0, field_60e, 0x60e);
PKMN_OFFSET_ASSERT(Unk_173ef90_S0, field_60f, 0x60f);
struct Unk_1741110_Self {
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0xf];
    u8 field_48;
    u8 _49[0x3];
    u32 field_4c;
    u8 field_50[0x68];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1741110_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1741110_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1741110_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1741110_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1741110_Self, field_b8, 0xb8);
struct Unk_1741110_S0 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x14f];
};
PKMN_OFFSET_ASSERT(Unk_1741110_S0, field_8, 0x8);
struct Unk_1741110_S1 {
    u32 _0[0x51];
    u32 field_144;
    u8 _148[0x10];
};
PKMN_OFFSET_ASSERT(Unk_1741110_S1, field_144, 0x144);
struct Unk_1741420_Self {
    u32 _0[0x13];
    u32 field_4c;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x10];
    u64 field_68;
    u8 _70[0x18];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1741420_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1741420_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1741420_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1741420_Self, field_88, 0x88);
struct Unk_1743930_Self {
    u64 _0[0x9];
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_1743930_Self, field_48, 0x48);
struct Unk_1748ab0;
struct nn::pia::lan::LanProtocol {
    void vf8();
    u64 _0[0xb];
    Unk_1748ab0* field_58;
    u16 field_60;
    bool field_62;
};
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_62, 0x62);
struct Unk_1748ab0 {
    void Unk_1748da0();
};
struct Unk_174a5f0_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x8];
    u64 field_30;
    u64 field_38;
    u8 _40[0x4];
    u32 field_44;
    u64 field_48;
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
    u8 _68[0x8];
    u64 field_70;
    u64 field_78;
    u8 _80[0x4];
    u32 field_84;
    u64 field_88;
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
    u8 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_174a5f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_174a5f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_174a5f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_174a5f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_174a5f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_174a5f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_174a5f0_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_174a5f0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_174a5f0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_174a5f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_174a5f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_174a5f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_174a5f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_174a5f0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_174a5f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_174a5f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_174a5f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_174a5f0_Self, field_a0, 0xa0);
struct Unk_174f190_Self_30;
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580b0_init();
    void Unk_16580c0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    u64 field_0;
    u64 field_8;
    u8 _10[0x8];
    u64 field_18;
    u64 field_20;
    u8 _28[0x4];
    s32 field_2c;
    Unk_174f190_Self_30* field_30;
    u32 field_38;
    u8 field_3c[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_3c, 0x3c);
struct Unk_2460d78 {
    virtual ~Unk_2460d78();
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
    Unk_2460d78() {}
};
struct Unk_174e810_Self {
    u32 field_0;
    u8 _4[0x14];
    u32 field_18;
    u8 _1c[0x14];
    u32 field_30;
    u8 _34[0x14];
    u32 field_48;
    u8 _4c[0x14];
    u32 field_60;
    u8 _64[0x14];
    u32 field_78;
    u8 _7c[0x14];
    u32 field_90;
    u8 _94[0x14];
    u32 field_a8;
    u8 _ac[0x14];
    u32 field_c0;
    u8 _c4[0x14];
    u32 field_d8;
    u8 _dc[0x14];
    u32 field_f0;
    u8 _f4[0x14];
    u32 field_108;
    u8 _10c[0x14];
    u32 field_120;
    u8 _124[0x14];
    u32 field_138;
    u8 _13c[0x14];
    u32 field_150;
    u8 _154[0x14];
    u32 field_168;
    u8 _16c[0x14];
    u32 field_180;
    u8 _184[0x14];
    u32 field_198;
    u8 _19c[0x14];
    u32 field_1b0;
    u8 _1b4[0x14];
    u32 field_1c8;
    u8 _1cc[0x14];
    u32 field_1e0;
    u8 _1e4[0x14];
    u32 field_1f8;
    u8 _1fc[0x14];
    u32 field_210;
    u8 _214[0x14];
    u32 field_228;
    u8 _22c[0x14];
    u32 field_240;
    u8 _244[0x14];
    u32 field_258;
    u8 _25c[0x14];
    u32 field_270;
    u8 _274[0x14];
    u32 field_288;
    u8 _28c[0x14];
    u32 field_2a0;
    u8 _2a4[0x14];
    u32 field_2b8;
    u8 _2bc[0x14];
    u32 field_2d0;
    u8 _2d4[0x14];
    u32 field_2e8;
    u8 _2ec[0x54];
    u32 field_340;
    u8 _344[0x14];
    u32 field_358;
    u8 _35c[0x14];
    u32 field_370;
    u8 _374[0x14];
    u32 field_388;
    u8 _38c[0x14];
    u32 field_3a0;
    u8 _3a4[0x14];
    u32 field_3b8;
    u8 _3bc[0x14];
    u32 field_3d0;
    u8 _3d4[0x14];
    u32 field_3e8;
    u8 _3ec[0x14];
    u32 field_400;
    u8 _404[0x14];
    u32 field_418;
    u8 _41c[0x14];
    u32 field_430;
    u8 _434[0x14];
    u32 field_448;
    u8 _44c[0x14];
    u32 field_460;
    u8 _464[0x14];
    u32 field_478;
    u8 _47c[0x14];
    u32 field_490;
    u8 _494[0x14];
    u32 field_4a8;
    u8 _4ac[0x14];
    u32 field_4c0;
    u8 _4c4[0x14];
    u32 field_4d8;
    u8 _4dc[0x14];
    u32 field_4f0;
    u8 _4f4[0x14];
    u32 field_508;
    u8 _50c[0x14];
    u32 field_520;
    u8 _524[0x14];
    u32 field_538;
    u8 _53c[0x14];
    u32 field_550;
    u8 _554[0x14];
    u32 field_568;
    u8 _56c[0x14];
    u32 field_580;
    u8 _584[0x14];
    u32 field_598;
    u8 _59c[0x14];
    u32 field_5b0;
    u8 _5b4[0x14];
    u32 field_5c8;
    u8 _5cc[0x14];
    u32 field_5e0;
    u8 _5e4[0x14];
    u32 field_5f8;
    u8 _5fc[0x14];
    u32 field_610;
    u8 _614[0x14];
    u32 field_628;
    u8 _62c[0x54];
    u32 field_680;
    u8 _684[0x14];
    u32 field_698;
    u8 _69c[0x14];
    u32 field_6b0;
    u8 _6b4[0x14];
    u32 field_6c8;
    u8 _6cc[0x14];
    u32 field_6e0;
    u8 _6e4[0x14];
    u32 field_6f8;
    u8 _6fc[0x14];
    u32 field_710;
    u8 _714[0x14];
    u32 field_728;
    u8 _72c[0x14];
    u32 field_740;
    u8 _744[0x14];
    u32 field_758;
    u8 _75c[0x14];
    u32 field_770;
    u8 _774[0x14];
    u32 field_788;
    u8 _78c[0x14];
    u32 field_7a0;
    u8 _7a4[0x14];
    u32 field_7b8;
    u8 _7bc[0x14];
    u32 field_7d0;
    u8 _7d4[0x14];
    u32 field_7e8;
    u8 _7ec[0x14];
    u32 field_800;
    u8 _804[0x14];
    u32 field_818;
    u8 _81c[0x14];
    u32 field_830;
    u8 _834[0x14];
    u32 field_848;
    u8 _84c[0x14];
    u32 field_860;
    u8 _864[0x14];
    u32 field_878;
    u8 _87c[0x14];
    u32 field_890;
    u8 _894[0x14];
    u32 field_8a8;
    u8 _8ac[0x14];
    u32 field_8c0;
    u8 _8c4[0x14];
    u32 field_8d8;
    u8 _8dc[0x14];
    u32 field_8f0;
    u8 _8f4[0x14];
    u32 field_908;
    u8 _90c[0x14];
    u32 field_920;
    u8 _924[0x14];
    u32 field_938;
    u8 _93c[0x14];
    u32 field_950;
    u8 _954[0x14];
    u32 field_968;
    u8 _96c[0x54];
    u32 field_9c0;
    u8 _9c4[0x14];
    u32 field_9d8;
    u8 _9dc[0x14];
    u32 field_9f0;
    u8 _9f4[0x14];
    u32 field_a08;
    u8 _a0c[0x14];
    u32 field_a20;
    u8 _a24[0x14];
    u32 field_a38;
    u8 _a3c[0x14];
    u32 field_a50;
    u8 _a54[0x14];
    u32 field_a68;
    u8 _a6c[0x14];
    u32 field_a80;
    u8 _a84[0x14];
    u32 field_a98;
    u8 _a9c[0x14];
    u32 field_ab0;
    u8 _ab4[0x14];
    u32 field_ac8;
    u8 _acc[0x14];
    u32 field_ae0;
    u8 _ae4[0x14];
    u32 field_af8;
    u8 _afc[0x14];
    u32 field_b10;
    u8 _b14[0x14];
    u32 field_b28;
    u8 _b2c[0x14];
    u32 field_b40;
    u8 _b44[0x14];
    u32 field_b58;
    u8 _b5c[0x14];
    u32 field_b70;
    u8 _b74[0x14];
    u32 field_b88;
    u8 _b8c[0x14];
    u32 field_ba0;
    u8 _ba4[0x14];
    u32 field_bb8;
    u8 _bbc[0x14];
    u32 field_bd0;
    u8 _bd4[0x14];
    u32 field_be8;
    u8 _bec[0x14];
    u32 field_c00;
    u8 _c04[0x14];
    u32 field_c18;
    u8 _c1c[0x14];
    u32 field_c30;
    u8 _c34[0x14];
    u32 field_c48;
    u8 _c4c[0x14];
    u32 field_c60;
    u8 _c64[0x14];
    u32 field_c78;
    u8 _c7c[0x14];
    u32 field_c90;
    u8 _c94[0x14];
    u32 field_ca8;
    u8 _cac[0x54];
    u8 field_d00[0x404];
    u32 field_1104;
};
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_5b0, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_7d0, 0x7d0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_7e8, 0x7e8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_818, 0x818);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_848, 0x848);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_878, 0x878);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_8a8, 0x8a8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_8c0, 0x8c0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_8d8, 0x8d8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_908, 0x908);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_920, 0x920);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_938, 0x938);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_950, 0x950);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_968, 0x968);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_9d8, 0x9d8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_9f0, 0x9f0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_a08, 0xa08);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_a20, 0xa20);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_a38, 0xa38);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_a50, 0xa50);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_a68, 0xa68);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_a80, 0xa80);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_a98, 0xa98);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_ab0, 0xab0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_ac8, 0xac8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_ae0, 0xae0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_af8, 0xaf8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_b10, 0xb10);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_b28, 0xb28);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_b58, 0xb58);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_b70, 0xb70);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_b88, 0xb88);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_bb8, 0xbb8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_bd0, 0xbd0);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_be8, 0xbe8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_c00, 0xc00);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_c18, 0xc18);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_c30, 0xc30);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_c48, 0xc48);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_c60, 0xc60);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_c78, 0xc78);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_c90, 0xc90);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_ca8, 0xca8);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_d00, 0xd00);
PKMN_OFFSET_ASSERT(Unk_174e810_Self, field_1104, 0x1104);
struct Unk_174eaa0_Self;
struct Unk_2461018 {
    virtual ~Unk_2461018();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2461018() {}
};
struct Unk_174edc0_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_174edc0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_174edc0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_174edc0_Self, field_18, 0x18);
struct Unk_174f190_Self_30 {
    u64 _0[0x7];
    u64 field_38;
    u64 field_40;
    u8 _48[0x28];
    u64 field_70;
    u64 field_78;
    u8 _80[0x28];
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x28];
    u64 field_e0;
    u64 field_e8;
    u8 _f0[0x28];
    u64 field_118;
    u64 field_120;
    u8 _128[0x28];
    u64 field_150;
    u64 field_158;
    u8 _160[0x28];
    u64 field_188;
    u64 field_190;
    u8 _198[0x28];
    u64 field_1c0;
    u64 field_1c8;
    u8 _1d0[0x28];
    u64 field_1f8;
    u64 field_200;
    u8 _208[0x28];
    u64 field_230;
    u64 field_238;
    u8 _240[0x28];
    u64 field_268;
    u64 field_270;
    u8 _278[0x28];
    u64 field_2a0;
    u64 field_2a8;
    u8 _2b0[0x28];
    u64 field_2d8;
    u64 field_2e0;
    u8 _2e8[0x28];
    u64 field_310;
    u64 field_318;
    u8 _320[0x28];
    u64 field_348;
    u64 field_350;
    u8 _358[0x28];
    u64 field_380;
    u64 field_388;
};
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_174f190_Self_30, field_388, 0x388);
struct nn::pia::transport::TransportThreadStream {
    ~TransportThreadStream();
    u64 _0[0xf];
    u8 field_78[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_78, 0x78);
struct pead::Event {
    ~Event();
};
struct Unk_2461060 {
    virtual void vf0();
    virtual void vf1();
    Unk_2461060() {}
};
u64 Unk_1716390(void*);
extern Unk_27fc090_Data_0* Unk_27fc090;
extern Unk_27fc098_Data_0* Unk_27fc098;
void Unk_16a8010(Unk_16a8390*);
extern void* Unk_27fb2d8;
void Unk_165c600_call(Unk_165c600*);
Unk_174e350_Result* Unk_174e350_get(const Unk_174e350*);
extern Unk_27fc2d8_Data_0* Unk_27fc2d8;
void Unk_1739e40(void*);
extern "C" unsigned long strlen(const char*);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern u32 Unk_1f452f4;
void Unk_1739ef0(void*);
void Unk_173e970(void*);
void Unk_1739a90_set(Unk_1739a90*);
nn::pia::Unk_1660390* Unk_173bb80(Unk_173bd40*);
void Unk_173bb30_update(u64, void*);
u8 Unk_174fd20(const Unk_174fd20_arg0*);
bool Unk_1740fe0(void*, void*);
void* Unk_1746c70(void*, u64);
void Unk_174e6b0(void*);

// 0x71017220c0
Unk_27fc090_Data_0* Unk_17220c0() {
    Unk_27fc090_Data_0* p0 = Unk_27fc090;
    if (p0 != nullptr) {
        Unk_27fc090 = nullptr;
        u64 r0 = p0->vf0();
        Unk_27fc098_Data_0* p1 = Unk_27fc098;
        u64 v0;
        if (p1 != nullptr) {
            p1->vf0();
            u64 r1 = Unk_1716390(p1);
            v0 = r1;
        } else {
            v0 = r0;
        }
        Unk_27fc098 = nullptr;
        return reinterpret_cast<Unk_27fc090_Data_0*>(v0);
    }
    return p0;
}

// 0x710172c220
void Unk_172c220(Unk_27fc0a8_type*) {
    Unk_16a8010(static_cast<Unk_16a8390*>(Unk_27fb2d8));
}

// 0x710172ea40
void Unk_172ea40(void* a0) {
    u64 l0;
    l0 = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
    static_cast<nn::pia::common::Unk_1655760*>(a0)->field_ec = 1;
    if (!static_cast<nn::pia::common::Unk_1655760*>(a0)->Unk_16559c0()) {
        return;
    }
    if (static_cast<nn::pia::common::Unk_1655760*>(a0)->Unk_1655a80()) {
        static_cast<nn::pia::common::Unk_1655760*>(a0)->field_48 = 1;
        do {
            static_cast<nn::pia::common::StepSequenceJob*>(a0)->Unk_165bba0(2);
        } while (static_cast<nn::pia::common::Unk_1655760*>(a0)->Unk_16559c0());
        return;
    }
    static_cast<nn::pia::common::Unk_1655760*>(a0)->vf2(0);
}

// 0x71017396e0
u32 Unk_17396e0(void* a0) {
    if (Unk_174e350_get(reinterpret_cast<const Unk_174e350*>(Unk_27fc2d8))->field_10->vf6()) {
        if (Unk_174e350_get(reinterpret_cast<const Unk_174e350*>(Unk_27fc2d8))->field_10->vf7()) {
            return Unk_27fc2d8->field_70 - 1;
        }
    }
    return static_cast<nn::pia::transport::ReliableSlidingWindow*>(a0)->vf11();
}

// 0x710173b300
void Unk_173b300(void* a0, void* a1, u32 a2) {
    Unk_173b300_Self* self = static_cast<Unk_173b300_Self*>(a0);
    self->field_0 = Unk_1f452f4;
    u32 v0 = Unk_1f452f4;
    self->field_18 = v0;
    self->field_30 = v0;
    self->field_48 = v0;
    self->field_60 = v0;
    self->field_78 = v0;
    self->field_90 = v0;
    self->field_a8 = v0;
    self->field_c0 = v0;
    self->field_d8 = v0;
    self->field_f0 = v0;
    self->field_108 = v0;
    self->field_120 = v0;
    self->field_138 = v0;
    self->field_150 = v0;
    self->field_168 = v0;
    self->field_180 = v0;
    self->field_198 = v0;
    self->field_1b0 = v0;
    self->field_1c8 = v0;
    self->field_1e0 = v0;
    self->field_1f8 = v0;
    self->field_210 = v0;
    self->field_228 = v0;
    self->field_240 = v0;
    self->field_258 = v0;
    self->field_270 = v0;
    self->field_288 = v0;
    self->field_2a0 = v0;
    self->field_2b8 = v0;
    self->field_2d0 = v0;
    self->field_2e8 = v0;
    Unk_1739e40(self);
    new (reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_340)) nn::pia::Unk_1655c60(-1);
    self->field_360 = 0;
    self->field_368 = false;
    self->field_36c = a2;
    u64 r0 = strlen(static_cast<const char*>(a1));
    u64 v1 = r0 < 0x1f ? r0 : 0x1f;
    memcpy(self->field_308, static_cast<const void*>(a1), v1);
    self->field_308[v1] = 0;
}

// 0x710173b750
void Unk_173b750(void* a0) {
    Unk_173b750_Self* self = static_cast<Unk_173b750_Self*>(a0);
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_340)->Unk_1655c80();
    Unk_1739ef0(self);
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_340)->Unk_1655c90();
}

// 0x710173bb40
u64 Unk_173bb40(Unk_173bd40* a0, u32 a1) {
    Unk_173bb40_Self* self = reinterpret_cast<Unk_173bb40_Self*>(a0);
    u32 v0 = self->field_8 + a1;
    Unk_173bb40_Self_0* p0 = self->field_0;
    s32 v1 = p0->field_0;
    u32 v2 = v0 - (static_cast<s32>(v0) < v1 ? 0 : v1);
    if (static_cast<u32>(v1) > v2) {
        return p0->field_8 + static_cast<s64>(static_cast<s32>(v2)) * static_cast<s64>(0x658);
    }
    return 0;
}

// 0x710173bd50
Unk_2460698::Unk_2460698() : nn::pia::transport::PacketHandler() {
    field_30 = 0;
    Unk_173e970(field_38);
    void* p0 = field_fec;
    field_fe0 = 0;
    field_fe8 = 0;
    Unk_1739a90_set(static_cast<Unk_1739a90*>(p0));
    field_ff8 = 0;
    field_1000 = 0;
    field_1008 = 0;
    field_1010 = 0;
    field_1018 = 0;
    field_1020 = 0;
    field_1028 = 0;
    field_1030 = 0;
}

// 0x710173c9c0
nn::pia::Unk_1660390* Unk_173c9c0(void* a0, u64 a1, u32 a2, u32 a3) {
    Unk_173c9c0_Self* self = static_cast<Unk_173c9c0_Self*>(a0);
    nn::pia::Unk_1660390* r0 = Unk_173bb80(reinterpret_cast<Unk_173bd40*>(self->field_30));
    if (r0 != nullptr) {
        r0->Unk_1660440();
        reinterpret_cast<nn::pia::Unk_165fb30*>(r0->field_5f8)->operator=(*reinterpret_cast<nn::pia::Unk_165fb30*>(a1));
        r0->field_621 = (a2 & 1) != 0;
        r0->field_622 = (a3 & 1) != 0;
        return r0;
    }
    u64* p0 = self->field_30;
    Unk_173c9c0_Local50 l0;
    l0.field_0 = 0x2000000000;
    l0.field_8 = 0;
    Unk_173bb30_update(*p0, &l0);
    return r0;
}

// 0x710173ca60
void Unk_173ca60(u64, void* a1, u32 a2) {
    static_cast<u32*>(static_cast<nn::pia::Unk_1660390*>(a1)->Unk_1660540(a2))[(a2 >> 2) - 1] = 0;
}

// 0x710173cf60
Unk_2460778::Unk_2460778() {
    field_10 = 0;
    field_18 = 0;
    field_20 = 0;
    field_8 = 0;
    u32 v0 = Unk_1f452f4;
    field_30 = 0;
    field_28 = v0;
    field_38 = -3;
    field_40 = 0;
}

// 0x710173ef10
void Unk_173ef10(Unk_16a9e40_message* a0, const u8* a1) {
    Unk_173ef10_Self* self = reinterpret_cast<Unk_173ef10_Self*>(a0);
    memcpy(self->field_608, reinterpret_cast<const void*>(a1), static_cast<u64>(self->field_ba8));
}

// 0x710173ef20
void Unk_173ef20(u64 a0, void* a1, u32 a2, u32 a3) {
    memcpy(reinterpret_cast<void*>(a0 + static_cast<u64>(a2) + 0x608), static_cast<const void*>(a1), static_cast<u64>(a3));
}

// 0x710173ef30
void Unk_173ef30(u64 a0, u8 a1, u32 a2) {
    reinterpret_cast<Unk_173ef30_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + static_cast<u64>(a2))->field_608 = a1;
}

// 0x710173ef40
void Unk_173ef40(u64 a0, u32 a1, u32 a2) {
    Unk_173ef40_S0* p0 = reinterpret_cast<Unk_173ef40_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + static_cast<u64>(a2));
    p0->field_608 = a1 >> 8;
    p0->field_609 = a1;
}

// 0x710173ef60
void Unk_173ef60(u64 a0, u32 a1, u32 a2) {
    Unk_173ef60_S0* p0 = reinterpret_cast<Unk_173ef60_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + static_cast<u64>(a2));
    p0->field_608 = a1 >> 0x18;
    p0->field_609 = a1 >> 0x10;
    p0->field_60a = a1 >> 8;
    p0->field_60b = a1;
}

// 0x710173ef90
void Unk_173ef90(u64 a0, u64 a1, u32 a2) {
    Unk_173ef90_S0* p0 = reinterpret_cast<Unk_173ef90_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + static_cast<u64>(a2));
    p0->field_608 = static_cast<u32>(a1 >> 0x38);
    p0->field_609 = static_cast<u32>(a1 >> 0x30);
    p0->field_60a = static_cast<u32>(a1 >> 0x28);
    p0->field_60b = static_cast<u32>(a1 >> 0x20);
    p0->field_60c = static_cast<u32>(a1 >> 0x18);
    p0->field_60d = static_cast<u32>(a1 >> 0x10);
    p0->field_60e = static_cast<u32>(a1 >> 8);
    p0->field_60f = static_cast<u32>(a1);
}

// 0x7101741110
bool Unk_1741110(void* a0, void* a1) {
    Unk_1741110_Self* self = static_cast<Unk_1741110_Self*>(a0);
    u8 r0 = Unk_174fd20(static_cast<const Unk_174fd20_arg0*>(a1));
    if (self->field_48 > r0) {
        u8 v0 = self->field_38;
        u32 v1 = self->field_4c & 0xffff0000;
        if (v0 != r0 && (v1 == 0x2020000 || v1 == 0x2040000 || v1 == 0x2030000)) {
            u64 v2 = self->field_b8;
            u64 v3 = r0 - static_cast<u64>(v0 <= r0);
            if (static_cast<Unk_1741110_S0*>(reinterpret_cast<void*>(v2))[v3].field_8 != 0xfd && static_cast<Unk_1741110_S1*>(reinterpret_cast<void*>(v2))[v3].field_144 - 1 <= 3) {
                return Unk_1740fe0(self->field_50, reinterpret_cast<void*>(v2 + v3 * 0x158 + 0x28));
            }
        }
    }
    return false;
}

// 0x7101741420
nn::pia::Unk_165e060 Unk_1741420(void* a0) {
    Unk_1741420_Self* self = static_cast<Unk_1741420_Self*>(a0);
    u32 v0 = self->field_4c;
    if (v0 == 0x10000) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if ((v0 & 0xff0000) == 0x20000) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_4c = 0x1010000;
    self->field_54 = 0;
    self->field_88 = 0;
    self->field_68 = 0;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101743930
void* Unk_1743930(void* a0, u64 a1) {
    Unk_1743930_Self* self = static_cast<Unk_1743930_Self*>(a0);
    void* p0 = self->field_48;
    if (p0 != nullptr) {
        return Unk_1746c70(p0, a1);
    }
    return p0;
}

// 0x7101747ef0
void Unk_1747ef0(void* a0) {
    static_cast<nn::pia::lan::LanProtocol*>(a0)->field_62 = false;
    Unk_1748ab0* p0 = static_cast<nn::pia::lan::LanProtocol*>(a0)->field_58;
    if (p0 != nullptr && static_cast<nn::pia::lan::LanProtocol*>(a0)->field_60 != 0) {
        p0->Unk_1748da0();
        if (static_cast<nn::pia::lan::LanProtocol*>(a0)->field_60 >= 2) {
            u64 v0 = 0x58;
            u64 v1 = 1;
            do {
                reinterpret_cast<Unk_1748ab0*>(reinterpret_cast<u8*>(static_cast<nn::pia::lan::LanProtocol*>(a0)->field_58) + v0)->Unk_1748da0();
                v0 = v0 + 0x58;
                v1 = v1 + 1;
            } while (v1 < static_cast<u64>(static_cast<nn::pia::lan::LanProtocol*>(a0)->field_60));
        }
    }
    static_cast<nn::pia::lan::LanProtocol*>(a0)->vf8();
}

// 0x710174a5f0
void Unk_174a5f0(void* a0) {
    Unk_174a5f0_Self* self = static_cast<Unk_174a5f0_Self*>(a0);
    self->field_8 = 0;
    self->field_10 = 0;
    new (self) Unk_2460d78;
    nn::pia::common::Unk_16580b0* p0 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(&self->field_18);
    self->field_18 = 0;
    self->field_20 = 0;
    p0->Unk_16580b0_init();
    nn::pia::common::Unk_16580b0* p1 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(&self->field_30);
    self->field_30 = 0;
    self->field_38 = 0;
    p1->Unk_16580b0_init();
    self->field_48 = 0;
    self->field_50 = 0;
    self->field_44 = 0;
    nn::pia::common::Unk_16580b0* p2 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(&self->field_58);
    self->field_58 = 0;
    self->field_60 = 0;
    p2->Unk_16580b0_init();
    nn::pia::common::Unk_16580b0* p3 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(&self->field_70);
    self->field_70 = 0;
    self->field_78 = 0;
    p3->Unk_16580b0_init();
    self->field_88 = 0;
    self->field_90 = 0;
    self->field_84 = 0;
    self->field_98 = 0;
    self->field_a0 = -3;
}

// 0x710174e360
void Unk_174e360(void* a0) {
    static_cast<nn::pia::common::Unk_1655760*>(a0)->~Unk_1655760();
    operator delete(a0);
}

// 0x710174e810
void Unk_174e810(void* a0) {
    Unk_174e810_Self* self = static_cast<Unk_174e810_Self*>(a0);
    self->field_0 = Unk_1f452f4;
    u32 v0 = Unk_1f452f4;
    self->field_18 = v0;
    self->field_30 = v0;
    self->field_48 = v0;
    self->field_60 = v0;
    self->field_78 = v0;
    self->field_90 = v0;
    self->field_a8 = v0;
    self->field_c0 = v0;
    self->field_d8 = v0;
    self->field_f0 = v0;
    self->field_108 = v0;
    self->field_120 = v0;
    self->field_138 = v0;
    self->field_150 = v0;
    self->field_168 = v0;
    self->field_180 = v0;
    self->field_198 = v0;
    self->field_1b0 = v0;
    self->field_1c8 = v0;
    self->field_1e0 = v0;
    self->field_1f8 = v0;
    self->field_210 = v0;
    self->field_228 = v0;
    self->field_240 = v0;
    self->field_258 = v0;
    self->field_270 = v0;
    self->field_288 = v0;
    self->field_2a0 = v0;
    self->field_2b8 = v0;
    self->field_2d0 = v0;
    self->field_2e8 = v0;
    Unk_1739e40(self);
    u32 v1 = Unk_1f452f4;
    void* p0 = &self->field_340;
    self->field_340 = v1;
    self->field_358 = v1;
    self->field_370 = v1;
    self->field_388 = v1;
    self->field_3a0 = v1;
    self->field_3b8 = v1;
    self->field_3d0 = v1;
    self->field_3e8 = v1;
    self->field_400 = v1;
    self->field_418 = v1;
    self->field_430 = v1;
    self->field_448 = v1;
    self->field_460 = v1;
    self->field_478 = v1;
    self->field_490 = v1;
    self->field_4a8 = v1;
    self->field_4c0 = v1;
    self->field_4d8 = v1;
    self->field_4f0 = v1;
    self->field_508 = v1;
    self->field_520 = v1;
    self->field_538 = v1;
    self->field_550 = v1;
    self->field_568 = v1;
    self->field_580 = v1;
    self->field_598 = v1;
    self->field_5b0 = v1;
    self->field_5c8 = v1;
    self->field_5e0 = v1;
    self->field_5f8 = v1;
    self->field_610 = v1;
    self->field_628 = v1;
    Unk_1739e40(p0);
    u32 v2 = Unk_1f452f4;
    void* p1 = &self->field_680;
    self->field_680 = v2;
    self->field_698 = v2;
    self->field_6b0 = v2;
    self->field_6c8 = v2;
    self->field_6e0 = v2;
    self->field_6f8 = v2;
    self->field_710 = v2;
    self->field_728 = v2;
    self->field_740 = v2;
    self->field_758 = v2;
    self->field_770 = v2;
    self->field_788 = v2;
    self->field_7a0 = v2;
    self->field_7b8 = v2;
    self->field_7d0 = v2;
    self->field_7e8 = v2;
    self->field_800 = v2;
    self->field_818 = v2;
    self->field_830 = v2;
    self->field_848 = v2;
    self->field_860 = v2;
    self->field_878 = v2;
    self->field_890 = v2;
    self->field_8a8 = v2;
    self->field_8c0 = v2;
    self->field_8d8 = v2;
    self->field_8f0 = v2;
    self->field_908 = v2;
    self->field_920 = v2;
    self->field_938 = v2;
    self->field_950 = v2;
    self->field_968 = v2;
    Unk_1739e40(p1);
    u32 v3 = Unk_1f452f4;
    void* p2 = &self->field_9c0;
    self->field_9c0 = v3;
    self->field_9d8 = v3;
    self->field_9f0 = v3;
    self->field_a08 = v3;
    self->field_a20 = v3;
    self->field_a38 = v3;
    self->field_a50 = v3;
    self->field_a68 = v3;
    self->field_a80 = v3;
    self->field_a98 = v3;
    self->field_ab0 = v3;
    self->field_ac8 = v3;
    self->field_ae0 = v3;
    self->field_af8 = v3;
    self->field_b10 = v3;
    self->field_b28 = v3;
    self->field_b40 = v3;
    self->field_b58 = v3;
    self->field_b70 = v3;
    self->field_b88 = v3;
    self->field_ba0 = v3;
    self->field_bb8 = v3;
    self->field_bd0 = v3;
    self->field_be8 = v3;
    self->field_c00 = v3;
    self->field_c18 = v3;
    self->field_c30 = v3;
    self->field_c48 = v3;
    self->field_c60 = v3;
    self->field_c78 = v3;
    self->field_c90 = v3;
    self->field_ca8 = v3;
    Unk_1739e40(p2);
    Unk_174e6b0(self->field_d00);
    self->field_1104 = 0;
}

// 0x710174eaa0
void Unk_174eaa0(void* a0) {
    Unk_174eaa0_Self* self = static_cast<Unk_174eaa0_Self*>(a0);
    new (self) Unk_2461018;
    operator delete(self);
}

// 0x710174edc0
nn::pia::Unk_165e060 Unk_174edc0(void* a0) {
    Unk_174edc0_Self* self = static_cast<Unk_174edc0_Self*>(a0);
    if (self->field_18 != 0 && self->field_8 != 0 && self->field_10 != 0) {
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x710174f190
void Unk_174f190(void* a0) {
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_0 = 0;
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_8 = 0;
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->Unk_16580b0_init();
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18 = 0;
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_20 = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)->Unk_16580b0_init();
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)) + 0x3c) = 0;
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c = 0;
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_30 = reinterpret_cast<Unk_174f190_Self_30*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_3c);
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_38 = 0x11;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)) + 0x44) = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<Unk_174f190_Self_30*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_3c)));
    Unk_174f190_Self_30* p0 = static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_30;
    p0->field_38 = 0;
    p0->field_40 = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c + reinterpret_cast<u64>(&p0->field_38)));
    Unk_174f190_Self_30* p1 = static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_30;
    p1->field_70 = 0;
    p1->field_78 = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c + reinterpret_cast<u64>(&p1->field_70)));
    Unk_174f190_Self_30* p2 = static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_30;
    p2->field_a8 = 0;
    p2->field_b0 = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c + reinterpret_cast<u64>(&p2->field_a8)));
    Unk_174f190_Self_30* p3 = static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_30;
    p3->field_e0 = 0;
    p3->field_e8 = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c + reinterpret_cast<u64>(&p3->field_e0)));
    Unk_174f190_Self_30* p4 = static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_30;
    p4->field_118 = 0;
    p4->field_120 = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c + reinterpret_cast<u64>(&p4->field_118)));
    Unk_174f190_Self_30* p5 = static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_30;
    p5->field_150 = 0;
    p5->field_158 = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c + reinterpret_cast<u64>(&p5->field_150)));
    Unk_174f190_Self_30* p6 = static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_30;
    p6->field_188 = 0;
    p6->field_190 = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c + reinterpret_cast<u64>(&p6->field_188)));
    Unk_174f190_Self_30* p7 = static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_30;
    p7->field_1c0 = 0;
    p7->field_1c8 = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c + reinterpret_cast<u64>(&p7->field_1c0)));
    Unk_174f190_Self_30* p8 = static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_30;
    p8->field_1f8 = 0;
    p8->field_200 = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c + reinterpret_cast<u64>(&p8->field_1f8)));
    Unk_174f190_Self_30* p9 = static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_30;
    p9->field_230 = 0;
    p9->field_238 = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c + reinterpret_cast<u64>(&p9->field_230)));
    Unk_174f190_Self_30* p10 = static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_30;
    p10->field_268 = 0;
    p10->field_270 = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c + reinterpret_cast<u64>(&p10->field_268)));
    Unk_174f190_Self_30* p11 = static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_30;
    p11->field_2a0 = 0;
    p11->field_2a8 = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c + reinterpret_cast<u64>(&p11->field_2a0)));
    Unk_174f190_Self_30* p12 = static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_30;
    p12->field_2d8 = 0;
    p12->field_2e0 = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c + reinterpret_cast<u64>(&p12->field_2d8)));
    Unk_174f190_Self_30* p13 = static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_30;
    p13->field_310 = 0;
    p13->field_318 = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c + reinterpret_cast<u64>(&p13->field_310)));
    Unk_174f190_Self_30* p14 = static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_30;
    p14->field_348 = 0;
    p14->field_350 = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c + reinterpret_cast<u64>(&p14->field_348)));
    Unk_174f190_Self_30* p15 = static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_30;
    p15->field_380 = 0;
    p15->field_388 = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c + reinterpret_cast<u64>(&p15->field_380)));
}

// 0x710174f410
nn::pia::transport::TransportThreadStream::~TransportThreadStream() {
    new (this) Unk_2461060;
    reinterpret_cast<pead::Event*>(field_78)->~Event();
}
