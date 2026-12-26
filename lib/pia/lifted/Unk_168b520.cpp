// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1653890_arg0;
struct Unk_1655330;
struct Unk_16898a0;
struct Unk_168ab60;
struct Unk_1695d90;
struct Unk_1697380_arg1;
struct Unk_1697550_40;
struct Unk_1697830;
struct Unk_169a460_arg1;
struct Unk_16a80b0;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_165fb30; } }
namespace nn { namespace pia { struct Unk_171e0e0; } }
namespace nn { namespace pia { namespace local { struct LocalDestroyNetworkMessage; } } }
namespace nn { namespace pia { namespace local { struct LocalMessage; } } }
namespace nn { namespace pia { namespace local { struct LocalProtocol; } } }
namespace nn { namespace pia { namespace local { struct LocalResendMessageJob; } } }
namespace nn { namespace pia { namespace local { struct LocalStartHostMigrationMessage; } } }
namespace nn { namespace pia { namespace local { struct LocalUpdateSessionMessage; } } }
namespace nn { namespace pia { namespace session { struct MeshLayerController; } } }
struct Unk_1655080 {
    void Unk_16551b0(nn::pia::Unk_165e060);
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_1655110();
    u32 field_0;
    u8 _4[0x24];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
struct Unk_168b520_Self_78;
struct Unk_168b520_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u32* field_60;
    u8 _68[0x10];
    Unk_168b520_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_168b520_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168b520_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_168b520_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_168b520_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_168b520_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_168b520_Self, field_78, 0x78);
struct Unk_168b520_Self_78_408;
struct Unk_168b520_Self_78 {
    u64 _0[0x54];
    u8 field_2a0[0x168];
    Unk_168b520_Self_78_408* field_408;
    u8 _410[0x8];
    u32 field_418;
};
PKMN_OFFSET_ASSERT(Unk_168b520_Self_78, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_168b520_Self_78, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_168b520_Self_78, field_418, 0x418);
struct Unk_168b520_Local50 {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_168b520_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_168b520_Local50, field_8, 0x8);
struct Unk_168b520_Local50_ {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_168b520_Local50_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_168b520_Local50_, field_8, 0x8);
struct Unk_168b520_Self_78_408 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
};
struct Unk_1691900_Self_158_18;
struct Unk_168f1e0_arg1 {
    bool Unk_1689af0();
    bool Unk_1689b10();
    u64 _0[0x3];
    Unk_1691900_Self_158_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_168f1e0_arg1, field_18, 0x18);
struct Unk_168c330_Self {
    u64 _0[0x55];
    Unk_168f1e0_arg1* field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_168c330_Self, field_2a8, 0x2a8);
struct Unk_1691900_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;
    u8 _60[0xb0];
    u32 field_110;
    u8 _114[0x24];
    u8 field_138[0x20];
    Unk_168f1e0_arg1* field_158;
};
PKMN_OFFSET_ASSERT(Unk_1691900_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1691900_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1691900_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1691900_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1691900_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1691900_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1691900_Self, field_158, 0x158);
struct nn::pia::Unk_1652c70 {
    Unk_1652c70(const nn::pia::Unk_1652c70&);
    ~Unk_1652c70();
    Unk_1652c70() {}
    u64 _0[0x4];
};
struct Unk_1691900_Local60 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1691900_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1691900_Local60, field_8, 0x8);
struct Unk_1691900_Self_158_18 {
    u64 _0[0x54];
    u8 field_2a0[0x178];
    u32 field_418;
    u32 field_41c;
};
PKMN_OFFSET_ASSERT(Unk_1691900_Self_158_18, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_1691900_Self_158_18, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_1691900_Self_158_18, field_41c, 0x41c);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_1694dc0_Local60;
struct Unk_16951d0_Local60;
struct nn::pia::local::LocalProtocol {
    Unk_1694dc0_Local60 Unk_1694ea0(::Unk_1655080* context);
    Unk_16951d0_Local60 Unk_1693730();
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
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual u32 vf75();
    void Unk_16935a0();
    void Unk_16945d0();
    void Unk_1694650();
    u8 _8[0x48];
    u16 field_50;
    u8 _52[0x4e];
    u8 field_a0[0x40];
    u8 field_e0[0x40];
    u8 field_120[0x40];
    u8 field_160[0x40];
    u8 field_1a0[0x40];
    u8 field_1e0[0x40];
    u8 field_220[0x40];
    u8 field_260[0x1a8];
    nn::pia::local::LocalResendMessageJob* field_408;
    u8 _410[0x8];
    u32 field_418;
    u8 _41c[0x154];
    u8 field_570[0xbb0];
    u8 field_1120[0x5d8];
    u32 field_16f8;
    u32 field_16fc;
    u64 field_1700;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_50, 0x50);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_120, 0x120);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_160, 0x160);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_220, 0x220);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_260, 0x260);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_408, 0x408);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_418, 0x418);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_570, 0x570);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_1120, 0x1120);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_16f8, 0x16f8);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_16fc, 0x16fc);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_1700, 0x1700);
struct nn::pia::local::LocalUpdateSessionMessage {
    LocalUpdateSessionMessage(u8*, u16, u32, u32, u32, u64, Unk_1697550_40*);
    LocalUpdateSessionMessage() {}
    u64 _0[0x9];
};
struct Unk_16935a0_Local88;
struct nn::pia::local::LocalResendMessageJob {
    Unk_16935a0_Local88 Unk_169a700(const nn::pia::local::LocalMessage*, u32, u32);
};
struct Unk_16935a0_Local88 {
    Unk_16935a0_Local88() {}
    Unk_16935a0_Local88(const Unk_16935a0_Local88&);
    u64 _0[0x2];
};
struct nn::pia::local::LocalMessage {
    void Unk_1697380(Unk_1697380_arg1*);
    void Unk_1697490(const void*, u16);
};
struct Unk_1693bd0_Local40 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1693bd0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1693bd0_Local40, field_8, 0x8);
struct nn::pia::Unk_165fb30 {
    Unk_165fb30(const nn::pia::Unk_165fb30&);
    Unk_165fb30() {}
    u64 _0[0x1];
    u8 field_8[0x20];
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_165fb30, field_8, 0x8);
struct Unk_1693bd0_Self {
    u64 _0[0xa4];
    u64 field_520;
    u64 field_528;
};
PKMN_OFFSET_ASSERT(Unk_1693bd0_Self, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_1693bd0_Self, field_528, 0x528);
struct Unk_1693bd0_Arg1 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1693bd0_Arg1, field_8, 0x8);
struct Unk_24570f8 {
    virtual ~Unk_24570f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24570f8() {}
};
struct nn::pia::local::LocalDestroyNetworkMessage {
    LocalDestroyNetworkMessage(u8*, u16);
    void vf2();
    LocalDestroyNetworkMessage() {}
    bool vf3();
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x4];
    u16 field_14;
    u16 field_16;
    u8 _18[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalDestroyNetworkMessage, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalDestroyNetworkMessage, field_14, 0x14);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalDestroyNetworkMessage, field_16, 0x16);
struct Unk_16945d0_S0 {
    u64 _0[0x3];
};
struct nn::pia::local::LocalStartHostMigrationMessage {
    LocalStartHostMigrationMessage(u8*, u16);
    void vf2();
    LocalStartHostMigrationMessage() {}
    bool vf3();
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x4];
    u16 field_14;
    u16 field_16;
    u8 _18[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalStartHostMigrationMessage, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalStartHostMigrationMessage, field_14, 0x14);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalStartHostMigrationMessage, field_16, 0x16);
struct Unk_1694650_S0 {
    u64 _0[0x3];
};
struct Unk_1694dc0_Self {
    u64 _0[0x54];
    u8 field_2a0[0x20];
    u8 field_2c0[0x1b0];
    u8 field_470;
    u8 _471[0x7];
    u32 field_478;
    u8 _47c[0x6c];
    u32 field_4e8;
    u8 _4ec[0x4c];
    u32* field_538;
};
PKMN_OFFSET_ASSERT(Unk_1694dc0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_1694dc0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_1694dc0_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_1694dc0_Self, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_1694dc0_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_1694dc0_Self, field_538, 0x538);
struct Unk_1694dc0_Local60 {
    Unk_1694dc0_Local60() {}
    Unk_1694dc0_Local60(const Unk_1694dc0_Local60&);
    u64 _0[0x2];
};
struct Unk_1694dc0_Arg1 {
    void* field_0;
    u8 _8[0x4];
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1694dc0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1694dc0_Arg1, field_c, 0xc);
struct Unk_16951d0_Self {
    u64 _0[0x54];
    u8 field_2a0[0x20];
    u8 field_2c0[0x1a8];
    bool field_468;
    u8 _469[0x7f];
    u32 field_4e8;
};
PKMN_OFFSET_ASSERT(Unk_16951d0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_16951d0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_16951d0_Self, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_16951d0_Self, field_4e8, 0x4e8);
struct Unk_16951d0_Local60 {
    Unk_16951d0_Local60() {}
    Unk_16951d0_Local60(const Unk_16951d0_Local60&);
    u64 _0[0x2];
};
struct Unk_16951d0_Arg1 {
    void* field_0;
    u8 _8[0x4];
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_16951d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16951d0_Arg1, field_c, 0xc);
struct Unk_1696ab0_Self {
    u64 _0[0x99];
    u32 field_4c8;
    u8 _4cc[0x4];
    u32 field_4d0;
    u8 field_4d4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1696ab0_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_1696ab0_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_1696ab0_Self, field_4d4, 0x4d4);
struct Unk_1652940 {
    Unk_1652940();
    u32 field_0;
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_1652940, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1652940, field_4, 0x4);
struct nn::pia::Unk_171e0e0 {
    u32 Unk_171e1e0();
    u64 _0[0x2];
};
struct Unk_1696ab0_Local68 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1696ab0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1696ab0_Local68, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1696ab0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1696ab0_Local68, field_c, 0xc);
struct nn::pia::session::MeshLayerController {
    void Unk_1727940(const Unk_1652940&);
};
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    nn::pia::session::MeshLayerController* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
struct Unk_1696ab0_S0 {
    u64 _0[0x16];
};
struct Unk_169cd30_Local50;
struct Unk_169cd30_Self_2e0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_169cd30_Local50 vf2(void*);
    virtual void vf3();
    virtual void vf4(void*);
};
struct Unk_169cd30_Local50_;
struct Unk_169cd30_Self_120 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_169cd30_Local50_ vf2(void*);
    virtual void vf3();
    virtual void vf4(void*);
};
struct Unk_169cd30_Self {
    u64 _0[0x4];
    u8 field_20[0x40];
    u8 field_60[0x40];
    u8 field_a0[0x40];
    u8 field_e0[0x40];
    u64 field_120;
    u8 _128[0x68];
    u64 field_190;
    u8 _198[0x68];
    u64 field_200;
    u8 _208[0x68];
    u64 field_270;
    u8 _278[0x68];
    u64 field_2e0;
    u8 _2e8[0x40];
    u64 field_328;
    u8 _330[0x40];
    u64 field_370;
    u8 _378[0x40];
    u64 field_3b8;
    u8 _3c0[0x40];
    u8 field_400;
    u8 field_401;
    u8 field_402;
    u8 field_403;
    u8 field_404;
    u8 field_405;
    u8 field_406;
    u8 _407[0x1];
    u32 field_408;
    u8 _40c[0x4];
    u64 field_410;
    u64 field_418;
    u64 field_420;
    u64 field_428;
};
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_401, 0x401);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_402, 0x402);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_403, 0x403);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_404, 0x404);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_405, 0x405);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_406, 0x406);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_169cd30_Self, field_428, 0x428);
struct Unk_169cd30_Local50_ {
    Unk_169cd30_Local50_() {}
    Unk_169cd30_Local50_(const Unk_169cd30_Local50_&);
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_169cd30_Local50_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_169cd30_Local50_, field_8, 0x8);
struct Unk_169cd30_Local50__;
struct Unk_169cd30_Self_328 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_169cd30_Local50__ vf2(void*);
    virtual void vf3();
    virtual void vf4(void*);
};
struct Unk_169cd30_Local50___;
struct Unk_169cd30_Self_190 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_169cd30_Local50___ vf2(void*);
    virtual void vf3();
    virtual void vf4(void*);
};
struct Unk_169cd30_Local50___ {
    Unk_169cd30_Local50___() {}
    Unk_169cd30_Local50___(const Unk_169cd30_Local50___&);
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_169cd30_Local50___, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_169cd30_Local50___, field_8, 0x8);
struct Unk_169cd30_Local50____;
struct Unk_169cd30_Self_370 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_169cd30_Local50____ vf2(void*);
    virtual void vf3();
    virtual void vf4(void*);
};
struct Unk_169cd30_Local50_____;
struct Unk_169cd30_Self_200 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_169cd30_Local50_____ vf2(void*);
    virtual void vf3();
    virtual void vf4(void*);
};
struct Unk_169cd30_Local50_____ {
    Unk_169cd30_Local50_____() {}
    Unk_169cd30_Local50_____(const Unk_169cd30_Local50_____&);
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_169cd30_Local50_____, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_169cd30_Local50_____, field_8, 0x8);
struct Unk_169cd30_Local50______;
struct Unk_169cd30_Self_3b8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_169cd30_Local50______ vf2(void*);
    virtual void vf3();
    virtual void vf4(void*);
};
struct Unk_169cd30_Local50_______;
struct Unk_169cd30_Self_270 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_169cd30_Local50_______ vf2(void*);
    virtual void vf3();
    virtual void vf4(void*);
};
struct Unk_169cd30_Local50_______ {
    Unk_169cd30_Local50_______() {}
    Unk_169cd30_Local50_______(const Unk_169cd30_Local50_______&);
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_169cd30_Local50_______, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_169cd30_Local50_______, field_8, 0x8);
struct Unk_169cd30_Arg1 {
    u64 _0[0x4];
    u8 field_20[0x40];
    u8 field_60[0x40];
    u8 field_a0[0x40];
    u8 field_e0[0x40];
    u8 field_120[0x70];
    u8 field_190[0x70];
    u8 field_200[0x70];
    u8 field_270[0x70];
    u8 field_2e0[0x48];
    u8 field_328[0x48];
    u8 field_370[0x48];
    u8 field_3b8[0x48];
    u8 field_400;
    u8 field_401;
    u8 field_402;
    u8 field_403;
    u8 field_404;
    u8 field_405;
    u8 field_406;
    u8 _407[0x1];
    u32 field_408;
    u8 _40c[0x4];
    u64 field_410;
    u64 field_418;
    u64 field_420;
    u64 field_428;
};
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_401, 0x401);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_402, 0x402);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_403, 0x403);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_404, 0x404);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_405, 0x405);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_406, 0x406);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_169cd30_Arg1, field_428, 0x428);
struct Unk_169cd30_Local50 {
    Unk_169cd30_Local50() {}
    Unk_169cd30_Local50(const Unk_169cd30_Local50&);
    u64 _0[0x2];
};
struct Unk_169cd30_Local50__ {
    Unk_169cd30_Local50__() {}
    Unk_169cd30_Local50__(const Unk_169cd30_Local50__&);
    u64 _0[0x2];
};
struct Unk_169cd30_Local50____ {
    Unk_169cd30_Local50____() {}
    Unk_169cd30_Local50____(const Unk_169cd30_Local50____&);
    u64 _0[0x2];
};
struct Unk_169cd30_Local50______ {
    Unk_169cd30_Local50______() {}
    Unk_169cd30_Local50______(const Unk_169cd30_Local50______&);
    u64 _0[0x2];
};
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
struct Unk_169f7e0_Self {
    u64 _0[0xb];
    Unk_1655080* field_58;
    Unk_1655080* field_60;
    u8 _68[0x30];
    u32 field_98;
    u8 _9c[0x10];
    u32 field_ac;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_169f7e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_169f7e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_169f7e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_169f7e0_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_169f7e0_Self, field_b0, 0xb0);
struct Unk_27fc2d8_Data_0 {
    u32 _0[0x1d];
    u8 field_74[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data_0, field_74, 0x74);
bool Unk_1695d90_check(const Unk_1695d90*);
void Unk_1653bb0_update(void*, void*);
void Unk_1655330_set(Unk_1655330*);
void Unk_168ab60_call(Unk_168ab60*);
bool Unk_168a410(void*);
nn::pia::Unk_165e060 Unk_168a3a0(void*);
bool Unk_16898a0_check(const Unk_16898a0*);
bool Unk_16a6fb0(void*);
u32 Unk_16a80b0_get(const Unk_16a80b0*);
extern void* Unk_27fb2d8;
void Unk_16b62b0(void*);
bool Unk_1653b50(const Unk_1653890_arg0*, const Unk_1653890_arg0*);
void Unk_16b5f70(void*);
extern Unk_27fa890_Data_0* Unk_27fa890;
void Unk_1697830_set(Unk_1697830*, u64, u32);
void Unk_1697840(Unk_1697830*, const void*, u16, u32);
void Unk_1694530(Unk_169a460_arg1*, Unk_1697830*);
bool Unk_1653890(const Unk_1653890_arg0*);
void Unk_171e140(void*, u32);
void Unk_1656e20(void*, void*, u32, bool);
void Unk_16571e0(void*, void*, u32, void*, u32);
void Unk_1656e10(void*);
extern "C" void* memset(void*, int, unsigned long);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern "C" void* memcpy(void*, const void*, unsigned long);
s64* Unk_165c6b0();
void Unk_16a14d0();
bool Unk_16a8050(u64);
void Unk_16a7cd0(void*);
void Unk_1655290(Unk_1655080*);
extern Unk_27fc2d8_Data_0* Unk_27fc2d8;
extern Unk_27fa8b8_Data Unk_27fa8b8;

// 0x710168b520
u64 Unk_168b520(void* a0) {
    Unk_168b520_Self* self = static_cast<Unk_168b520_Self*>(a0);
    if (self->field_58->field_28 == 0) {
        if (!Unk_1695d90_check(reinterpret_cast<const Unk_1695d90*>(self->field_78))) {
            self->field_58->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
            Unk_168b520_Self_78* p0 = self->field_78;
            self->field_58 = nullptr;
            p0->field_418 = 0;
            void* p1 = p0->field_2a0;
            Unk_168b520_Local50 l0;
            {
                l0.field_8 = 0;
                l0.field_0 = 0x10;
                Unk_1653bb0_update(p1, &l0);
            }
            return 1;
        }
        Unk_168b520_Self_78* p2 = self->field_78;
        Unk_168b520_Local50_ l1;
        l1.field_8 = 0;
        void* p3 = p2->field_2a0;
        l1.field_0 = 0x10;
        Unk_1653bb0_update(p3, &l1);
        Unk_168b520_Self_78_408* p4 = self->field_78->field_408;
        l1.field_8 = 0;
        l1.field_0 = 0x20;
        p4->vf5(&l1);
        return 5;
    }
    u32* p5 = self->field_60;
    if (*p5 == 1) {
        Unk_1655330_set(reinterpret_cast<Unk_1655330*>(p5));
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168ab60_call));
    self->field_38 = 0;
    self->field_40 = "LocalHostMigrationJob::WaitForCancel";
    return 0;
}

// 0x710168c330
nn::pia::Unk_165e060 Unk_168c330(void* a0) {
    Unk_168c330_Self* self = static_cast<Unk_168c330_Self*>(a0);
    nn::pia::Unk_165e060 result((nn::pia::Unk_165e060Value<0>()));
    if (Unk_168a410(self->field_2a8)) {
        {
            nn::pia::Unk_165e060 l0 = Unk_168a3a0(self->field_2a8);
            if (l0.m_Value == 0) {
                return result;
            }
            if (l0 == nn::pia::Unk_165e060Value<0x6c1b>()) {
                return result;
            }
            if (l0 == nn::pia::Unk_165e060Value<0x6c19>()) {
                *(&result) = nn::pia::Unk_165e060Value<0xc406>();
                return result;
            }
            *(&result) = *&l0;
        }
        return result;
    }
    nn::pia::Unk_165e060 l1 = Unk_168a3a0(self->field_2a8);
    u32 v0 = l1.m_Value;
    if (v0 == 0 || l1 == nn::pia::Unk_165e060Value<0x6c1b>()) {
        Unk_168f1e0_arg1* p0 = self->field_2a8;
        if (p0->Unk_1689af0()) {
            return result;
        }
        if (p0->Unk_1689b10()) {
            return result;
        }
        if (Unk_16898a0_check(reinterpret_cast<const Unk_16898a0*>(self->field_2a8))) {
            return result;
        }
        if (l1.m_Value != 0) {
            *(&result) = *&l1;
            return result;
        }
        if (Unk_16a6fb0(Unk_27fb2d8)) {
            return result;
        }
        if (Unk_16a80b0_get(static_cast<const Unk_16a80b0*>(Unk_27fb2d8)) != 1) {
            return result;
        }
        *(&result) = nn::pia::Unk_165e060Value<0xc406>();
        return result;
    }
    *(&result) = *&l1;
    return result;
}

// 0x7101691900
u64 Unk_1691900(void* a0) {
    Unk_1691900_Self* self = static_cast<Unk_1691900_Self*>(a0);
    Unk_168f1e0_arg1* p0 = self->field_158;
    Unk_1691900_Self_158_18* p1 = p0->field_18;
    u32 v0 = p1->field_418;
    if (v0 == 2 && self->field_110 != 6) {
        self->field_110 = 6;
    }
    bool r0 = p0->Unk_1689af0();
    if (!r0 || Unk_16898a0_check(reinterpret_cast<const Unk_16898a0*>(self->field_158))) {
        Unk_27fa890_Data_0* p2 = Unk_27fa890;
        u64 v1 = self->field_58;
        u64 v2 = p2->field_30;
        if (v1 > v2 && self->field_158->field_18->field_41c != 4) {
            return 5;
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0));
        self->field_38 = 0;
        self->field_40 = "LocalProcessHostMigrationJobNew::HostMigrationFailure";
        return 0;
    }
    Unk_168f1e0_arg1* p3 = self->field_158;
    Unk_1691900_Self_158_18* p4 = p3->field_18;
    nn::pia::Unk_1652c70 l0(*reinterpret_cast<nn::pia::Unk_1652c70*>(p4->field_2a0));
    u64 v3;
    const char* p5;
    if (Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(&l0), reinterpret_cast<const Unk_1653890_arg0*>(self->field_138))) {
        v3 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b5f70));
        p5 = "LocalProcessHostMigrationJobNew::SendGreetingMessage";
    } else {
        Unk_1691900_Local60 l1;
        l1.field_8 = 0;
        l1.field_0 = 0x20;
        Unk_1653bb0_update(&l0, &l1);
        l1.field_8 = 0;
        l1.field_0 = 0x20;
        Unk_1653bb0_update(self->field_138, &l1);
        v3 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0));
        p5 = "LocalProcessHostMigrationJobNew::HostMigrationFailure";
    }
    self->field_30 = v3;
    self->field_38 = 0;
    self->field_40 = p5;
    return 0;
}

// 0x71016935a0
void nn::pia::local::LocalProtocol::Unk_16935a0() {
    s32 v0 = field_50 + 1;
    void* p0 = field_570;
    field_50 = v0;
    bool l1;
    nn::pia::local::LocalUpdateSessionMessage l0(static_cast<u8*>(p0), 0x5d8, static_cast<u16>(v0), field_16f8, field_16fc, field_1700, reinterpret_cast<Unk_1697550_40*>(this));
    reinterpret_cast<nn::pia::local::LocalMessage*>(&l0)->Unk_1697380(reinterpret_cast<Unk_1697380_arg1*>(field_a0));
    reinterpret_cast<nn::pia::local::LocalMessage*>(&l0)->Unk_1697380(reinterpret_cast<Unk_1697380_arg1*>(field_e0));
    reinterpret_cast<nn::pia::local::LocalMessage*>(&l0)->Unk_1697380(reinterpret_cast<Unk_1697380_arg1*>(field_120));
    reinterpret_cast<nn::pia::local::LocalMessage*>(&l0)->Unk_1697380(reinterpret_cast<Unk_1697380_arg1*>(field_160));
    reinterpret_cast<nn::pia::local::LocalMessage*>(&l0)->Unk_1697380(reinterpret_cast<Unk_1697380_arg1*>(field_1a0));
    reinterpret_cast<nn::pia::local::LocalMessage*>(&l0)->Unk_1697380(reinterpret_cast<Unk_1697380_arg1*>(field_1e0));
    reinterpret_cast<nn::pia::local::LocalMessage*>(&l0)->Unk_1697380(reinterpret_cast<Unk_1697380_arg1*>(field_220));
    reinterpret_cast<nn::pia::local::LocalMessage*>(&l0)->Unk_1697380(reinterpret_cast<Unk_1697380_arg1*>(field_260));
    l1 = field_418 == 1;
    reinterpret_cast<nn::pia::local::LocalMessage*>(&l0)->Unk_1697490(reinterpret_cast<const void*>(&l1), 1);
    nn::pia::local::LocalResendMessageJob* p1 = field_408;
    u16 v1 = field_50;
    Unk_16935a0_Local88 l2 = p1->Unk_169a700(reinterpret_cast<const nn::pia::local::LocalMessage*>(&l0), v1, vf75());
}

// 0x7101693bd0
void Unk_1693bd0(void* a0, nn::pia::Unk_165fb30 a1) {
    Unk_1693bd0_Self* self = static_cast<Unk_1693bd0_Self*>(a0);
    Unk_1693bd0_Arg1* p1_ = reinterpret_cast<Unk_1693bd0_Arg1*>(&a1);
    void* p0 = p1_->field_8;
    Unk_1693bd0_Local40 l0;
    l0.field_8 = 0;
    l0.field_0 = 0x40;
    Unk_1653bb0_update(p0, &l0);
    u64 v0 = self->field_520;
    if (v0 == 0) {
        return;
    }
    nn::pia::Unk_165fb30 l1(*reinterpret_cast<nn::pia::Unk_165fb30*>(p1_));
    reinterpret_cast<void (*)(u32, void*, u64)>(v0)(1, &l1, self->field_528);
    new (&l1) Unk_24570f8;
    reinterpret_cast<nn::pia::Unk_1652c70*>(l1.field_8)->~Unk_1652c70();
}

// 0x71016945d0
void nn::pia::local::LocalProtocol::Unk_16945d0() {
    nn::pia::local::LocalDestroyNetworkMessage l0(field_570, 0x5d8);
    (&l0)->nn::pia::local::LocalDestroyNetworkMessage::vf2();
    Unk_16945d0_S0 l1;
    Unk_1697830_set(reinterpret_cast<Unk_1697830*>(&l1), reinterpret_cast<u64>(field_1120), 0x5d8);
    u16 v0 = l0.field_14;
    u16 v1 = l0.field_16;
    void* p0 = l0.field_8;
    Unk_1697840(reinterpret_cast<Unk_1697830*>(&l1), static_cast<const void*>(p0), static_cast<u16>(v1 + v0), 0x12);
    Unk_1694530(reinterpret_cast<Unk_169a460_arg1*>(this), reinterpret_cast<Unk_1697830*>(&l1));
}

// 0x7101694650
void nn::pia::local::LocalProtocol::Unk_1694650() {
    nn::pia::local::LocalStartHostMigrationMessage l0(field_570, 0x5d8);
    (&l0)->nn::pia::local::LocalStartHostMigrationMessage::vf2();
    Unk_1694650_S0 l1;
    Unk_1697830_set(reinterpret_cast<Unk_1697830*>(&l1), reinterpret_cast<u64>(field_1120), 0x5d8);
    u16 v0 = l0.field_14;
    u16 v1 = l0.field_16;
    void* p0 = l0.field_8;
    Unk_1697840(reinterpret_cast<Unk_1697830*>(&l1), static_cast<const void*>(p0), static_cast<u16>(v1 + v0), 0x13);
    Unk_1694530(reinterpret_cast<Unk_169a460_arg1*>(this), reinterpret_cast<Unk_1697830*>(&l1));
}

// 0x7101694dc0
void Unk_1694dc0(void* a0, void* a1) {
    Unk_1694dc0_Self* self = static_cast<Unk_1694dc0_Self*>(a0);
    Unk_1694dc0_Arg1* p1_ = static_cast<Unk_1694dc0_Arg1*>(a1);
    nn::pia::local::LocalDestroyNetworkMessage l0(static_cast<u8*>(p1_->field_0), p1_->field_c);
    if (!(&l0)->nn::pia::local::LocalDestroyNetworkMessage::vf3()) {
        return;
    }
    bool r0 = Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2c0));
    if (r0 && Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2a0)) && Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2a0), reinterpret_cast<const Unk_1653890_arg0*>(self->field_2c0))) {
        return;
    }
    if (p1_->field_c != static_cast<u16>(l0.field_14 + l0.field_16)) {
        return;
    }
    u32* p0 = self->field_538;
    if (*p0 == 1) {
        return;
    }
    if (self->field_470 != 0) {
        return;
    }
    if (self->field_4e8 == 1) {
        return;
    }
    self->field_478 = 3;
    Unk_1694dc0_Local60 l1 = reinterpret_cast<nn::pia::local::LocalProtocol*>(self)->Unk_1694ea0(reinterpret_cast<Unk_1655080*>(p0));
}

// 0x71016951d0
void Unk_16951d0(void* a0, void* a1) {
    Unk_16951d0_Self* self = static_cast<Unk_16951d0_Self*>(a0);
    Unk_16951d0_Arg1* p1_ = static_cast<Unk_16951d0_Arg1*>(a1);
    nn::pia::local::LocalStartHostMigrationMessage l0(static_cast<u8*>(p1_->field_0), p1_->field_c);
    if (!(&l0)->nn::pia::local::LocalStartHostMigrationMessage::vf3()) {
        return;
    }
    bool r0 = Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2c0));
    if (r0 && Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2a0)) && Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2a0), reinterpret_cast<const Unk_1653890_arg0*>(self->field_2c0))) {
        return;
    }
    if (p1_->field_c != static_cast<u16>(l0.field_14 + l0.field_16)) {
        return;
    }
    if (self->field_4e8 == 1) {
        return;
    }
    self->field_468 = false;
    Unk_16951d0_Local60 l1 = reinterpret_cast<nn::pia::local::LocalProtocol*>(self)->Unk_1693730();
}

// 0x7101696ab0
void Unk_1696ab0(void* a0, u32 a1) {
    Unk_1696ab0_Self* self = static_cast<Unk_1696ab0_Self*>(a0);
    nn::pia::Unk_171e0e0 l0;
    Unk_171e140(&l0, a1);
    self->field_4c8 = a1;
    Unk_1652940 l1;
    u32 v0 = self->field_4d0;
    l1.field_0 = v0;
    if (v0 != 0) {
        Unk_1696ab0_Local68 l2;
        l2.field_0 = (&l0)->Unk_171e1e0();
        l2.field_4 = (&l0)->Unk_171e1e0();
        l2.field_8 = (&l0)->Unk_171e1e0();
        l2.field_c = (&l0)->Unk_171e1e0();
        Unk_1696ab0_S0 l3;
        Unk_1656e20(&l3, self->field_4d4, 0x10, true);
        Unk_16571e0(&l3, l1.field_4, 0x10, &l2, 0x10);
        Unk_1656e10(&l3);
    } else {
        memset(l1.field_4, 0, 0x10);
    }
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return;
    }
    nn::pia::session::MeshLayerController* p1 = p0->field_8;
    if (p1 == nullptr) {
        return;
    }
    p1->Unk_1727940(*&l1);
}

// 0x710169cd30
void Unk_169cd30(void* a0, void* a1) {
    Unk_169cd30_Self* self = static_cast<Unk_169cd30_Self*>(a0);
    Unk_169cd30_Arg1* p1_ = static_cast<Unk_169cd30_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    memcpy(self, reinterpret_cast<const void*>(p1_), 0x20);
    {
        Unk_169cd30_Local50 l0 = reinterpret_cast<Unk_169cd30_Self_2e0*>(&self->field_2e0)->vf2(p1_->field_2e0);
    }
    {
        Unk_169cd30_Local50_ l1 = reinterpret_cast<Unk_169cd30_Self_120*>(&self->field_120)->vf2(p1_->field_120);
        void* p0 = self->field_20;
        void* p1 = p1_->field_20;
        self->field_400 = p1_->field_400;
        memcpy(p0, static_cast<const void*>(p1), 0x40);
        self->field_410 = p1_->field_410;
        l1.field_0 = 0x80000000000;
        l1.field_8 = 0;
        reinterpret_cast<Unk_169cd30_Self_2e0*>(&self->field_2e0)->vf4(&l1);
        l1.field_0 = 0x80000000000;
        l1.field_8 = 0;
        reinterpret_cast<Unk_169cd30_Self_120*>(&self->field_120)->vf4(&l1);
    }
    {
        Unk_169cd30_Local50__ l2 = reinterpret_cast<Unk_169cd30_Self_328*>(&self->field_328)->vf2(p1_->field_328);
    }
    {
        Unk_169cd30_Local50___ l3 = reinterpret_cast<Unk_169cd30_Self_190*>(&self->field_190)->vf2(p1_->field_190);
        void* p2 = self->field_60;
        void* p3 = p1_->field_60;
        self->field_401 = p1_->field_401;
        memcpy(p2, static_cast<const void*>(p3), 0x40);
        self->field_418 = p1_->field_418;
        l3.field_0 = 0x80000000000;
        l3.field_8 = 0;
        reinterpret_cast<Unk_169cd30_Self_328*>(&self->field_328)->vf4(&l3);
        l3.field_0 = 0x80000000000;
        l3.field_8 = 0;
        reinterpret_cast<Unk_169cd30_Self_190*>(&self->field_190)->vf4(&l3);
    }
    {
        Unk_169cd30_Local50____ l4 = reinterpret_cast<Unk_169cd30_Self_370*>(&self->field_370)->vf2(p1_->field_370);
    }
    {
        Unk_169cd30_Local50_____ l5 = reinterpret_cast<Unk_169cd30_Self_200*>(&self->field_200)->vf2(p1_->field_200);
        void* p4 = self->field_a0;
        void* p5 = p1_->field_a0;
        self->field_402 = p1_->field_402;
        memcpy(p4, static_cast<const void*>(p5), 0x40);
        self->field_420 = p1_->field_420;
        l5.field_0 = 0x80000000000;
        l5.field_8 = 0;
        reinterpret_cast<Unk_169cd30_Self_370*>(&self->field_370)->vf4(&l5);
        l5.field_0 = 0x80000000000;
        l5.field_8 = 0;
        reinterpret_cast<Unk_169cd30_Self_200*>(&self->field_200)->vf4(&l5);
    }
    {
        Unk_169cd30_Local50______ l6 = reinterpret_cast<Unk_169cd30_Self_3b8*>(&self->field_3b8)->vf2(p1_->field_3b8);
    }
    Unk_169cd30_Local50_______ l7 = reinterpret_cast<Unk_169cd30_Self_270*>(&self->field_270)->vf2(p1_->field_270);
    void* p6 = self->field_e0;
    void* p7 = p1_->field_e0;
    self->field_403 = p1_->field_403;
    memcpy(p6, static_cast<const void*>(p7), 0x40);
    self->field_428 = p1_->field_428;
    l7.field_0 = 0x80000000000;
    l7.field_8 = 0;
    reinterpret_cast<Unk_169cd30_Self_3b8*>(&self->field_3b8)->vf4(&l7);
    l7.field_0 = 0x80000000000;
    l7.field_8 = 0;
    reinterpret_cast<Unk_169cd30_Self_270*>(&self->field_270)->vf4(&l7);
    self->field_404 = p1_->field_404;
    self->field_405 = p1_->field_405;
    self->field_406 = p1_->field_406;
    self->field_408 = p1_->field_408;
}

// 0x710169f7e0
bool Unk_169f7e0(void* a0) {
    Unk_169f7e0_Self* self = static_cast<Unk_169f7e0_Self*>(a0);
    {
        nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(Unk_27fc2d8->field_74));
        if (l0.m_Value == 0) {
            return false;
        }
    }
    u64 v0 = Unk_27fa890->field_30 - self->field_b0;
    s64 v1 = static_cast<s64>(v0) / *Unk_165c6b0();
    if (static_cast<s32>(static_cast<u32>(v1)) >= 0) {
        Unk_27fa8b8.field_120 = static_cast<u32>(v1);
        Unk_27fa8b8.field_12f = self->field_98;
    }
    Unk_16a14d0();
    Unk_1655080* p0 = self->field_58;
    if (p0 != nullptr) {
        if (p0->field_0 - 2 >= 3) {
            p0->Unk_1655220(nn::pia::Unk_165e060Value<0x6439>());
        }
        if (!Unk_16a8050(reinterpret_cast<u64>(Unk_27fb2d8))) {
            nn::pia::Unk_165e060 l1((0x6439));
            Unk_27fa8b8.field_118 = l1.m_Value;
            Unk_27fa8b8.field_128 = self->field_ac;
        }
        Unk_16a7cd0(Unk_27fb2d8);
        self->field_58 = nullptr;
    }
    Unk_1655290(self->field_60);
    self->field_60->Unk_1655110();
    return true;
}
