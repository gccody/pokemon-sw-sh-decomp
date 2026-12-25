// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1653890_arg0;
struct Unk_1655190;
struct Unk_1655330;
struct Unk_165be70;
struct Unk_165c080_arg0;
struct Unk_16898a0;
struct Unk_1689e30;
struct Unk_168ab60;
struct Unk_1694e90;
struct Unk_16a8380;
struct Unk_16a8390;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_1655c60; } }
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace local { struct LocalProtocol; } } }
namespace nn { namespace pia { namespace mesh { struct JoinMeshJob; } } }
namespace nn { namespace pia { namespace session { struct JoinSessionSetting; } } }
namespace nn { namespace pia { namespace session { struct MeshLayerController; } } }
struct nn::pia::common::StepSequenceJob {
    ~StepSequenceJob();
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_60, 0x60);
struct Unk_2459f68 {
    virtual ~Unk_2459f68();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_2459f68() {}
};
struct Unk_168aa00_Self_58;
struct Unk_168aa00_Self_78;
struct Unk_168aa00_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x10];
    Unk_168aa00_Self_58* field_58;
    u32* field_60;
    u8 _68[0x10];
    Unk_168aa00_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_168aa00_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168aa00_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_168aa00_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_168aa00_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_168aa00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_168aa00_Self, field_78, 0x78);
struct Unk_168aa00_Self_58 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_168aa00_Self_58, field_28, 0x28);
struct Unk_168aa00_Self_78 {
    u64 _0[0x8e];
    u8 field_470;
};
PKMN_OFFSET_ASSERT(Unk_168aa00_Self_78, field_470, 0x470);
struct Unk_168aa00_Local30 {
    Unk_168aa00_Local30() {}
    Unk_168aa00_Local30(const Unk_168aa00_Local30&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_168aa00_Local30, field_0, 0x0);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
    void Unk_1655110();
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_0, 0x0);
struct Unk_168aac0_Self_78;
struct Unk_168aac0_Self {
    u64 _0[0xb];
    Unk_1655080* field_58;
    void* field_60;
    bool field_68;
    u8 _69[0xf];
    Unk_168aac0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_168aac0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_168aac0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_168aac0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_168aac0_Self, field_78, 0x78);
struct Unk_168aac0_Self_78 {
    u64 _0[0x83];
    u32 field_418;
};
PKMN_OFFSET_ASSERT(Unk_168aac0_Self_78, field_418, 0x418);
struct Unk_168b650_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_168b650_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168b650_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_168b650_Self, field_40, 0x40);
struct Unk_245a058 {
    virtual ~Unk_245a058();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_245a058();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_245a058, field_8, 0x8);
struct nn::pia::session::JoinSessionSetting {
    virtual ~JoinSessionSetting();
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
    JoinSessionSetting();
    u8 _8[0xe];
};
struct Unk_245a0a8 : nn::pia::session::JoinSessionSetting {
    ~Unk_245a0a8();
    Unk_245a0a8();
    bool field_16;
    u8 _17[0x9];
    void* field_20;
    u64 field_28;
    u32 field_30;
    u8 field_34[0x8];
    u32 field_3c;
    u16 field_40;
    u8 _42[0x8];
    u16 field_4a;
    u8 _4c[0x8];
    bool field_54;
};
PKMN_OFFSET_ASSERT(Unk_245a0a8, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_245a0a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_245a0a8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_245a0a8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_245a0a8, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_245a0a8, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_245a0a8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_245a0a8, field_4a, 0x4a);
PKMN_OFFSET_ASSERT(Unk_245a0a8, field_54, 0x54);
struct Unk_2459e38 {
    virtual ~Unk_2459e38();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_2459e38() {}
};
struct Unk_23a2c98 {
    nn::pia::Unk_165e060 vf2(const Unk_23a2c98*);
};
struct Unk_168bf50_Self {
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_168bf50_Self, field_18, 0x18);
struct Unk_168f1e0_arg1;
struct nn::pia::session::MeshLayerController {
    void vf5();
    u64 _0[0x55];
    Unk_168f1e0_arg1* field_2a8;
};
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_2a8, 0x2a8);
struct Unk_168f1e0_arg1 {
    void Unk_168a370();
    Unk_168f1e0_arg1* Unk_1689af0();
};
struct Unk_168c840_Self {
    u64 _0[0x55];
    void* field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_168c840_Self, field_2a8, 0x2a8);
struct Unk_168c860_Self {
    u64 _0[0x55];
    void* field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_168c860_Self, field_2a8, 0x2a8);
struct Unk_168cad0_Self_28;
struct Unk_168cad0_Self {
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
    u8 _8[0x10];
    void* field_18;
    u8 _20[0x8];
    Unk_168cad0_Self_28* field_28;
    u32 field_30;
    u8 _34[0x4];
    u32* field_38;
};
PKMN_OFFSET_ASSERT(Unk_168cad0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_168cad0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_168cad0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168cad0_Self, field_38, 0x38);
struct Unk_168cad0_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u64 vf5();
};
struct Unk_168ce90_Self {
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
    u8 _8[0x10];
    void* field_18;
    u64 field_20;
    u8 _28[0x8];
    u32 field_30;
    u8 _34[0x4];
    u32* field_38;
};
PKMN_OFFSET_ASSERT(Unk_168ce90_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_168ce90_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_168ce90_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168ce90_Self, field_38, 0x38);
struct Unk_168d0e0_Self {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x18];
    u32* field_38;
    u8 _40[0x8];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_168d0e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_168d0e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_168d0e0_Self, field_48, 0x48);
struct Unk_168d8f0_Self {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x10];
    u32 field_30;
    u8 _34[0x4];
    u32* field_38;
};
PKMN_OFFSET_ASSERT(Unk_168d8f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_168d8f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168d8f0_Self, field_38, 0x38);
struct Unk_168db10_Self {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x10];
    u32 field_30;
    u8 _34[0x4];
    u32* field_38;
};
PKMN_OFFSET_ASSERT(Unk_168db10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_168db10_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168db10_Self, field_38, 0x38);
struct Unk_168ddd0_Self {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x20];
    bool field_40;
};
PKMN_OFFSET_ASSERT(Unk_168ddd0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_168ddd0_Self, field_40, 0x40);
struct Unk_168de50_Self {
    u64 _0[0x3];
    Unk_168f1e0_arg1* field_18;
};
PKMN_OFFSET_ASSERT(Unk_168de50_Self, field_18, 0x18);
struct Unk_168de60_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_168de60_Self, field_18, 0x18);
struct Unk_245b798 {
    virtual ~Unk_245b798();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_245b798();
    u8 _8[0x1a8];
};
struct Unk_245a6c8 : Unk_245b798 {
    ~Unk_245a6c8();
    Unk_245a6c8(u64);
    u64 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_245a6c8, field_1b0, 0x1b0);
struct Unk_168e900_Self_1b0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_168e900_Self_1b0, field_18, 0x18);
struct Unk_168e900_Self {
    u64 _0[0x36];
    Unk_168e900_Self_1b0* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_168e900_Self, field_1b0, 0x1b0);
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
    Unk_245f3e8();
    u8 _8[0x130];
};
struct Unk_245a738 : Unk_245f3e8 {
    ~Unk_245a738();
    Unk_245a738(u64);
    u64 field_138;
    u64 field_140;
};
PKMN_OFFSET_ASSERT(Unk_245a738, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_245a738, field_140, 0x140);
struct Unk_168ee80_S0 {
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
struct Unk_168ee80_Self {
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
    u8 _8[0x50];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_168ee80_Self, field_58, 0x58);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_1690c70_Self {
    u8 _0[0x9];
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_1690c70_Self, field_9, 0x9);
struct Unk_245ab08 {
    virtual ~Unk_245ab08();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_245ab08();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_245ab08, field_8, 0x8);
struct Unk_245c118 {
    virtual ~Unk_245c118();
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
    Unk_245c118();
    u8 _8[0x110];
};
struct Unk_245ab78 : Unk_245c118 {
    ~Unk_245ab78();
    Unk_245ab78(u64);
    u8 field_118[0x20];
    u8 field_138[0x20];
    u64 field_158;
    bool field_160;
};
PKMN_OFFSET_ASSERT(Unk_245ab78, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_245ab78, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_245ab78, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_245ab78, field_160, 0x160);
struct nn::pia::Unk_1652c70 {
    Unk_1652c70();
};
struct Unk_1691520_Self {
    u64 _0[0x23];
    u8 field_118[0x20];
    u8 field_138[0x28];
    bool field_160;
};
PKMN_OFFSET_ASSERT(Unk_1691520_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1691520_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1691520_Self, field_160, 0x160);
struct Unk_16923a0_Self_3c8;
struct Unk_16923a0_Self_3d8;
struct Unk_16923a0_Self_3e0;
struct Unk_16923a0_Self_3f0;
struct Unk_16923a0_Self_3f8;
struct Unk_16923a0_Self_408;
struct Unk_16923a0_Self_530;
struct Unk_16923a0_Self {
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
    virtual void vf64(u64);
    virtual void vf65();
    virtual void vf66(u64);
    virtual void vf67();
    virtual void vf68(u64);
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72(u64);
    virtual void vf73();
    virtual void vf74(u64);
    u8 _8[0x3b8];
    u64 field_3c0;
    Unk_16923a0_Self_3c8* field_3c8;
    u64 field_3d0;
    Unk_16923a0_Self_3d8* field_3d8;
    Unk_16923a0_Self_3e0* field_3e0;
    u64 field_3e8;
    Unk_16923a0_Self_3f0* field_3f0;
    Unk_16923a0_Self_3f8* field_3f8;
    u64 field_400;
    Unk_16923a0_Self_408* field_408;
    u64 field_410;
    u8 _418[0x118];
    Unk_16923a0_Self_530* field_530;
};
PKMN_OFFSET_ASSERT(Unk_16923a0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_16923a0_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_16923a0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_16923a0_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_16923a0_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_16923a0_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_16923a0_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_16923a0_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_16923a0_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_16923a0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_16923a0_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_16923a0_Self, field_530, 0x530);
struct Unk_16923a0_Self_408 {
    virtual void vf0();
};
struct Unk_16923a0_Self_530 {
    virtual void vf0();
};
struct Unk_16923a0_Self_3f8 {
    virtual void vf0();
};
struct Unk_16923a0_Self_3f0 {
    virtual void vf0();
};
struct Unk_16923a0_Self_3e0 {
    virtual void vf0();
};
struct Unk_16923a0_Self_3d8 {
    virtual void vf0();
};
struct Unk_16923a0_Self_3c8 {
    virtual void vf0();
};
struct Unk_1692780_Self_310 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1692780_Self_308 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1692780_Self_300;
struct nn::pia::local::LocalProtocol {
    Unk_168aa00_Local30 Unk_1694ea0(::Unk_1655080* context);
    Unk_1692780_Self_300* Unk_1692780();
    bool Unk_1694a60();
    u8 Unk_16955c0();
    u64 _0[0x54];
    u8 field_2a0[0x20];
    u8 field_2c0[0x40];
    Unk_1692780_Self_300* field_300;
    Unk_1692780_Self_308* field_308;
    Unk_1692780_Self_310* field_310;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_300, 0x300);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_308, 0x308);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_310, 0x310);
struct Unk_1692780_Self_300 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1692780_Self_300* vf2();
};
struct nn::pia::Unk_1655c60 {
    void Unk_1655c80();
    void Unk_1655c90();
};
struct Unk_1692f60_Self {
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
    virtual void vf14(u64, u64);
    u8 _8[0x2d8];
    u8 field_2e0[0x20];
    u64 field_300;
    u64 field_308;
};
PKMN_OFFSET_ASSERT(Unk_1692f60_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_1692f60_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_1692f60_Self, field_308, 0x308);
struct Unk_16936b0_Self {
    u64 _0[0x54];
    u8 field_2a0[0x20];
    u8 field_2c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16936b0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_16936b0_Self, field_2c0, 0x2c0);
struct Unk_1693bc0_Self {
    u64 _0[0xa4];
    u64 field_520;
    u64 field_528;
};
PKMN_OFFSET_ASSERT(Unk_1693bc0_Self, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_1693bc0_Self, field_528, 0x528);
struct Unk_16940d0_S0 {
    u8 _0[0x1d];
    u8 field_1d;
    u8 _1e[0x22];
};
PKMN_OFFSET_ASSERT(Unk_16940d0_S0, field_1d, 0x1d);
struct Unk_16940d0_Local50 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16940d0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16940d0_Local50, field_8, 0x8);
struct Unk_16940d0_Arg1 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16940d0_Arg1, field_8, 0x8);
struct Unk_16940d0_Self {
    u64 _0[0x15];
    u8 field_a8[0x40];
    u8 field_e8[0x40];
    u8 field_128[0x40];
    u8 field_168[0x40];
    u8 field_1a8[0x40];
    u8 field_1e8[0x40];
    u8 field_228[0x40];
    u8 field_268[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16940d0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16940d0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16940d0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_16940d0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_16940d0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_16940d0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_16940d0_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_16940d0_Self, field_268, 0x268);
struct Unk_1695280_Self {
    u64 _0[0x9d];
    u32 field_4e8;
    u8 field_4ec[0x2c];
    u32 field_518;
};
PKMN_OFFSET_ASSERT(Unk_1695280_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_1695280_Self, field_4ec, 0x4ec);
PKMN_OFFSET_ASSERT(Unk_1695280_Self, field_518, 0x518);
struct Unk_1695310_Self {
    u64 _0[0x9d];
    u32 field_4e8;
    u8 _4ec[0x2c];
    u32 field_518;
};
PKMN_OFFSET_ASSERT(Unk_1695310_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_1695310_Self, field_518, 0x518);
struct Unk_1695c30_Self {
    u64 _0[0x54];
    u8 field_2a0[0x20];
    u8 field_2c0[0x158];
    u32 field_418;
    u8 _41c[0x50];
    u32 field_46c;
};
PKMN_OFFSET_ASSERT(Unk_1695c30_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_1695c30_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_1695c30_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_1695c30_Self, field_46c, 0x46c);
struct Unk_1695d00_Self {
    u64 _0[0xa8];
    u8 field_540[0x20];
    u64 field_560;
};
PKMN_OFFSET_ASSERT(Unk_1695d00_Self, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_1695d00_Self, field_560, 0x560);
struct Unk_1695d40_Self_308 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9();
};
struct Unk_1695d40_Self {
    u64 _0[0x5c];
    u8 field_2e0[0x28];
    Unk_1695d40_Self_308* field_308;
};
PKMN_OFFSET_ASSERT(Unk_1695d40_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_1695d40_Self, field_308, 0x308);
struct Unk_16962f0_Self {
    u32 _0[0x113];
    u32 field_44c;
};
PKMN_OFFSET_ASSERT(Unk_16962f0_Self, field_44c, 0x44c);
struct Unk_16962f0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16962f0_Arg1, field_8, 0x8);
struct Unk_1696610_Self {
    u64 _0[0x9d];
    u32 field_4e8;
    u8 _4ec[0x2c];
    u32 field_518;
};
PKMN_OFFSET_ASSERT(Unk_1696610_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_1696610_Self, field_518, 0x518);
struct Unk_16966d0_Self {
    u64 _0[0x9d];
    u32 field_4e8;
    u8 _4ec[0x2c];
    u32 field_518;
};
PKMN_OFFSET_ASSERT(Unk_16966d0_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_16966d0_Self, field_518, 0x518);
struct Unk_1696800_Self {
    u64 _0[0x8e];
    u8 field_470;
    u8 _471[0x77];
    u32 field_4e8;
    u8 _4ec[0x2c];
    u32 field_518;
};
PKMN_OFFSET_ASSERT(Unk_1696800_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_1696800_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_1696800_Self, field_518, 0x518);
struct Unk_16968c0_Self {
    u64 _0[0x9d];
    u32 field_4e8;
    u8 _4ec[0x2c];
    u32 field_518;
};
PKMN_OFFSET_ASSERT(Unk_16968c0_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_16968c0_Self, field_518, 0x518);
struct Unk_1696c70_Self {
    u64 _0[0x9d];
    u32 field_4e8;
    u8 _4ec[0x2c];
    u32 field_518;
};
PKMN_OFFSET_ASSERT(Unk_1696c70_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_1696c70_Self, field_518, 0x518);
struct Unk_1696d80_Self {
    u64 _0[0x9d];
    u32 field_4e8;
    u8 _4ec[0x2c];
    u32 field_518;
};
PKMN_OFFSET_ASSERT(Unk_1696d80_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_1696d80_Self, field_518, 0x518);
struct Unk_16971d0_Self {
    u32 _0[0x5c9];
    u8 field_1724[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16971d0_Self, field_1724, 0x1724);
struct Unk_16971f0_Self {
    u32 _0[0x133];
    u8 field_4cc;
    u8 _4cd[0x3];
    u32 field_4d0;
    u8 field_4d4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16971f0_Self, field_4cc, 0x4cc);
PKMN_OFFSET_ASSERT(Unk_16971f0_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_16971f0_Self, field_4d4, 0x4d4);
struct Unk_16971f0_Arg1 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16971f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16971f0_Arg1, field_4, 0x4);
struct Unk_169b890_Self_70 {
    u64 _0[0x9];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_169b890_Self_70, field_48, 0x48);
struct Unk_169b890_Self {
    u64 _0[0xd];
    Unk_1655080* field_68;
    Unk_169b890_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_169b890_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_169b890_Self, field_70, 0x70);
struct nn::pia::common::Unk_1655760 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    bool Unk_16559c0();
    u8 _8[0x50];
    u64 field_58;
    u8 _60[0x4];
    u32 field_64;
    u32* field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_64, 0x64);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_68, 0x68);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_70, 0x70);
struct nn::pia::mesh::JoinMeshJob {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    ~JoinMeshJob();
    u32 SetupLocalPlayerInfo();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, field_40, 0x40);
struct Unk_169e430_Local30 {
    Unk_169e430_Local30() {}
    Unk_169e430_Local30(const Unk_169e430_Local30&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_169e430_Local30, field_0, 0x0);
void Unk_1655330_set(Unk_1655330*);
bool Unk_1694e90_check(const Unk_1694e90*);
void Unk_168abb0(void*);
void Unk_168ab60_call(Unk_168ab60*);
void Unk_168b670(void*);
u64 Unk_165be70_get(const Unk_165be70*);
u32 Unk_165c080(const Unk_165c080_arg0*);
u8 Unk_1689e10(void*);
nn::pia::Unk_165e060 Unk_1689800(void*, u64);
void Unk_1655190_update(Unk_1655190*);
nn::pia::Unk_165e060 Unk_1689340(void*, u64);
nn::pia::Unk_165e060 Unk_1689b50(void*, void*, u32);
nn::pia::Unk_165e060 Unk_16896f0(void*);
nn::pia::Unk_165e060 Unk_1689450(void*);
u32 Unk_1689e30_call(const Unk_1689e30*);
void* Unk_16898a0_check(const Unk_16898a0*);
void Unk_1694080(void*, void*);
void Unk_1655290(Unk_1655080*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1653900(void*);
void Unk_16b6d30(void*);
void Unk_1692a10(void*);
void Unk_1716390(void*);
bool Unk_1653890(const Unk_1653890_arg0*);
bool Unk_1653b50(const Unk_1653890_arg0*, const Unk_1653890_arg0*);
s16 Unk_1693f60(void*, void*);
bool Unk_1687250(void*);
void Unk_1653bb0_update(void*, void*);
void Unk_16872d0(void*, void*);
u8 Unk_1695870(void*);
nn::pia::Unk_165e060 Unk_16963b0(void*, u64, u64);
nn::pia::Unk_165e060 Unk_1696710(void*, void*);
void* Unk_16a8380_get(const Unk_16a8380*);
void Unk_16c1160(void*, u32);
extern void* Unk_27fb2d8;
Unk_169e430_Local30 Unk_16a80f0(Unk_16a8390*);
void Unk_169e4a0(void*);

// 0x710168a520
void Unk_168a520(void* a0) {
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_60 = 0;
    new (a0) Unk_2459f68;
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->~StepSequenceJob();
    operator delete(a0);
}

// 0x710168aa00
u64 Unk_168aa00(void* a0) {
    Unk_168aa00_Self* self = static_cast<Unk_168aa00_Self*>(a0);
    if (self->field_58->field_28 != 0) {
        u32* p0 = self->field_60;
        if (*p0 == 1) {
            Unk_1655330_set(reinterpret_cast<Unk_1655330*>(p0));
        }
    } else {
        Unk_168aa00_Self_78* p1 = self->field_78;
        if (p1->field_470 == 0) {
            if (Unk_1694e90_check(reinterpret_cast<const Unk_1694e90*>(p1))) {
                return 5;
            }
            Unk_168aa00_Local30 l0 = reinterpret_cast<nn::pia::local::LocalProtocol*>(self->field_78)->Unk_1694ea0(reinterpret_cast<Unk_1655080*>(self->field_60));
            if (l0.field_0 != 0) {
                return 5;
            }
            self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168abb0));
            self->field_38 = 0;
            self->field_40 = reinterpret_cast<u64>("LocalHostMigrationJob::WaitDisconnectNetwork");
            return 5;
        }
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168ab60_call));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("LocalHostMigrationJob::WaitForCancel");
    return 0;
}

// 0x710168aac0
void Unk_168aac0(void* a0) {
    Unk_168aac0_Self* self = static_cast<Unk_168aac0_Self*>(a0);
    Unk_1655330_set(static_cast<Unk_1655330*>(self->field_60));
    Unk_1655080* p0 = self->field_58;
    if (p0 != nullptr) {
        if (p0->field_0 == 1) {
            p0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c05>());
        }
        self->field_58 = nullptr;
    }
    self->field_78->field_418 = 0;
    self->field_68 = false;
}

// 0x710168b650
void Unk_168b650(void* a0) {
    Unk_168b650_Self* self = static_cast<Unk_168b650_Self*>(a0);
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168b670));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("LocalHostMigrationJob::ScanNetwork");
}

// 0x710168bcb0
Unk_245a058::Unk_245a058() {
    field_8 = 0;
}

// 0x710168be30
Unk_245a0a8::Unk_245a0a8() : nn::pia::session::JoinSessionSetting() {
    field_16 = false;
    new (reinterpret_cast<u8*>(this) + 0x18) Unk_2459e38;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x34) = 0;
    field_3c = 0;
    field_40 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x42) = 0;
    field_20 = field_34;
    field_28 = 0x20;
    field_4a = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x4c) = 0;
    field_54 = false;
    field_30 = 0;
}

// 0x710168bf50
nn::pia::Unk_165e060 Unk_168bf50(void* a0, void* a1) {
    Unk_168bf50_Self* self = static_cast<Unk_168bf50_Self*>(a0);
    u64 r0 = Unk_165be70_get(static_cast<const Unk_165be70*>(a1));
    if (r0 == 0 || Unk_165c080(static_cast<const Unk_165c080_arg0*>(a1)) == 0 || Unk_165c080(static_cast<const Unk_165c080_arg0*>(a1)) >= 9) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    nn::pia::Unk_165e060 l0 = reinterpret_cast<Unk_23a2c98*>(self->field_18)->vf2(static_cast<const Unk_23a2c98*>(a1));
    if (l0.m_Value == 0) {
        return nn::pia::Unk_165e060Value<0>();
    }
    return l0;
}

// 0x710168c050
void Unk_168c050(void* a0) {
    static_cast<nn::pia::session::MeshLayerController*>(a0)->vf5();
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2a8->Unk_168a370();
}

// 0x710168c840
u32 Unk_168c840(void* a0) {
    Unk_168c840_Self* self = static_cast<Unk_168c840_Self*>(a0);
    return Unk_1689e10(self->field_2a8);
}

// 0x710168c860
u32 Unk_168c860(void* a0) {
    Unk_168c860_Self* self = static_cast<Unk_168c860_Self*>(a0);
    return Unk_1689e10(self->field_2a8);
}

// 0x710168cad0
nn::pia::Unk_165e060 Unk_168cad0(void* a0, void* a1) {
    Unk_168cad0_Self* self = static_cast<Unk_168cad0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr || *p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_38 != nullptr || self->field_30 != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_168cad0_Self_28* p0 = self->field_28;
    self->field_38 = p1_;
    void* p1 = self->field_18;
    nn::pia::Unk_165e060 l0 = Unk_1689800(p1, p0->vf5());
    if (l0.m_Value != 0) {
        self->field_38 = nullptr;
        return l0;
    }
    self->field_30 = 3;
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_38));
    self->vf37();
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710168ce90
nn::pia::Unk_165e060 Unk_168ce90(void* a0, void* a1) {
    Unk_168ce90_Self* self = static_cast<Unk_168ce90_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr || *p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_38 != nullptr || self->field_30 != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_38 = p1_;
    nn::pia::Unk_165e060 l0 = Unk_1689340(self->field_18, self->field_20);
    if (l0.m_Value != 0) {
        self->field_38 = nullptr;
        return l0;
    }
    self->field_30 = 1;
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_38));
    self->vf37();
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710168d0e0
nn::pia::Unk_165e060 Unk_168d0e0(void* a0, void* a1) {
    Unk_168d0e0_Self* self = static_cast<Unk_168d0e0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr || *p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_38 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    nn::pia::Unk_165e060 l0 = Unk_1689b50(self->field_18, self->field_48, 1);
    if (l0.m_Value == 0) {
        self->field_38 = p1_;
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p1_));
        return nn::pia::Unk_165e060Value<0>();
    }
    return l0;
}

// 0x710168d8f0
nn::pia::Unk_165e060 Unk_168d8f0(void* a0, void* a1) {
    Unk_168d8f0_Self* self = static_cast<Unk_168d8f0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr || *p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_38 != nullptr || self->field_30 != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_38 = p1_;
    nn::pia::Unk_165e060 l0 = Unk_16896f0(self->field_18);
    if (l0.m_Value != 0) {
        self->field_38 = nullptr;
        return l0;
    }
    self->field_30 = 5;
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_38));
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710168db10
nn::pia::Unk_165e060 Unk_168db10(void* a0, void* a1) {
    Unk_168db10_Self* self = static_cast<Unk_168db10_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr || *p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_38 != nullptr || self->field_30 != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_38 = p1_;
    nn::pia::Unk_165e060 l0 = Unk_1689450(self->field_18);
    if (l0.m_Value != 0) {
        self->field_38 = nullptr;
        return l0;
    }
    self->field_30 = 2;
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_38));
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710168dd30
nn::pia::Unk_165e060 Unk_168dd30(void*, void* a1) {
    Unk_1655190_update(static_cast<Unk_1655190*>(a1));
    static_cast<Unk_1655080*>(a1)->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710168ddd0
bool Unk_168ddd0(void* a0) {
    Unk_168ddd0_Self* self = static_cast<Unk_168ddd0_Self*>(a0);
    self->field_40 = Unk_1689e30_call(static_cast<const Unk_1689e30*>(self->field_18)) == 1;
    return true;
}

// 0x710168de50
Unk_168f1e0_arg1* Unk_168de50(void* a0) {
    Unk_168de50_Self* self = static_cast<Unk_168de50_Self*>(a0);
    Unk_168f1e0_arg1* p0 = self->field_18;
    if (p0 != nullptr) {
        return p0->Unk_1689af0();
    }
    return p0;
}

// 0x710168de60
void* Unk_168de60(void* a0) {
    Unk_168de60_Self* self = static_cast<Unk_168de60_Self*>(a0);
    void* p0 = self->field_18;
    if (p0 != nullptr) {
        return Unk_16898a0_check(static_cast<const Unk_16898a0*>(p0));
    }
    return p0;
}

// 0x710168e840
Unk_245a6c8::Unk_245a6c8(u64 a0) : Unk_245b798() {
    field_1b0 = a0;
}

// 0x710168e900
void Unk_168e900(void* a0, u64 a1) {
    Unk_168e900_Self* self = static_cast<Unk_168e900_Self*>(a0);
    Unk_1694080(self->field_1b0->field_18, reinterpret_cast<void*>(a1));
}

// 0x710168e920
Unk_245a738::Unk_245a738(u64 a0) : Unk_245f3e8() {
    field_138 = 0;
    field_140 = a0;
}

// 0x710168ee80
u32 Unk_168ee80(void* a0) {
    Unk_168ee80_Self* self = static_cast<Unk_168ee80_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    if (!reinterpret_cast<Unk_168ee80_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162]->vf11()) {
        return 5;
    }
    Unk_1655290(reinterpret_cast<Unk_1655080*>(self->field_58));
    self->field_58 = nullptr;
    self->vf10();
    return 1;
}

// 0x7101690c70
void Unk_1690c70(void* a0, void* a1, u32 a2) {
    Unk_1690c70_Self* self = static_cast<Unk_1690c70_Self*>(a0);
    memcpy(self, static_cast<const void*>(a1), static_cast<u64>(a2));
    if (self->field_9 != 0) {
        return;
    }
    self->field_9 = 0x14;
}

// 0x7101690cb0
Unk_245ab08::Unk_245ab08() {
    field_8 = 0;
}

// 0x7101690ec0
Unk_245ab78::Unk_245ab78(u64 a0) : Unk_245c118() {
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_118)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_138)) nn::pia::Unk_1652c70();
    field_158 = a0;
    field_160 = false;
    Unk_1653900(reinterpret_cast<nn::pia::Unk_1652c70*>(field_118));
    Unk_1653900(reinterpret_cast<nn::pia::Unk_1652c70*>(field_138));
}

// 0x7101691520
void Unk_1691520(void* a0) {
    Unk_1691520_Self* self = static_cast<Unk_1691520_Self*>(a0);
    Unk_16b6d30(self);
    Unk_1653900(self->field_118);
    Unk_1653900(self->field_138);
    self->field_160 = false;
}

// 0x71016923a0
void Unk_16923a0(void* a0) {
    Unk_16923a0_Self* self = static_cast<Unk_16923a0_Self*>(a0);
    Unk_1692a10(self);
    u64 v0 = self->field_410;
    if (v0 != 0) {
        self->vf72(v0);
        self->field_410 = 0;
    }
    Unk_16923a0_Self_408* p0 = self->field_408;
    if (p0 != nullptr) {
        p0->vf0();
        Unk_1716390(p0);
        self->field_408 = nullptr;
    }
    Unk_16923a0_Self_530* p1 = self->field_530;
    if (p1 != nullptr) {
        p1->vf0();
        Unk_1716390(p1);
        self->field_530 = nullptr;
    }
    u64 v1 = self->field_400;
    if (v1 != 0) {
        self->vf68(v1);
        self->field_400 = 0;
    }
    Unk_16923a0_Self_3f8* p2 = self->field_3f8;
    if (p2 != nullptr) {
        p2->vf0();
        Unk_1716390(p2);
        self->field_3f8 = nullptr;
    }
    Unk_16923a0_Self_3f0* p3 = self->field_3f0;
    if (p3 != nullptr) {
        p3->vf0();
        Unk_1716390(p3);
        self->field_3f0 = nullptr;
    }
    u64 v2 = self->field_3e8;
    if (v2 != 0) {
        self->vf74(v2);
        self->field_3e8 = 0;
    }
    Unk_16923a0_Self_3e0* p4 = self->field_3e0;
    if (p4 != nullptr) {
        p4->vf0();
        Unk_1716390(p4);
        self->field_3e0 = nullptr;
    }
    Unk_16923a0_Self_3d8* p5 = self->field_3d8;
    if (p5 != nullptr) {
        p5->vf0();
        Unk_1716390(p5);
        self->field_3d8 = nullptr;
    }
    u64 v3 = self->field_3d0;
    if (v3 != 0) {
        self->vf66(v3);
        self->field_3d0 = 0;
    }
    Unk_16923a0_Self_3c8* p6 = self->field_3c8;
    if (p6 != nullptr) {
        p6->vf0();
        Unk_1716390(p6);
        self->field_3c8 = nullptr;
    }
    u64 v4 = self->field_3c0;
    if (v4 == 0) {
        return;
    }
    self->vf64(v4);
    self->field_3c0 = 0;
}

// 0x7101692780
Unk_1692780_Self_300* nn::pia::local::LocalProtocol::Unk_1692780() {
    Unk_1692780_Self_310* p0 = field_310;
    if (p0 != nullptr) {
        p0->vf2();
    }
    Unk_1692780_Self_308* p1 = field_308;
    if (p1 != nullptr) {
        p1->vf2();
    }
    Unk_1692780_Self_300* p2 = field_300;
    if (p2 != nullptr) {
        return p2->vf2();
    }
    return p2;
}

// 0x7101692f60
void Unk_1692f60(void* a0) {
    Unk_1692f60_Self* self = static_cast<Unk_1692f60_Self*>(a0);
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_2e0)->Unk_1655c80();
    self->vf14(self->field_308, self->field_300);
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_2e0)->Unk_1655c90();
}

// 0x71016936b0
bool Unk_16936b0(void* a0) {
    Unk_16936b0_Self* self = static_cast<Unk_16936b0_Self*>(a0);
    if (!Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2c0))) {
        return false;
    }
    if (Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2a0))) {
        return !Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2a0), reinterpret_cast<const Unk_1653890_arg0*>(self->field_2c0));
    }
    return false;
}

// 0x7101693bc0
void Unk_1693bc0(void* a0) {
    Unk_1693bc0_Self* self = static_cast<Unk_1693bc0_Self*>(a0);
    self->field_520 = 0;
    self->field_528 = 0;
}

// 0x7101693c60
void Unk_1693c60(void* a0, u32 a1) {
    static_cast<u8*>(a0)[0x1720] = a1 & 1;
}

// 0x7101693c70
u8 Unk_1693c70(void* a0) {
    return static_cast<u8*>(a0)[0x1720];
}

// 0x7101693c80
void Unk_1693c80(void* a0, u32 a1) {
    static_cast<u8*>(a0)[0x1735] = a1 & 1;
}

// 0x7101693c90
u8 Unk_1693c90(void* a0) {
    return static_cast<u8*>(a0)[0x1735];
}

// 0x71016940d0
bool Unk_16940d0(void* a0, void* a1) {
    Unk_16940d0_Self* self = static_cast<Unk_16940d0_Self*>(a0);
    Unk_16940d0_Arg1* p1_ = static_cast<Unk_16940d0_Arg1*>(a1);
    Unk_16940d0_Local50 l0;
    if (Unk_1693f60(self, p1_->field_8) < 0) {
        void* p0;
        u32 v0;
        if (Unk_1687250(self->field_a8)) {
            if (Unk_1687250(self->field_e8)) {
                if (Unk_1687250(self->field_128)) {
                    if (Unk_1687250(self->field_168)) {
                        if (Unk_1687250(self->field_1a8)) {
                            if (Unk_1687250(self->field_1e8)) {
                                if (Unk_1687250(self->field_228)) {
                                    if (Unk_1687250(self->field_268)) {
                                        l0.field_8 = 0;
                                        l0.field_0 = 0x20;
                                        Unk_1653bb0_update(p1_->field_8, &l0);
                                        return false;
                                    }
                                    p0 = self->field_268;
                                    v0 = 7;
                                } else {
                                    p0 = self->field_228;
                                    v0 = 6;
                                }
                            } else {
                                p0 = self->field_1e8;
                                v0 = 5;
                            }
                        } else {
                            p0 = self->field_1a8;
                            v0 = 4;
                        }
                    } else {
                        p0 = self->field_168;
                        v0 = 3;
                    }
                } else {
                    p0 = self->field_128;
                    v0 = 2;
                }
            } else {
                p0 = self->field_e8;
                v0 = 1;
            }
        } else {
            p0 = self->field_a8;
            v0 = 0;
        }
        Unk_16872d0(p0, p1_);
        reinterpret_cast<Unk_16940d0_S0*>(reinterpret_cast<u8*>(self) + 0xc0)[v0].field_1d = Unk_1695870(self);
        l0.field_8 = 0;
        l0.field_0 = 0x20;
        Unk_1653bb0_update(p1_->field_8, &l0);
        return true;
    }
    l0.field_8 = 0;
    l0.field_0 = 0x20;
    Unk_1653bb0_update(p1_->field_8, &l0);
    return false;
}

// 0x7101694a60
bool nn::pia::local::LocalProtocol::Unk_1694a60() {
    if (!Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(field_2c0))) {
        return false;
    }
    if (!Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(field_2a0))) {
        return false;
    }
    return Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(field_2a0), reinterpret_cast<const Unk_1653890_arg0*>(field_2c0));
}

// 0x7101695280
nn::pia::Unk_165e060 Unk_1695280(void* a0, u32 a1) {
    Unk_1695280_Self* self = static_cast<Unk_1695280_Self*>(a0);
    if (self->field_518 == a1 && self->field_4e8 - 2 <= 2) {
        return *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_4ec);
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x7101695310
nn::pia::Unk_165e060 Unk_1695310(void* a0, u32 a1) {
    Unk_1695310_Self* self = static_cast<Unk_1695310_Self*>(a0);
    if (self->field_518 == a1 && self->field_4e8 == 1) {
        Unk_1655330_set(reinterpret_cast<Unk_1655330*>(&self->field_4e8));
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x7101695be0
bool Unk_1695be0(void* a0) {
    if (Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(static_cast<nn::pia::local::LocalProtocol*>(a0)->field_2a0))) {
        return static_cast<nn::pia::local::LocalProtocol*>(a0)->Unk_16955c0() > 1;
    }
    return false;
}

// 0x7101695c30
u32 Unk_1695c30(void* a0) {
    Unk_1695c30_Self* self = static_cast<Unk_1695c30_Self*>(a0);
    u32 v0 = self->field_418;
    if (v0 == 0 && (!Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2c0)) || !Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2a0)) || !Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2a0), reinterpret_cast<const Unk_1653890_arg0*>(self->field_2c0)))) {
        if (!Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2c0))) {
            return 0;
        }
        if (!Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2a0))) {
            return 0;
        }
        if (Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2a0), reinterpret_cast<const Unk_1653890_arg0*>(self->field_2c0))) {
            return 0;
        }
    }
    return self->field_46c;
}

// 0x7101695d00
void Unk_1695d00(void* a0, void* a1) {
    Unk_1695d00_Self* self = static_cast<Unk_1695d00_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_540)->Unk_1655c80();
    self->field_560 = *p1_;
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_540)->Unk_1655c90();
}

// 0x7101695d40
u32 Unk_1695d40(void* a0) {
    Unk_1695d40_Self* self = static_cast<Unk_1695d40_Self*>(a0);
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_2e0)->Unk_1655c80();
    u32 r0 = self->field_308->vf9();
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_2e0)->Unk_1655c90();
    return r0;
}

// 0x7101696090
void Unk_1696090(u64, void* a1, u64 a2, u8 a3, u32 a4) {
    memcpy(a1, reinterpret_cast<const void*>(a2 + static_cast<u64>(a3)), static_cast<u64>(a4));
}

// 0x71016962f0
nn::pia::Unk_165e060 Unk_16962f0(void* a0, void* a1) {
    Unk_16962f0_Self* self = static_cast<Unk_16962f0_Self*>(a0);
    Unk_16962f0_Arg1* p1_ = static_cast<Unk_16962f0_Arg1*>(a1);
    self->field_44c = p1_->field_8;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101696610
nn::pia::Unk_165e060 Unk_1696610(void* a0, u64 a1) {
    Unk_1696610_Self* self = static_cast<Unk_1696610_Self*>(a0);
    if (self->field_4e8 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_518 != 0) {
        reinterpret_cast<Unk_1655080*>(&self->field_4e8)->Unk_1655110();
        self->field_518 = 0;
    }
    nn::pia::Unk_165e060 l0 = Unk_16963b0(self, reinterpret_cast<u64>(reinterpret_cast<Unk_1655080*>(&self->field_4e8)), a1);
    if (l0.m_Value == 0) {
        self->field_518 = 1;
        return l0;
    }
    return l0;
}

// 0x71016966d0
bool Unk_16966d0(void* a0) {
    Unk_16966d0_Self* self = static_cast<Unk_16966d0_Self*>(a0);
    if (self->field_518 == 1) {
        return self->field_4e8 - 2 < 3;
    }
    return false;
}

// 0x7101696800
nn::pia::Unk_165e060 Unk_1696800(void* a0) {
    Unk_1696800_Self* self = static_cast<Unk_1696800_Self*>(a0);
    if (self->field_4e8 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_518 != 0) {
        reinterpret_cast<Unk_1655080*>(&self->field_4e8)->Unk_1655110();
        self->field_518 = 0;
    }
    self->field_470 = 1;
    nn::pia::Unk_165e060 l0 = Unk_1696710(self, reinterpret_cast<Unk_1655080*>(&self->field_4e8));
    if (l0.m_Value == 0) {
        self->field_518 = 2;
        return l0;
    }
    return l0;
}

// 0x71016968c0
bool Unk_16968c0(void* a0) {
    Unk_16968c0_Self* self = static_cast<Unk_16968c0_Self*>(a0);
    if (self->field_518 == 2) {
        return self->field_4e8 - 2 < 3;
    }
    return false;
}

// 0x7101696c70
bool Unk_1696c70(void* a0) {
    Unk_1696c70_Self* self = static_cast<Unk_1696c70_Self*>(a0);
    if (self->field_518 == 4) {
        return self->field_4e8 - 2 < 3;
    }
    return false;
}

// 0x7101696d80
bool Unk_1696d80(void* a0) {
    Unk_1696d80_Self* self = static_cast<Unk_1696d80_Self*>(a0);
    if (self->field_518 == 5) {
        return self->field_4e8 - 2 < 3;
    }
    return false;
}

// 0x71016971d0
nn::pia::Unk_165e060 Unk_16971d0(void* a0) {
    Unk_16971d0_Self* self = static_cast<Unk_16971d0_Self*>(a0);
    return *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_1724);
}

// 0x71016971e0
u8 Unk_16971e0(void* a0) {
    return static_cast<u8*>(a0)[0x1734];
}

// 0x71016971f0
void Unk_16971f0(void* a0, void* a1) {
    Unk_16971f0_Self* self = static_cast<Unk_16971f0_Self*>(a0);
    Unk_16971f0_Arg1* p1_ = static_cast<Unk_16971f0_Arg1*>(a1);
    self->field_4cc = 1;
    void* p0 = p1_->field_4;
    self->field_4d0 = p1_->field_0;
    memcpy(self->field_4d4, static_cast<const void*>(p0), 0x10);
}

// 0x710169b890
bool Unk_169b890(void* a0) {
    Unk_169b890_Self* self = static_cast<Unk_169b890_Self*>(a0);
    Unk_169b890_Self_70* p0 = self->field_70;
    if (p0 != nullptr && p0->field_48 == 4) {
        p0->field_48 = 6;
    }
    Unk_1655080* p1 = self->field_68;
    if (p1 != nullptr && p1->field_0 - 2 >= 3) {
        p1->Unk_1655220(nn::pia::Unk_165e060Value<0xc24>());
        self->field_68 = nullptr;
    }
    self->field_68 = nullptr;
    return true;
}

// 0x710169bef0
void Unk_169bef0(void* a0) {
    static_cast<nn::pia::common::Unk_1655760*>(a0)->vf7();
    static_cast<nn::pia::common::Unk_1655760*>(a0)->field_70 = 0;
    if (static_cast<nn::pia::common::Unk_1655760*>(a0)->field_64 != 0) {
        if (Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)) != nullptr) {
            Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), static_cast<nn::pia::common::Unk_1655760*>(a0)->field_64);
        }
        static_cast<nn::pia::common::Unk_1655760*>(a0)->field_64 = 0;
    }
    u32* p0 = static_cast<nn::pia::common::Unk_1655760*>(a0)->field_68;
    static_cast<nn::pia::common::Unk_1655760*>(a0)->field_58 = 0;
    if (p0 != nullptr) {
        if (*p0 - 2 >= 3) {
            Unk_1655290(reinterpret_cast<Unk_1655080*>(p0));
        }
        static_cast<nn::pia::common::Unk_1655760*>(a0)->field_68 = nullptr;
    }
    if (!static_cast<nn::pia::common::Unk_1655760*>(a0)->Unk_16559c0()) {
        return;
    }
    static_cast<nn::pia::common::Unk_1655760*>(a0)->vf2(0);
}

// 0x710169e250
void Unk_169e250(void* a0) {
    static_cast<nn::pia::mesh::JoinMeshJob*>(a0)->~JoinMeshJob();
    operator delete(a0);
}

// 0x710169e430
u32 nn::pia::mesh::JoinMeshJob::SetupLocalPlayerInfo() {
    Unk_169e430_Local30 l0 = Unk_16a80f0(static_cast<Unk_16a8390*>(Unk_27fb2d8));
    if (l0.field_0 != 0) {
        field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_169e4a0));
        field_38 = 0;
        field_40 = reinterpret_cast<u64>("JoinMeshJob::SetupLocalPlayerInfoFailure");
        return 6;
    }
    vf8();
    return 6;
}
