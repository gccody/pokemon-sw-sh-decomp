// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1653890_arg0;
struct Unk_1655190;
struct Unk_165c9b0;
struct Unk_165d8e0_arg0;
struct Unk_165d9b0_arg0;
struct Unk_16895e0;
struct Unk_16978e0_arg1;
struct Unk_169a460_arg1;
struct Unk_16a7a50;
struct Unk_16a7ea0;
struct Unk_16a7ec0;
struct Unk_16a8370;
struct Unk_16a8390;
struct Unk_16afc70;
struct Unk_16c0ab0_arg0;
struct Unk_16c16d0_arg0;
struct Unk_1749d80;
struct Unk_174de50;
namespace nn { namespace pia { struct Unk_165fb30; } }
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace nn { namespace pia { namespace local { struct LocalAllowParticipatingJob; } } }
namespace nn { namespace pia { namespace local { struct LocalConnectNetworkJob; } } }
namespace nn { namespace pia { namespace local { struct LocalDestroyNetworkJob; } } }
namespace nn { namespace pia { namespace local { struct LocalDisconnectNetworkJob; } } }
namespace nn { namespace pia { namespace local { struct LocalEventJob; } } }
namespace nn { namespace pia { namespace local { struct LocalNetworkFactory; } } }
namespace nn { namespace pia { namespace local { struct LocalProtocol; } } }
namespace nn { namespace pia { namespace local { struct LocalResendMessageJob; } } }
namespace nn { namespace pia { namespace local { struct Unk_1697da0_arg2; } } }
namespace nn { namespace pia { namespace mesh { struct MeshPacketWriter; } } }
namespace nn { namespace pia { namespace session { struct MeshLayerController; } } }
namespace nn { namespace pia { namespace transport { struct RttProtocol; } } }
namespace nn { namespace pia { namespace transport { struct Station; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
namespace pead { struct Heap; }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1695fb0_Result;
struct Unk_1696900_Self_300;
struct Unk_1696900_Self_308;
struct Unk_1696900_Self_310;
struct nn::pia::local::LocalProtocol {
    bool Unk_1692ea0();
    Unk_1695fb0_Result* Unk_1695fb0(const void*);
    u64 _0[0x54];
    u8 field_2a0[0x20];
    u8 field_2c0[0x40];
    Unk_1696900_Self_300* field_300;
    Unk_1696900_Self_308* field_308;
    Unk_1696900_Self_310* field_310;
    u8 _318[0xc0];
    nn::pia::common::Unk_1655760* field_3d8;
    u8 _3e0[0x108];
    u32 field_4e8;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_300, 0x300);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_308, 0x308);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_310, 0x310);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_4e8, 0x4e8);
struct Unk_1655080 {
    void Unk_16551b0(nn::pia::Unk_165e060);
    void Unk_1655110();
    void Unk_1655220(nn::pia::Unk_165e060);
    Unk_1655080();
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
struct Unk_168a6f0_Self {
    u64 _0[0xb];
    Unk_1655080* field_58;
    nn::pia::local::LocalProtocol* field_60;
};
PKMN_OFFSET_ASSERT(Unk_168a6f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_168a6f0_Self, field_60, 0x60);
struct Unk_168a950_Self_78;
struct Unk_168a950_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u8 _60[0x8];
    bool field_68;
    u8 _69[0xf];
    Unk_168a950_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_168a950_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168a950_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_168a950_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_168a950_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_168a950_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_168a950_Self, field_78, 0x78);
struct Unk_168a950_Self_78 {
    u64 _0[0x83];
    u32 field_418;
};
PKMN_OFFSET_ASSERT(Unk_168a950_Self_78, field_418, 0x418);
struct Unk_168b310_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    void* field_60;
    u8 _68[0x10];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_168b310_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168b310_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_168b310_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_168b310_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_168b310_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_168b310_Self, field_78, 0x78);
struct Unk_168c500_Self_2a8;
struct nn::pia::session::MeshLayerController {
    bool vf20();
    u64 _0[0x55];
    Unk_168c500_Self_2a8* field_2a8;
};
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_2a8, 0x2a8);
struct Unk_16a7ed0_Result1;
struct Unk_168c500_Result1;
struct Unk_174de50_Result_98;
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
    virtual void* vf9(u8);
    virtual void vf10();
    virtual Unk_16a7ed0_Result1* vf11(void*);
    virtual void vf12();
    virtual Unk_168c500_Result1* vf13(void*);
    u8 _8[0x90];
    Unk_174de50_Result_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_168c500_Result1 {
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_168c500_Result1, field_40, 0x40);
struct Unk_168c500_Result3 {
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_168c500_Result3, field_40, 0x40);
struct Unk_168c500_Result5 {
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_168c500_Result5, field_40, 0x40);
struct Unk_168c500_Result7 {
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_168c500_Result7, field_40, 0x40);
struct Unk_168c500_Result9 {
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_168c500_Result9, field_40, 0x40);
struct Unk_168c500_Result11 {
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_168c500_Result11, field_40, 0x40);
struct Unk_168c500_Result13 {
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_168c500_Result13, field_40, 0x40);
struct Unk_168c500_Result15 {
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_168c500_Result15, field_40, 0x40);
struct Unk_168c500_Self_2a8_18;
struct Unk_168c500_Self_2a8 {
    u64 _0[0x3];
    Unk_168c500_Self_2a8_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_168c500_Self_2a8, field_18, 0x18);
struct Unk_168c500_Self_2a8_18 {
    u64 _0[0x15];
    u8 field_a8[0x8];
    u8 field_b0[0x38];
    u8 field_e8[0x8];
    u8 field_f0[0x38];
    u8 field_128[0x8];
    u8 field_130[0x38];
    u8 field_168[0x8];
    u8 field_170[0x38];
    u8 field_1a8[0x8];
    u8 field_1b0[0x38];
    u8 field_1e8[0x8];
    u8 field_1f0[0x38];
    u8 field_228[0x8];
    u8 field_230[0x38];
    u8 field_268[0x8];
    u8 field_270[0x8];
};
PKMN_OFFSET_ASSERT(Unk_168c500_Self_2a8_18, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_168c500_Self_2a8_18, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_168c500_Self_2a8_18, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_168c500_Self_2a8_18, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_168c500_Self_2a8_18, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_168c500_Self_2a8_18, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_168c500_Self_2a8_18, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_168c500_Self_2a8_18, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_168c500_Self_2a8_18, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_168c500_Self_2a8_18, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_168c500_Self_2a8_18, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_168c500_Self_2a8_18, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_168c500_Self_2a8_18, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_168c500_Self_2a8_18, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_168c500_Self_2a8_18, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_168c500_Self_2a8_18, field_270, 0x270);
struct Unk_168d750_Self {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x10];
    u32 field_30;
    u8 _34[0x4];
    Unk_1655080* field_38;
};
PKMN_OFFSET_ASSERT(Unk_168d750_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_168d750_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168d750_Self, field_38, 0x38);
struct Unk_16906c0_arg2 {
    nn::pia::Unk_165e060 Unk_168dec0(void*, u32);
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_16906c0_arg2, field_18, 0x18);
struct Unk_245a6c8 {
    Unk_245a6c8(u64);
};
struct Unk_245ab78;
struct Unk_245a738;
struct nn::pia::local::LocalNetworkFactory {
    Unk_245a6c8* vf39();
    Unk_245ab78* vf51();
    Unk_245a738* vf59();
};
struct Unk_245ab78 {
    Unk_245ab78(u64);
};
struct Unk_245a738 {
    Unk_245a738(u64);
};
struct Unk_2460028 {
    void vf6();
    u64 _0[0x14];
    u32 field_a0;
    u8 field_a4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2460028, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2460028, field_a4, 0xa4);
struct Unk_16920f0_Self {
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
    virtual u64 vf63();
    virtual void vf64();
    virtual u64 vf65();
    virtual void vf66();
    virtual u64 vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual u64 vf71();
    virtual void vf72();
    virtual u64 vf73();
    u8 _8[0x3b8];
    u64 field_3c0;
    nn::pia::local::LocalDestroyNetworkJob* field_3c8;
    u64 field_3d0;
    nn::pia::local::LocalDestroyNetworkJob* field_3d8;
    nn::pia::local::LocalDestroyNetworkJob* field_3e0;
    u64 field_3e8;
    nn::pia::local::LocalDestroyNetworkJob* field_3f0;
    nn::pia::local::LocalDestroyNetworkJob* field_3f8;
    u64 field_400;
    nn::pia::local::LocalDestroyNetworkJob* field_408;
    u64 field_410;
    u8 _418[0x118];
    nn::pia::local::LocalDestroyNetworkJob* field_530;
};
PKMN_OFFSET_ASSERT(Unk_16920f0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_16920f0_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_16920f0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_16920f0_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_16920f0_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_16920f0_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_16920f0_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_16920f0_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_16920f0_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_16920f0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_16920f0_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_16920f0_Self, field_530, 0x530);
struct nn::pia::local::LocalDestroyNetworkJob {
    LocalDestroyNetworkJob(nn::pia::local::LocalProtocol*);
    nn::pia::Unk_165e060 Unk_16982d0(Unk_1655080*, bool);
};
struct nn::pia::local::LocalConnectNetworkJob {
    LocalConnectNetworkJob(nn::pia::local::LocalProtocol*);
    nn::pia::Unk_165e060 Unk_1697da0(Unk_1655080*, const nn::pia::local::Unk_1697da0_arg2*);
};
struct nn::pia::local::LocalDisconnectNetworkJob {
    LocalDisconnectNetworkJob(nn::pia::local::LocalProtocol*);
};
struct Unk_245b288 {
    Unk_245b288(void*);
};
struct nn::pia::local::LocalAllowParticipatingJob {
    LocalAllowParticipatingJob(nn::pia::local::LocalProtocol*);
};
struct nn::pia::local::LocalEventJob {
    LocalEventJob(Unk_16978e0_arg1*);
};
struct nn::pia::local::LocalResendMessageJob {
    LocalResendMessageJob(Unk_169a460_arg1*);
};
struct Unk_16928c0_Self_300;
struct Unk_16928c0_Self_308;
struct Unk_16928c0_Self_310;
struct Unk_16928c0_Self {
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
    u8 _8[0x48];
    u16 field_50;
    u8 _52[0x24e];
    u8 field_2a0[0x20];
    u8 field_2c0[0x40];
    Unk_16928c0_Self_300* field_300;
    Unk_16928c0_Self_308* field_308;
    Unk_16928c0_Self_310* field_310;
    u8 _318[0x94];
    u16 field_3ac;
    u8 _3ae[0xc];
    u16 field_3ba;
    bool field_3bc;
    u8 _3bd[0x5b];
    u64 field_418;
    u8 _420[0x18];
    u32 field_438;
    u8 _43c[0xc];
    bool field_448;
    u8 _449[0x1f];
    bool field_468;
    u8 _469[0x3];
    u32 field_46c;
    u8 _470[0xd];
    bool field_47d;
    u8 _47e[0x2];
    u32 field_480;
    u8 _484[0x44];
    u32 field_4c8;
    u8 _4cc[0x1c];
    u8 field_4e8[0x30];
    u32 field_518;
    u8 _51c[0x44];
    u64 field_560;
    u8 _568[0x1190];
    u64 field_16f8;
    u64 field_1700;
    u8 _1708[0x18];
    bool field_1720;
    u8 _1721[0x3];
    u8 field_1724[0x10];
    u8 field_1734;
};
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_3ac, 0x3ac);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_3ba, 0x3ba);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_3bc, 0x3bc);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_46c, 0x46c);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_47d, 0x47d);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_16f8, 0x16f8);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_1700, 0x1700);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_1720, 0x1720);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_1724, 0x1724);
PKMN_OFFSET_ASSERT(Unk_16928c0_Self, field_1734, 0x1734);
struct Unk_16928c0_Self_310 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_16928c0_Self_308 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_16928c0_Self_300 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1693f60_Self {
    u64 _0[0x16];
    u8 field_b0[0x40];
    u8 field_f0[0x40];
    u8 field_130[0x40];
    u8 field_170[0x40];
    u8 field_1b0[0x40];
    u8 field_1f0[0x40];
    u8 field_230[0x40];
    u8 field_270[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1693f60_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1693f60_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1693f60_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1693f60_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1693f60_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_1693f60_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_1693f60_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_1693f60_Self, field_270, 0x270);
struct nn::pia::common::Unk_1655760 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual nn::pia::Unk_165e060 vf6(u64, u64);
    bool Unk_16559c0();
    u32 Unk_1655950();
    void Unk_1655850(bool);
};
struct Unk_1696710_Self {
    u64 _0[0x79];
    nn::pia::common::Unk_1655760* field_3c8;
    u8 _3d0[0x118];
    u32 field_4e8;
};
PKMN_OFFSET_ASSERT(Unk_1696710_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_1696710_Self, field_4e8, 0x4e8);
struct Unk_1696900_Self_310 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1696900_Self_308 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1696900_Self_300 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1695fb0_Result {
    u32 _0[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1695fb0_Result, field_c, 0xc);
struct Unk_1696dc0_Self {
    u64 _0[0x7a];
    nn::pia::common::Unk_1655760* field_3d0;
    u8 _3d8[0xa8];
    u32 field_480;
    u8 _484[0x64];
    u32 field_4e8;
};
PKMN_OFFSET_ASSERT(Unk_1696dc0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_1696dc0_Self, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_1696dc0_Self, field_4e8, 0x4e8);
struct Unk_169bc60_Self_68;
struct Unk_169bc60_Self_70;
struct Unk_169bc60_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;
    s32 field_60;
    u8 _64[0x4];
    Unk_169bc60_Self_68* field_68;
    Unk_169bc60_Self_70* field_70;
    u8 _78[0x1];
    bool field_79;
};
PKMN_OFFSET_ASSERT(Unk_169bc60_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_169bc60_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_169bc60_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_169bc60_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_169bc60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_169bc60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_169bc60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_169bc60_Self, field_79, 0x79);
struct Unk_169bc60_Self_70 {
    u64 _0[0x9];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_169bc60_Self_70, field_48, 0x48);
struct Unk_169bc60_Self_68 {
    u32 field_0;
    u8 _4[0x24];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_169bc60_Self_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_169bc60_Self_68, field_28, 0x28);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_169cbf0_Self {
    u64 _0[0x86];
    u8 field_430[0x18];
    u8 field_448[0x10];
    u32 field_458;
    s32 field_45c;
    u8 _460[0x8a10];
    u16 field_8e70;
};
PKMN_OFFSET_ASSERT(Unk_169cbf0_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_169cbf0_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_169cbf0_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_169cbf0_Self, field_45c, 0x45c);
PKMN_OFFSET_ASSERT(Unk_169cbf0_Self, field_8e70, 0x8e70);
struct nn::pia::common::Unk_16580b0 {
    u64 Unk_16581f0();
    void* Unk_16580c0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
};
struct Unk_169cbf0_S0 {
    u64 _0[0x2];
    u8 field_10[0x430];
    bool field_440;
    u8 _441[0x7];
    u64 field_448;
};
PKMN_OFFSET_ASSERT(Unk_169cbf0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_169cbf0_S0, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_169cbf0_S0, field_448, 0x448);
struct Unk_16a1b30_Local30 {
    Unk_16a1b30_Local30() {}
    Unk_16a1b30_Local30(const Unk_16a1b30_Local30&);
    u64 _0[0x2];
};
struct Unk_16a1b30_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x78];
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16a1b30_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a1b30_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a1b30_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a1b30_Self, field_c0, 0xc0);
struct nn::pia::common::StepSequenceJob {
    virtual ~StepSequenceJob();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    StepSequenceJob();
    u8 _8[0x150];
};
struct Unk_245b798 : nn::pia::common::StepSequenceJob {
    ~Unk_245b798();
    Unk_245b798();
    u32 field_158;
    u8 _15c[0x4];
    u8 field_160[0x30];
    u64 field_190;
    bool field_198;
    u8 _199[0x3];
    u8 field_19c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245b798, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_245b798, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_245b798, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_245b798, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_245b798, field_19c, 0x19c);
struct Unk_16a7300_Self {
    u64 _0[0x1d];
    u32 field_e8;
    u8 _ec[0x2c];
    u32 field_118;
};
PKMN_OFFSET_ASSERT(Unk_16a7300_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16a7300_Self, field_118, 0x118);
struct Unk_16a7ed0_Local30 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16a7ed0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16a7ed0_Local30, field_8, 0x8);
struct Unk_16a7ed0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
};
struct Unk_16a7ed0_Local30_ {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16a7ed0_Local30_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16a7ed0_Local30_, field_8, 0x8);
struct Unk_16a7ed0_Result1 {
    u64 _0[0x9];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_16a7ed0_Result1, field_48, 0x48);
struct Unk_16af1c0_Self_90 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    bool field_3;
    u8 field_4[0x4];
    u8 field_8[0x4];
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self_90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self_90, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self_90, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self_90, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self_90, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self_90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self_90, field_c, 0xc);
struct Unk_16af1c0_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct Unk_174de50_Result_98 {
    u64 _0[0x7];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_38, 0x38);
struct Unk_16af1c0_Self {
    u8 _0[0x7a];
    u16 field_7a;
    u8 _7c[0x4];
    void* field_80;
    u8 _88[0x4];
    u32 field_8c;
    Unk_16af1c0_Self_90* field_90;
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self, field_7a, 0x7a);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self, field_98, 0x98);
struct Unk_16a8370_Result {
    u32 _0[0xd];
    u32 field_34;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_16a8370_Result, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_16a8370_Result, field_38, 0x38);
struct Unk_16af1c0_S1 {
    u8 _0[0x2a];
    u16 field_2a;
    u8 _2c[0x4ac];
};
PKMN_OFFSET_ASSERT(Unk_16af1c0_S1, field_2a, 0x2a);
struct nn::pia::transport::Station {
    nn::pia::Unk_165e060 Unk_1749370(nn::pia::transport::RttProtocol*);
    u64 _0[0x13];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::Station, field_98, 0x98);
PKMN_OFFSET_ASSERT(nn::pia::transport::Station, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::pia::transport::Station, field_a8, 0xa8);
struct Unk_16afe00_Arg1 {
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
    virtual u64 vf42();
    virtual u64 vf43();
};
struct Unk_16b5ca0_Self {
    u64 _0[0xb];
    u64 field_58;
    s32 field_60;
    u8 _64[0x22];
    u8 field_86;
    u8 _87[0x1];
    u64 field_88;
    u8 field_90;
    u8 _91[0x21];
    u16 field_b2;
    u8 _b4[0x4];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_16b5ca0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16b5ca0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16b5ca0_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_16b5ca0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16b5ca0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16b5ca0_Self, field_b2, 0xb2);
PKMN_OFFSET_ASSERT(Unk_16b5ca0_Self, field_b8, 0xb8);
struct Unk_16b5ca0_Local40 {
    Unk_16b5ca0_Local40() {}
    Unk_16b5ca0_Local40(const Unk_16b5ca0_Local40&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16b5ca0_Local40, field_0, 0x0);
struct Unk_16b7dc0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x70];
    u8 field_b8;
    u8 _b9[0x2];
    bool field_bb;
};
PKMN_OFFSET_ASSERT(Unk_16b7dc0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16b7dc0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16b7dc0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16b7dc0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_16b7dc0_Self, field_bb, 0xbb);
struct Unk_16b86f0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x70];
    u8 field_b8;
    u8 _b9[0x2];
    u8 field_bb;
};
PKMN_OFFSET_ASSERT(Unk_16b86f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16b86f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16b86f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16b86f0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_16b86f0_Self, field_bb, 0xbb);
struct Unk_16bcb70_Self {
    u64 _0[0x15];
    void* field_a8;
    void* field_b0;
    u8 _b8[0x1e];
    u16 field_d6;
};
PKMN_OFFSET_ASSERT(Unk_16bcb70_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16bcb70_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16bcb70_Self, field_d6, 0xd6);
struct Unk_16bcc00_Self {
    u64 _0[0x15];
    void* field_a8;
    void* field_b0;
    u8 _b8[0x1e];
    u16 field_d6;
};
PKMN_OFFSET_ASSERT(Unk_16bcc00_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16bcc00_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16bcc00_Self, field_d6, 0xd6);
struct Unk_16be410_Self {
    void* field_0;
    void* field_8;
    void* field_10;
    u8 _18[0x10];
    void* field_28;
    u16 field_30;
    u16 field_32;
    u8 _34[0x8];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_16be410_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16be410_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16be410_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16be410_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16be410_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16be410_Self, field_32, 0x32);
PKMN_OFFSET_ASSERT(Unk_16be410_Self, field_3c, 0x3c);
struct Unk_16c0ab0_Self {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_16c0ab0_Self, field_48, 0x48);
struct nn::pia::Unk_165fb30 {
    void operator=(const nn::pia::Unk_165fb30&);
};
struct Unk_16c0d50_Self {
    u64 _0[0x5];
    void* field_28;
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_16c0d50_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16c0d50_Self, field_30, 0x30);
void Unk_1655290(void*);
void Unk_1655190_update(Unk_1655190*);
void Unk_168aa00(void*);
u32 Unk_1695c30(void*);
nn::pia::Unk_165e060 Unk_1696fd0(void*, void*, u32);
void Unk_168ad20(void*);
void Unk_168b3f0(void*);
bool Unk_1687250(void*);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
u64 Unk_16c16d0(Unk_16c16d0_arg0*, u64);
void* Unk_16a8390_get(const Unk_16a8390*);
extern void* Unk_27fc2d8;
extern void* Unk_27fb2d8;
bool Unk_16895e0_call(const Unk_16895e0*);
nn::pia::Unk_165e060 Unk_16895f0(void*);
nn::pia::Unk_165e060 Unk_1689a70(void*, void*, u64);
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();
extern s64 Unk_27fb2a8;
void Unk_1692a10(void*);
void Unk_1653900(void*);
bool Unk_1653b50(const Unk_1653890_arg0*, const Unk_1653890_arg0*);
bool Unk_1653890(const Unk_1653890_arg0*);
void Unk_1696ab0(void*, u32);
bool Unk_169bd60(void*);
u64* Unk_165c6b0();
void Unk_169b510(void*);
extern Unk_27fa890_Data_0* Unk_27fa890;
extern "C" void* memset(void*, int, unsigned long);
void Unk_16672c0(void*);
void Unk_169c9f0(void*, void*);
Unk_16a1b30_Local30 Unk_16a7510(Unk_16a8390*, Unk_1655080*);
void Unk_16a19c0(void*);
nn::pia::Unk_165e060 Unk_16a71a0(void*, void*, void*);
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
Unk_16a8370_Result* Unk_16a8370_get(const Unk_16a8370*);
u32 Unk_16bfb50(void*);
u8 Unk_16a65e0(Unk_16a8390*);
void Unk_165c9b0_set(Unk_165c9b0*, u32);
nn::pia::Unk_165e060 Unk_16bf6f0(void*, void*, u32, void*);
nn::pia::Unk_165e060 Unk_1746570(void*, u64, u32, void*);
void Unk_165da20(Unk_165d9b0_arg0*, s64);
void* Unk_165d8e0(Unk_165d8e0_arg0*, s32);
extern void* Unk_27fb008;
u8 Unk_16a7a50_get(const Unk_16a7a50*);
Unk_16b5ca0_Local40 Unk_16b00e0(void*, void*);
void Unk_16afc70_set(Unk_16afc70*, u64);
void* Unk_16a7ec0_get(const Unk_16a7ec0*);
void Unk_16b7e40(void*);
void Unk_16a7ac0(void*, u32);
void Unk_16acc00(void*, bool, u32);
u64 Unk_1749d80_get(const Unk_1749d80*);
bool Unk_16be2d0(void*, u32, u32, u32);
nn::pia::Unk_165e060 Unk_16c0e00(void*, void*, void*, u32, u64, bool, u64, void*);

// 0x710168a6f0
u32 Unk_168a6f0(void* a0) {
    Unk_168a6f0_Self* self = static_cast<Unk_168a6f0_Self*>(a0);
    Unk_1655080* p0 = self->field_58;
    if (p0->field_28 != 0) {
        Unk_1655290(p0);
    } else {
        if (self->field_60->Unk_1692ea0()) {
            return 5;
        }
        self->field_58->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
    }
    self->field_58 = nullptr;
    return 1;
}

// 0x710168a950
nn::pia::Unk_165e060 Unk_168a950(void* a0, void* a1, bool a2) {
    Unk_168a950_Self* self = static_cast<Unk_168a950_Self*>(a0);
    self->field_58 = static_cast<Unk_1655080*>(a1);
    s32 v0 = a2 & 1;
    static_cast<Unk_1655080*>(a1)->Unk_1655110();
    Unk_1655080* p0 = self->field_58;
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p0));
    Unk_168a950_Self_78* p1 = self->field_78;
    self->field_68 = v0 != 0;
    p1->field_418 = !(a2 & 1) ? 3 : 2;
    self->field_38 = 0;
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168aa00));
    self->field_40 = "LocalHostMigrationJob::DisconnectNetwork";
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710168b310
u32 Unk_168b310(void* a0) {
    Unk_168b310_Self* self = static_cast<Unk_168b310_Self*>(a0);
    void* p0 = self->field_78;
    u32 r0 = Unk_1695c30(p0);
    void* p1 = self->field_78;
    void* p2 = self->field_60;
    nn::pia::Unk_165e060 l0 = Unk_1696fd0(p1, p2, r0);
    u32 v0 = l0.m_Value;
    if (v0 != 0) {
        u32 v1 = l0 == nn::pia::Unk_165e060Value<0x4c11>();
        if (v1 != 0) {
            return 5;
        }
        Unk_1655080* p3 = self->field_58;
        p3->Unk_1655220(l0);
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168b3f0));
    self->field_38 = 0;
    self->field_40 = "LocalHostMigrationJob::WaitChangeAllowParticipatingState";
    return 5;
}

// 0x710168c500
bool Unk_168c500(void* a0) {
    if (!static_cast<nn::pia::session::MeshLayerController*>(a0)->nn::pia::session::MeshLayerController::vf20()) {
        return false;
    }
    Unk_168c500_Self_2a8_18* p0 = static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2a8->field_18;
    if (Unk_1687250(p0->field_a8)) {
        Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
        Unk_168c500_Result1* r1 = r0->vf13(p0->field_b0);
        if (r1 == nullptr) {
            return false;
        }
        if (Unk_16c16d0(static_cast<Unk_16c16d0_arg0*>(Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))), r1->field_40) == 0) {
            return false;
        }
    }
    Unk_168c500_Self_2a8_18* p1 = static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2a8->field_18;
    if (Unk_1687250(p1->field_e8)) {
        Unk_174de50_Result* r2 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
        Unk_168c500_Result3* r3 = reinterpret_cast<Unk_168c500_Result3*>(r2->vf13(p1->field_f0));
        if (r3 == nullptr) {
            return false;
        }
        if (Unk_16c16d0(static_cast<Unk_16c16d0_arg0*>(Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))), r3->field_40) == 0) {
            return false;
        }
    }
    Unk_168c500_Self_2a8_18* p2 = static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2a8->field_18;
    if (Unk_1687250(p2->field_128)) {
        Unk_174de50_Result* r4 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
        Unk_168c500_Result5* r5 = reinterpret_cast<Unk_168c500_Result5*>(r4->vf13(p2->field_130));
        if (r5 == nullptr) {
            return false;
        }
        if (Unk_16c16d0(static_cast<Unk_16c16d0_arg0*>(Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))), r5->field_40) == 0) {
            return false;
        }
    }
    Unk_168c500_Self_2a8_18* p3 = static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2a8->field_18;
    if (Unk_1687250(p3->field_168)) {
        Unk_174de50_Result* r6 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
        Unk_168c500_Result7* r7 = reinterpret_cast<Unk_168c500_Result7*>(r6->vf13(p3->field_170));
        if (r7 == nullptr) {
            return false;
        }
        if (Unk_16c16d0(static_cast<Unk_16c16d0_arg0*>(Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))), r7->field_40) == 0) {
            return false;
        }
    }
    Unk_168c500_Self_2a8_18* p4 = static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2a8->field_18;
    if (Unk_1687250(p4->field_1a8)) {
        Unk_174de50_Result* r8 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
        Unk_168c500_Result9* r9 = reinterpret_cast<Unk_168c500_Result9*>(r8->vf13(p4->field_1b0));
        if (r9 == nullptr) {
            return false;
        }
        if (Unk_16c16d0(static_cast<Unk_16c16d0_arg0*>(Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))), r9->field_40) == 0) {
            return false;
        }
    }
    Unk_168c500_Self_2a8_18* p5 = static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2a8->field_18;
    if (Unk_1687250(p5->field_1e8)) {
        Unk_174de50_Result* r10 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
        Unk_168c500_Result11* r11 = reinterpret_cast<Unk_168c500_Result11*>(r10->vf13(p5->field_1f0));
        if (r11 == nullptr) {
            return false;
        }
        if (Unk_16c16d0(static_cast<Unk_16c16d0_arg0*>(Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))), r11->field_40) == 0) {
            return false;
        }
    }
    Unk_168c500_Self_2a8_18* p6 = static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2a8->field_18;
    if (Unk_1687250(p6->field_228)) {
        Unk_174de50_Result* r12 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
        Unk_168c500_Result13* r13 = reinterpret_cast<Unk_168c500_Result13*>(r12->vf13(p6->field_230));
        if (r13 == nullptr) {
            return false;
        }
        if (Unk_16c16d0(static_cast<Unk_16c16d0_arg0*>(Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))), r13->field_40) == 0) {
            return false;
        }
    }
    Unk_168c500_Self_2a8_18* p7 = static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2a8->field_18;
    if (Unk_1687250(p7->field_268)) {
        Unk_174de50_Result* r14 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
        Unk_168c500_Result15* r15 = reinterpret_cast<Unk_168c500_Result15*>(r14->vf13(p7->field_270));
        if (r15 == nullptr) {
            return false;
        }
        if (Unk_16c16d0(static_cast<Unk_16c16d0_arg0*>(Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))), r15->field_40) == 0) {
            return false;
        }
    }
    return true;
}

// 0x710168d750
bool Unk_168d750(void* a0) {
    Unk_168d750_Self* self = static_cast<Unk_168d750_Self*>(a0);
    if (!Unk_16895e0_call(static_cast<const Unk_16895e0*>(self->field_18))) {
        return false;
    }
    nn::pia::Unk_165e060 l0 = Unk_16895f0(self->field_18);
    if (l0.m_Value != 0) {
        if (l0 == nn::pia::Unk_165e060Value<0x6c1c>()) {
            self->field_38->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4b>());
            self->field_38 = nullptr;
            self->field_30 = 0;
            return true;
        }
        if (l0 == nn::pia::Unk_165e060Value<0x6c19>()) {
            self->field_38->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            self->field_38 = nullptr;
            self->field_30 = 0;
            return true;
        }
        self->field_38->Unk_1655220(l0);
        self->field_38 = nullptr;
        self->field_30 = 0;
        return true;
    }
    self->field_38->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
    self->field_38 = nullptr;
    self->field_30 = 0;
    return true;
}

// 0x710168dec0
nn::pia::Unk_165e060 Unk_16906c0_arg2::Unk_168dec0(void* a0, u32 a1) {
    nn::pia::Unk_165e060 l0 = Unk_1689a70(field_18, a0, static_cast<u64>(static_cast<u16>(a1)));
    if (l0.m_Value != 0) {
        if (l0 == nn::pia::Unk_165e060Value<0x6c19>()) {
            return nn::pia::Unk_165e060Value<0xc406>();
        }
        return l0;
    }
    return l0;
}

// 0x710168e1f0
Unk_245a6c8* nn::pia::local::LocalNetworkFactory::vf39() {
    s64* p0 = &Unk_27fb2a8;
    s64 v0 = Unk_27fb2a8;
    void* r0 = operator new(0x1b8, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 == nullptr) {
        return static_cast<Unk_245a6c8*>(r0);
    }
    new (r0) Unk_245a6c8(v0);
    return static_cast<Unk_245a6c8*>(r0);
}

// 0x710168e300
Unk_245ab78* nn::pia::local::LocalNetworkFactory::vf51() {
    s64* p0 = &Unk_27fb2a8;
    s64 v0 = Unk_27fb2a8;
    void* r0 = operator new(0x168, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 == nullptr) {
        return static_cast<Unk_245ab78*>(r0);
    }
    new (r0) Unk_245ab78(v0);
    return static_cast<Unk_245ab78*>(r0);
}

// 0x710168e560
Unk_245a738* nn::pia::local::LocalNetworkFactory::vf59() {
    s64* p0 = &Unk_27fb2a8;
    s64 v0 = Unk_27fb2a8;
    void* r0 = operator new(0x148, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 == nullptr) {
        return static_cast<Unk_245a738*>(r0);
    }
    new (r0) Unk_245a738(v0);
    return static_cast<Unk_245a738*>(r0);
}

// 0x7101690c00
void Unk_1690c00(void* a0) {
    static_cast<Unk_2460028*>(a0)->field_a0 = 0;
    *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<Unk_2460028*>(a0)->field_a4) = nn::pia::Unk_165e060Value<0>();
    static_cast<Unk_2460028*>(a0)->Unk_2460028::vf6();
}

// 0x71016920f0
void Unk_16920f0(void* a0) {
    Unk_16920f0_Self* self = static_cast<Unk_16920f0_Self*>(a0);
    u64 r0 = self->vf63();
    self->field_3c0 = r0;
    void* r1 = Unk_1652bd0();
    void* r2 = operator new(0x90, static_cast<pead::Heap*>(r1));
    if (r2 != nullptr) {
        new (r2) nn::pia::local::LocalDestroyNetworkJob(reinterpret_cast<nn::pia::local::LocalProtocol*>(self));
    }
    self->field_3c8 = static_cast<nn::pia::local::LocalDestroyNetworkJob*>(r2);
    self->field_3d0 = self->vf65();
    void* r3 = operator new(0x70, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r3 != nullptr) {
        new (r3) nn::pia::local::LocalConnectNetworkJob(reinterpret_cast<nn::pia::local::LocalProtocol*>(self));
    }
    self->field_3d8 = static_cast<nn::pia::local::LocalDestroyNetworkJob*>(r3);
    void* r4 = operator new(0x70, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r4 != nullptr) {
        new (r4) nn::pia::local::LocalDisconnectNetworkJob(reinterpret_cast<nn::pia::local::LocalProtocol*>(self));
    }
    self->field_3e0 = static_cast<nn::pia::local::LocalDestroyNetworkJob*>(r4);
    self->field_3e8 = self->vf73();
    void* r5 = operator new(0x1c8, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r5 != nullptr) {
        new (r5) Unk_245b288(self);
    }
    self->field_3f0 = static_cast<nn::pia::local::LocalDestroyNetworkJob*>(r5);
    void* r6 = operator new(0xb8, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r6 != nullptr) {
        new (r6) nn::pia::local::LocalAllowParticipatingJob(reinterpret_cast<nn::pia::local::LocalProtocol*>(self));
    }
    self->field_3f8 = static_cast<nn::pia::local::LocalDestroyNetworkJob*>(r6);
    if (self->field_400 == 0) {
        self->field_400 = self->vf67();
    }
    if (self->field_530 == nullptr) {
        void* r7 = operator new(0x98, static_cast<pead::Heap*>(Unk_1652bd0()));
        if (r7 != nullptr) {
            new (r7) nn::pia::local::LocalEventJob(reinterpret_cast<Unk_16978e0_arg1*>(self));
        }
        self->field_530 = static_cast<nn::pia::local::LocalDestroyNetworkJob*>(r7);
    }
    if (self->field_408 == nullptr) {
        void* r8 = operator new(0x88, static_cast<pead::Heap*>(Unk_1652bd0()));
        if (r8 != nullptr) {
            new (r8) nn::pia::local::LocalResendMessageJob(reinterpret_cast<Unk_169a460_arg1*>(self));
        }
        self->field_408 = static_cast<nn::pia::local::LocalDestroyNetworkJob*>(r8);
    }
    if (self->field_410 != 0) {
        return;
    }
    self->field_410 = self->vf71();
}

// 0x71016928c0
void Unk_16928c0(void* a0) {
    Unk_16928c0_Self* self = static_cast<Unk_16928c0_Self*>(a0);
    Unk_1692a10(self);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x39c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x3a4) = 0;
    self->field_3ac = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x3ae) = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x3b6) = 0;
    self->field_3ba = 0;
    self->field_3bc = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x394) = 0;
    self->field_418 = 0;
    self->field_438 = 0;
    self->field_448 = false;
    self->field_468 = false;
    self->field_46c = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x474) = 0;
    Unk_16928c0_Self_310* p0 = self->field_310;
    self->field_47d = false;
    self->field_480 = 0;
    if (p0 != nullptr) {
        p0->vf2();
    }
    Unk_16928c0_Self_308* p1 = self->field_308;
    if (p1 != nullptr) {
        p1->vf2();
    }
    Unk_16928c0_Self_300* p2 = self->field_300;
    if (p2 != nullptr) {
        p2->vf2();
    }
    self->vf61();
    void* p3 = self->field_2a0;
    self->field_16f8 = 0;
    self->field_1700 = 0;
    self->field_4c8 = 0;
    self->field_50 = 0;
    Unk_1653900(p3);
    Unk_1653900(self->field_2c0);
    Unk_1655080* p4 = reinterpret_cast<Unk_1655080*>(self->field_4e8);
    self->field_560 = 0;
    p4->Unk_1655110();
    self->field_518 = 0;
    self->field_1720 = false;
    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_1724) = nn::pia::Unk_165e060Value<0>();
    self->field_1734 = 1;
}

// 0x7101693f60
u32 Unk_1693f60(void* a0, void* a1) {
    Unk_1693f60_Self* self = static_cast<Unk_1693f60_Self*>(a0);
    if (Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_b0), static_cast<const Unk_1653890_arg0*>(a1))) {
        return 0;
    }
    if (Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_f0), static_cast<const Unk_1653890_arg0*>(a1))) {
        return 1;
    }
    if (Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_130), static_cast<const Unk_1653890_arg0*>(a1))) {
        return 2;
    }
    if (Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_170), static_cast<const Unk_1653890_arg0*>(a1))) {
        return 3;
    }
    if (Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_1b0), static_cast<const Unk_1653890_arg0*>(a1))) {
        return 4;
    }
    if (Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_1f0), static_cast<const Unk_1653890_arg0*>(a1))) {
        return 5;
    }
    if (Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_230), static_cast<const Unk_1653890_arg0*>(a1))) {
        return 6;
    }
    return Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_270), static_cast<const Unk_1653890_arg0*>(a1)) ? 7 : static_cast<u32>(-1);
}

// 0x7101696710
nn::pia::Unk_165e060 Unk_1696710(void* a0, void* a1) {
    Unk_1696710_Self* self = static_cast<Unk_1696710_Self*>(a0);
    if (a1 != nullptr) {
        if (self->field_4e8 != 1) {
            if (self->field_3c8->Unk_16559c0()) {
                return nn::pia::Unk_165e060Value<0x10c08>();
            }
            if (self->field_3c8->Unk_1655950() != 0) {
                self->field_3c8->vf2(1);
            }
            nn::pia::Unk_165e060 l0 = reinterpret_cast<nn::pia::local::LocalDestroyNetworkJob*>(self->field_3c8)->Unk_16982d0(static_cast<Unk_1655080*>(a1), false);
            if (l0.m_Value == 0) {
                self->field_3c8->Unk_1655850(false);
                return l0;
            }
            return l0;
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x7101696900
nn::pia::Unk_165e060 Unk_1696900(void* a0, void* a1, void* a2) {
    void** p2_ = static_cast<void**>(a2);
    if (a1 != nullptr) {
        if (p2_ != nullptr) {
            if (*p2_ != nullptr) {
                if (static_cast<nn::pia::local::LocalProtocol*>(a0)->field_4e8 != 1) {
                    if (!static_cast<nn::pia::local::LocalProtocol*>(a0)->field_3d8->Unk_16559c0()) {
                        bool r0 = Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(static_cast<nn::pia::local::LocalProtocol*>(a0)->field_2c0));
                        if (!r0 || !Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(static_cast<nn::pia::local::LocalProtocol*>(a0)->field_2a0)) || !Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(static_cast<nn::pia::local::LocalProtocol*>(a0)->field_2a0), reinterpret_cast<const Unk_1653890_arg0*>(static_cast<nn::pia::local::LocalProtocol*>(a0)->field_2c0))) {
                            bool r1 = Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(static_cast<nn::pia::local::LocalProtocol*>(a0)->field_2c0));
                            if (!r1 || !Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(static_cast<nn::pia::local::LocalProtocol*>(a0)->field_2a0)) || Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(static_cast<nn::pia::local::LocalProtocol*>(a0)->field_2a0), reinterpret_cast<const Unk_1653890_arg0*>(static_cast<nn::pia::local::LocalProtocol*>(a0)->field_2c0))) {
                                if (static_cast<nn::pia::local::LocalProtocol*>(a0)->field_3d8->Unk_1655950() != 0) {
                                    static_cast<nn::pia::local::LocalProtocol*>(a0)->field_3d8->vf2(1);
                                }
                                Unk_1695fb0_Result* r2 = static_cast<nn::pia::local::LocalProtocol*>(a0)->Unk_1695fb0(static_cast<const void*>(*p2_));
                                if (r2 == nullptr) {
                                    return nn::pia::Unk_165e060Value<0x10c08>();
                                }
                                u32 v0 = r2->field_c;
                                Unk_1696ab0(a0, v0);
                                nn::pia::Unk_165e060 l0 = reinterpret_cast<nn::pia::local::LocalConnectNetworkJob*>(static_cast<nn::pia::local::LocalProtocol*>(a0)->field_3d8)->Unk_1697da0(static_cast<Unk_1655080*>(a1), reinterpret_cast<const nn::pia::local::Unk_1697da0_arg2*>(p2_));
                                if (l0.m_Value == 0) {
                                    if (static_cast<nn::pia::local::LocalProtocol*>(a0)->field_310 != nullptr) {
                                        static_cast<nn::pia::local::LocalProtocol*>(a0)->field_310->vf2();
                                    }
                                    Unk_1696900_Self_308* p0 = static_cast<nn::pia::local::LocalProtocol*>(a0)->field_308;
                                    if (p0 != nullptr) {
                                        p0->vf2();
                                    }
                                    Unk_1696900_Self_300* p1 = static_cast<nn::pia::local::LocalProtocol*>(a0)->field_300;
                                    if (p1 != nullptr) {
                                        p1->vf2();
                                        static_cast<nn::pia::local::LocalProtocol*>(a0)->field_3d8->Unk_1655850(false);
                                        return l0;
                                    }
                                    static_cast<nn::pia::local::LocalProtocol*>(a0)->field_3d8->Unk_1655850(false);
                                    return l0;
                                }
                                return l0;
                            }
                            return nn::pia::Unk_165e060Value<0x10c08>();
                        }
                        return nn::pia::Unk_165e060Value<0x10c08>();
                    }
                    return nn::pia::Unk_165e060Value<0x10c08>();
                }
                return nn::pia::Unk_165e060Value<0x10c08>();
            }
            return nn::pia::Unk_165e060Value<0x10c07>();
        }
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x7101696dc0
nn::pia::Unk_165e060 Unk_1696dc0(void* a0, u64 a1, u64 a2) {
    Unk_1696dc0_Self* self = static_cast<Unk_1696dc0_Self*>(a0);
    if (a1 != 0 && a2 != 0) {
        u32 v0 = self->field_4e8;
        if (v0 == 1 || self->field_3d0->Unk_16559c0()) {
            return nn::pia::Unk_165e060Value<0x10c08>();
        }
        if (self->field_3d0->Unk_1655950() != 0) {
            self->field_3d0->vf2(1);
        }
        self->field_480 = 0;
        nn::pia::Unk_165e060 l0 = self->field_3d0->vf6(a1, a2);
        if (l0.m_Value == 0) {
            self->field_3d0->Unk_1655850(false);
            return l0;
        }
        return l0;
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x710169bc60
u32 Unk_169bc60(void* a0) {
    Unk_169bc60_Self* self = static_cast<Unk_169bc60_Self*>(a0);
    Unk_169bc60_Self_68* p0 = self->field_68;
    if (p0 != nullptr && p0->field_28 != 0) {
        u32 v0 = p0->field_0;
        if (v0 - 2 >= 3) {
            Unk_1655290(p0);
        }
        Unk_169bc60_Self_70* p1 = self->field_70;
        self->field_68 = nullptr;
        if (p1 == nullptr) {
            return 1;
        }
        u32 v1 = p1->field_48;
        if (v1 != 4) {
            return 1;
        }
        p1->field_48 = 6;
        return 1;
    }
    if (!Unk_169bd60(self)) {
        return 5;
    }
    self->field_79 = false;
    Unk_27fa890_Data_0* p2 = Unk_27fa890;
    s32 v2 = self->field_60;
    u64* r0 = Unk_165c6b0();
    u64 v3 = p2->field_30;
    u64 v4 = *r0;
    self->field_58 = v3 + v4 * v2;
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_169b510));
    self->field_38 = 0;
    self->field_40 = "ConnectStationJob::WaitRequestAck";
    return 5;
}

// 0x710169cbf0
nn::pia::Unk_165e060 Unk_169cbf0(void* a0, u16 a1) {
    Unk_169cbf0_Self* self = static_cast<Unk_169cbf0_Self*>(a0);
    if (a1 >= 0x21) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    self->field_8e70 = a1;
    if (a1 != 0) {
        nn::pia::common::Unk_16580b0* p0 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_430);
        u64 v0 = 0;
        do {
            if (self->field_458 == 0) {
                return nn::pia::Unk_165e060Value<0x10c08>();
            }
            u64 r0 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_448)->Unk_16581f0();
            Unk_169cbf0_S0* p1;
            if (r0 != 0) {
                p1 = reinterpret_cast<Unk_169cbf0_S0*>(r0 - self->field_45c);
            } else {
                p1 = nullptr;
            }
            memset(p1->field_10, 0, 0x440);
            Unk_16672c0(p1->field_10);
            void* r1 = p0->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p0), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p1));
            p1->field_448 = 0;
            p1->field_440 = false;
            Unk_169c9f0(r1, p1->field_10);
            v0 = v0 + 1;
        } while (v0 < static_cast<u64>(*&self->field_8e70));
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016a1b30
u32 Unk_16a1b30(void* a0) {
    Unk_16a1b30_Self* self = static_cast<Unk_16a1b30_Self*>(a0);
    Unk_16a1b30_Local30 l0 = Unk_16a7510(static_cast<Unk_16a8390*>(Unk_27fb2d8), reinterpret_cast<Unk_1655080*>(self->field_c0));
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a19c0));
    self->field_38 = 0;
    self->field_40 = "JoinMeshJob::WaitLeaveMesh";
    return 5;
}

// 0x71016a2490
Unk_245b798::Unk_245b798() : nn::pia::common::StepSequenceJob() {
    new (reinterpret_cast<Unk_1655080*>(field_160)) Unk_1655080();
    new (reinterpret_cast<nn::pia::Unk_165e060*>(field_19c)) nn::pia::Unk_165e060Value<0>();
    field_158 = 0;
    field_190 = 0;
    field_198 = false;
}

// 0x71016a7300
nn::pia::Unk_165e060 Unk_16a7300(Unk_16a8390* a0, const nn::pia::transport::StationLocation* a1) {
    Unk_16a7300_Self* self = reinterpret_cast<Unk_16a7300_Self*>(a0);
    Unk_1655080* p0 = reinterpret_cast<Unk_1655080*>(&self->field_e8);
    if (self->field_e8 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_118 != 0) {
        p0->Unk_1655110();
        self->field_118 = 0;
    }
    nn::pia::Unk_165e060 l0 = Unk_16a71a0(self, const_cast<nn::pia::transport::StationLocation*>(a1), p0);
    if (l0.m_Value == 0) {
        self->field_118 = 4;
        return l0;
    }
    return l0;
}

// 0x71016a7ed0
void Unk_16a7ed0(void*, void* a1) {
    Unk_16a7ed0_Arg1* p1_ = static_cast<Unk_16a7ed0_Arg1*>(a1);
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    Unk_16a7ed0_Result1* r1 = r0->vf11(p1_);
    if (r1 != nullptr) {
        Unk_16a7ed0_Local30_ l0;
        l0.field_0 = 0x80000000000;
        l0.field_8 = 0;
        p1_->vf5(&l0);
        r1->field_48 = 6;
        return;
    }
    Unk_16a7ed0_Local30 l1;
    l1.field_0 = 0x80000000000;
    l1.field_8 = 0;
    p1_->vf5(&l1);
}

// 0x71016af1c0
bool Unk_16af1c0(void* a0) {
    Unk_16af1c0_Self* self = static_cast<Unk_16af1c0_Self*>(a0);
    Unk_174de50_Result_98* p0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98;
    if (p0 != nullptr) {
        u8 r0 = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
        u32 v0 = r0;
        if (v0 <= 0x1f && v0 == p0->field_38) {
            Unk_16a8370_Result* r1 = Unk_16a8370_get(static_cast<const Unk_16a8370*>(Unk_27fb2d8));
            if (r1 == nullptr) {
                return false;
            }
            if (self->field_98 == 0) {
                u32 r2 = Unk_16bfb50(r1);
                Unk_16af1c0_Self_90* p1 = self->field_90;
                p1->field_0 = -127;
                p1->field_1 = r0;
                p1->field_2 = Unk_16a65e0(static_cast<Unk_16a8390*>(Unk_27fb2d8));
                p1->field_3 = false;
                Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(p1->field_4), r1->field_38);
                Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(p1->field_8), r1->field_34);
                u32 l0;
                l0 = 0;
                nn::pia::Unk_165e060 l1 = Unk_16bf6f0(r1, p1->field_c, self->field_8c - 0xc, &l0);
                if (l1.m_Value != 0) {
                    return false;
                }
                if (self->field_7a != 0) {
                    u64 v1 = 0;
                    do {
                        Unk_16af1c0_S0* p2 = reinterpret_cast<Unk_16af1c0_S0*>(static_cast<Unk_Stride<0x4d8>*>(self->field_80) + v1);
                        if (p2->vf4()) {
                            *(&l1) = Unk_1746570(static_cast<Unk_Stride<0x4d8>*>(self->field_80) + v1, reinterpret_cast<u64>(self->field_90), r2 + 0xc, nullptr);
                            if (l1.m_Value == 0) {
                                void* p3 = Unk_27fb008;
                                if (p3 != nullptr) {
                                    Unk_165da20(static_cast<Unk_165d9b0_arg0*>(Unk_165d8e0(static_cast<Unk_165d8e0_arg0*>(p3), 9)), static_cast<u64>(static_cast<Unk_16af1c0_S1*>(self->field_80)[v1].field_2a));
                                }
                            }
                        }
                        v1 = v1 + 1;
                    } while (v1 < static_cast<u64>(self->field_7a));
                }
                return true;
            }
        }
    }
    return false;
}

// 0x71016afe00
nn::pia::Unk_165e060 Unk_16afe00(void* a0, void* a1, void* a2, u64 a3) {
    Unk_16afe00_Arg1* p1_ = static_cast<Unk_16afe00_Arg1*>(a1);
    if (p1_ != nullptr && a2 != nullptr && a3 != 0) {
        static_cast<nn::pia::transport::Station*>(a0)->field_98 = a3;
        static_cast<nn::pia::transport::Station*>(a0)->field_a0 = p1_->vf42();
        static_cast<nn::pia::transport::Station*>(a0)->field_a8 = p1_->vf43();
        return static_cast<nn::pia::transport::Station*>(a0)->Unk_1749370(static_cast<nn::pia::transport::RttProtocol*>(a2));
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x71016b5ca0
u32 Unk_16b5ca0(void* a0) {
    Unk_16b5ca0_Self* self = static_cast<Unk_16b5ca0_Self*>(a0);
    void* p0 = Unk_27fb2d8;
    self->field_86 = Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(p0));
    self->field_88 = 0;
    void* p1 = Unk_27fc2d8;
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(p1));
    u8 v0 = self->field_86;
    void* r1 = r0->vf9(v0);
    if (r1 != nullptr) {
        u64 l1;
        Unk_16b5ca0_Local40 l0 = Unk_16b00e0(r1, &l1);
        u32 v1 = l0.field_0;
        if (v1 == 0) {
            u64 v2 = l1;
            self->field_88 = v2;
        }
    }
    void* p2 = Unk_27fb2d8;
    u32 v3;
    if (Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(p2)) > 0x1f) {
        v3 = 0;
    } else {
        u8 v4 = self->field_90;
        if (v4 > 0x1f) {
            v3 = 0;
        } else {
            void* p3 = Unk_27fb2d8;
            if (v4 == Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(p3))) {
                Unk_27fa890_Data_0* p4 = Unk_27fa890;
                s32 v5 = self->field_60;
                u64 v6 = v5 - 0x1f4;
                u64 v7 = *Unk_165c6b0();
                u64 v8 = p4->field_30;
                self->field_58 = v8 + v7 * v6;
                v3 = 1;
            } else {
                self->field_b2 = -767;
                self->field_b8 = 0;
                Unk_27fa890_Data_0* p5 = Unk_27fa890;
                s32 v9 = self->field_60;
                u64 v10 = *Unk_165c6b0();
                u64 v11 = p5->field_30;
                self->field_58 = v11 + v10 * v9;
                v3 = 2;
            }
        }
    }
    return v3;
}

// 0x71016b7dc0
bool Unk_16b7dc0(void* a0) {
    Unk_16b7dc0_Self* self = static_cast<Unk_16b7dc0_Self*>(a0);
    Unk_16afc70_set(static_cast<Unk_16afc70*>(Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(Unk_27fb2d8))), reinterpret_cast<u64>(self));
    self->field_b8 = -3;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x64) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x6c) = 0;
    self->field_bb = false;
    self->vf2(1);
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b7e40));
    self->field_38 = 0;
    self->field_40 = "ProcessJoinRequestJob::InitialStep";
    return true;
}

// 0x71016b86f0
u64 Unk_16b86f0(void* a0) {
    Unk_16b86f0_Self* self = static_cast<Unk_16b86f0_Self*>(a0);
    if (self->field_bb == 0) {
        Unk_16a7ac0(Unk_27fb2d8, self->field_b8);
        Unk_16acc00(Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(Unk_27fb2d8)), true, 1);
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b7e40));
    self->field_38 = 0;
    self->field_40 = "ProcessJoinRequestJob::InitialStep";
    return 0;
}

// 0x71016bcb70
u8 Unk_16bcb70(void* a0, u64 a1) {
    Unk_16bcb70_Self* self = static_cast<Unk_16bcb70_Self*>(a0);
    if (self->field_d6 == 0) {
        return 0xfd;
    }
    u64 v0 = 0;
    for (;;) {
        if (Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(static_cast<Unk_Stride<0x80>*>(self->field_a8) + v0)) == a1) {
            break;
        }
        if (v0 + 1 >= static_cast<u64>(self->field_d6)) {
            return 0xfd;
        }
        v0 = v0 + 1;
    }
    return static_cast<u8*>(self->field_b0)[v0];
}

// 0x71016bcc00
void* Unk_16bcc00(void* a0, u8 a1) {
    Unk_16bcc00_Self* self = static_cast<Unk_16bcc00_Self*>(a0);
    u16 v0 = self->field_d6;
    if (v0 == 0) {
        return nullptr;
    }
    void* p0 = self->field_b0;
    u32 v1 = 0;
    u64 v2;
    for (;;) {
        v2 = static_cast<u16>(static_cast<u64>(v1));
        if (static_cast<u8*>(p0)[v2] == a1) {
            break;
        }
        u32 v3 = v1 + 1;
        if (static_cast<u16>(v3) >= v0) {
            return nullptr;
        }
        v1 = v3;
    }
    return static_cast<Unk_Stride<0x80>*>(self->field_a8) + v2;
}

// 0x71016be410
bool Unk_16be410(void* a0, u32 a1, u32 a2) {
    Unk_16be410_Self* self = static_cast<Unk_16be410_Self*>(a0);
    u32 v0;
    u32 v1;
    u64 v2;
    void* p0;
    u32 v3;
    u32 v4;
    u64 v5;
    u64 v6;
    u32 v7;
    u32 v8;
    s32 v9;
    u16 v10;
    u16 v11;
    u32 v12;
    void* p1;
    u32 v13;
    u32 v14;
    u32 v15;
    u32 v16;
    u64 v17;
    u8* p2;
    u8 v18;
    void* p3;
    u8* p4;
    u32 v19;
    u32 v20;
    v0 = self->field_3c;
    if (v0 == 0) {
        return true;
    }
    v1 = v0;
    v2 = 0;
    for (;;) {
        label0:;
        if ((1 << static_cast<u32>(v2) & a2) != 0) {
            p0 = self->field_0;
            v3 = v1 * a1;
            v4 = v3 + static_cast<u32>(v2);
            if (static_cast<u16*>(p0)[v4] != 0) {
                v5 = static_cast<u64>(v4);
                static_cast<u8*>(self->field_8)[v5] = static_cast<u32>(v2);
                static_cast<u8*>(self->field_8)[a1 + self->field_3c * static_cast<u32>(v2)] = a1;
            } else {
                if (v1 != 0) {
                    v6 = 0;
                    v7 = 1;
                    v8 = static_cast<u32>(v2);
                    do {
                        v9 = 1 << static_cast<u32>(v6);
                        if (v2 != v6 && a1 != v6 && (v9 & a2) != 0) {
                            v10 = static_cast<u16*>(p0)[v3 + static_cast<u32>(v6)];
                            if (v10 != 0) {
                                v11 = static_cast<u16*>(p0)[v8];
                                if (v11 != 0) {
                                    if (static_cast<u32>(v11 + v10) > self->field_30) {
                                        v12 = 2;
                                    } else {
                                        if (static_cast<u32>(static_cast<u8*>(self->field_10)[v6] + 2) <= self->field_32) {
                                            static_cast<u8*>(self->field_8)[v4] = static_cast<u32>(v6);
                                            static_cast<u8*>(self->field_8)[a1 + self->field_3c * static_cast<u32>(v2)] = static_cast<u32>(v6);
                                            p1 = self->field_10;
                                            static_cast<u8*>(p1)[v6] = static_cast<u8*>(p1)[v6] + 2;
                                            v13 = self->field_3c;
                                            if (v2 + 1 >= static_cast<u64>(v13)) {
                                                return true;
                                            }
                                            v1 = v13;
                                            v2 = v2 + 1;
                                            goto label0;
                                        }
                                        v12 = 3;
                                    }
                                } else {
                                    v12 = v7;
                                }
                            } else {
                                v12 = v7;
                            }
                        } else {
                            v12 = v7;
                        }
                        v14 = v12;
                        v6 = v6 + 1;
                        v7 = v12;
                        v8 = v8 + v1;
                    } while (v6 < v1);
                } else {
                    v14 = 1;
                }
                if (!Unk_16be2d0(self, a1, static_cast<u32>(v2), a2)) {
                    break;
                }
            }
        }
        v15 = self->field_3c;
        if (v2 + 1 >= static_cast<u64>(v15)) {
            return true;
        }
        v1 = v15;
        v2 = v2 + 1;
    }
    static_cast<u8*>(self->field_28)[a1] = v14;
    if (static_cast<u32>(v2) != 0) {
        v16 = 0;
        v17 = v2;
        do {
            p2 = static_cast<u8*>(self->field_8) + static_cast<u64>(v16 + self->field_3c * a1);
            v18 = *p2;
            if (v18 != a1 && v16 != v18) {
                p3 = self->field_10;
                static_cast<u8*>(p3)[v18] = static_cast<u8*>(p3)[v18] - 2;
                p4 = static_cast<u8*>(self->field_8) + static_cast<u64>(v16 + self->field_3c * a1);
            } else {
                p4 = p2;
            }
            *p4 = a1;
            static_cast<u8*>(self->field_8)[a1 + self->field_3c * v16] = v16;
            v19 = v16 + 1;
            v20 = static_cast<u32>(v17) - 1;
            v16 = v19;
            v17 = v20;
        } while (v17 != 0);
    }
    return false;
}

// 0x71016c0ab0
nn::pia::Unk_165e060 Unk_16c0ab0(Unk_16c0ab0_arg0* a0, nn::pia::mesh::MeshPacketWriter* a1) {
    Unk_16c0ab0_Self* self = reinterpret_cast<Unk_16c0ab0_Self*>(a0);
    self->field_48 = reinterpret_cast<u64>(a1);
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016c0d50
nn::pia::Unk_165e060 Unk_16c0d50(void* a0, u64 a1, void* a2, u64 a3, void* a4, u64 a5, u64 a6) {
    Unk_16c0d50_Self* self = static_cast<Unk_16c0d50_Self*>(a0);
    u32 l0;
    l0 = 0;
    nn::pia::Unk_165e060 l1 = Unk_16c0e00(self, reinterpret_cast<void*>(a1), a2, static_cast<u32>(a3), a5 & 0xffffffff, true, a6, &l0);
    if (l1.m_Value != 0) {
        return l1;
    }
    void* p0 = self->field_30;
    u32 v0 = l0;
    *reinterpret_cast<nn::pia::Unk_165fb30*>(static_cast<Unk_Stride<0x28>*>(p0) + v0) = *static_cast<nn::pia::Unk_165fb30*>(a4);
    static_cast<u8*>(self->field_28)[v0] = -3;
    return nn::pia::Unk_165e060Value<0>();
}
