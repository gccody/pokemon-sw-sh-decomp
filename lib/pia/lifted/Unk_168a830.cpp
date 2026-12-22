// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1653890_arg0;
struct Unk_1655330;
struct Unk_165c600;
struct Unk_16893c0;
struct Unk_16894d0;
struct Unk_1689770;
struct Unk_1689d80;
struct Unk_168ab60;
struct Unk_16927e0;
struct Unk_16a7a50;
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace local { struct LocalEjectClientListCheckJob; } } }
namespace nn { namespace pia { namespace local { struct LocalEventJob; } } }
namespace nn { namespace pia { namespace local { struct LocalProtocol; } } }
namespace nn { namespace pia { namespace local { struct LocalResendMessageJob; } } }
namespace nn { namespace pia { namespace session { struct CommonMatchmakeSession; } } }
namespace pead { struct Heap; }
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
    StepSequenceJob();
    u8 _8[0x50];
};
struct Unk_1655080;
struct Unk_2459fc8_Base : nn::pia::common::StepSequenceJob {
    ~Unk_2459fc8_Base();
    Unk_2459fc8_Base();
    u64 field_58;
    Unk_1655080* field_60;
    bool field_68;
};
PKMN_OFFSET_ASSERT(Unk_2459fc8_Base, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2459fc8_Base, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2459fc8_Base, field_68, 0x68);
struct Unk_2459fc8 : Unk_2459fc8_Base {
    ~Unk_2459fc8();
    Unk_2459fc8(u64);
    u8 _69[0x7];
    u64 field_70;
    u64 field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_2459fc8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2459fc8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2459fc8, field_80, 0x80);
struct Unk_1655080 {
    Unk_1655080();
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
    u32 field_0;
    u8 _4[0x24];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
struct Unk_168abb0_Self_60;
struct Unk_168abb0_Self_78;
struct Unk_168abb0_Self {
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
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    Unk_168abb0_Self_60* field_60;
    u8 field_68;
    u8 _69[0xf];
    Unk_168abb0_Self_78* field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_168abb0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168abb0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_168abb0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_168abb0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_168abb0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_168abb0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_168abb0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_168abb0_Self, field_80, 0x80);
struct Unk_168abb0_Self_78 {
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
};
struct Unk_168abb0_Self_60 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_168abb0_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_168abb0_Self_60, field_4, 0x4);
struct Unk_168af00_Self_78 {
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
};
struct Unk_168af00_Local40 {
    Unk_168af00_Local40() {}
    Unk_168af00_Local40(const Unk_168af00_Local40&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_168af00_Local40, field_0, 0x0);
struct Unk_168af00_Self_58;
struct Unk_168af00_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_168af00_Self_58* field_58;
    u32* field_60;
    u8 _68[0x10];
    Unk_168af00_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_168af00_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168af00_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_168af00_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_168af00_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_168af00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_168af00_Self, field_78, 0x78);
struct Unk_168af00_Self_58 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_168af00_Self_58, field_28, 0x28);
struct Unk_168b3f0_Self_60;
struct Unk_168b3f0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    Unk_168b3f0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_168b3f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168b3f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_168b3f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_168b3f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_168b3f0_Self, field_60, 0x60);
struct Unk_168b3f0_Self_60 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_168b3f0_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_168b3f0_Self_60, field_4, 0x4);
struct Unk_168b7e0_Self_60;
struct Unk_168b7e0_Self_78;
struct Unk_168b7e0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    Unk_168b7e0_Self_60* field_60;
    u8 _68[0x10];
    Unk_168b7e0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_168b7e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168b7e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_168b7e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_168b7e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_168b7e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_168b7e0_Self, field_78, 0x78);
struct Unk_168b7e0_Self_78 {
    u8 _0[0x47d];
    bool field_47d;
};
PKMN_OFFSET_ASSERT(Unk_168b7e0_Self_78, field_47d, 0x47d);
struct Unk_168b7e0_Self_60 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_168b7e0_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_168b7e0_Self_60, field_4, 0x4);
struct Unk_168ba20_Self_78 {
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
    virtual u64 vf26(u32);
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
    virtual void* vf44(u64);
};
struct Unk_168ba20_S0 {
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
    virtual void vf43(u64);
};
struct Unk_168ba20_Local40 {
    Unk_168ba20_Local40() {}
    Unk_168ba20_Local40(const Unk_168ba20_Local40&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_168ba20_Local40, field_0, 0x0);
struct Unk_168ba20_Self_58;
struct Unk_168ba20_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_168ba20_Self_58* field_58;
    u32* field_60;
    u8 _68[0x4];
    u32 field_6c;
    u8 _70[0x8];
    Unk_168ba20_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_168ba20_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168ba20_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_168ba20_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_168ba20_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_168ba20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_168ba20_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_168ba20_Self, field_78, 0x78);
struct Unk_168ba20_Self_58 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_168ba20_Self_58, field_28, 0x28);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_168bb20_Self_60;
struct Unk_168bb20_Self_78;
struct Unk_168bb20_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    Unk_168bb20_Self_60* field_60;
    u8 _68[0x10];
    Unk_168bb20_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_168bb20_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168bb20_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_168bb20_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_168bb20_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_168bb20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_168bb20_Self, field_78, 0x78);
struct Unk_168bb20_Self_78 {
    u64 _0[0x54];
    u8 field_2a0[0x178];
    u64 field_418;
};
PKMN_OFFSET_ASSERT(Unk_168bb20_Self_78, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_168bb20_Self_78, field_418, 0x418);
struct Unk_168bb20_Local50 {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_168bb20_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_168bb20_Local50, field_8, 0x8);
struct Unk_168bb20_Self_60 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_168bb20_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_168bb20_Self_60, field_4, 0x4);
struct Unk_245f118 {
    virtual ~Unk_245f118();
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
    Unk_245f118();
    u8 _8[0x10];
};
struct Unk_245a218_Base : Unk_245f118 {
    ~Unk_245a218_Base();
    Unk_245a218_Base();
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_245a218_Base, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_245a218_Base, field_20, 0x20);
struct Unk_245a218 : Unk_245a218_Base {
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
    ~Unk_245a218();
    Unk_245a218(u64);
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    bool field_40;
    u8 _41[0x7];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245a218, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_245a218, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_245a218, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_245a218, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_245a218, field_48, 0x48);
struct Unk_168c990_Local40 {
    Unk_168c990_Local40() {}
    Unk_168c990_Local40(const Unk_168c990_Local40&);
    u64 _0[0x2];
};
struct Unk_168c990_Local40_ {
    Unk_168c990_Local40_() {}
    Unk_168c990_Local40_(const Unk_168c990_Local40_&);
    u64 _0[0x2];
};
struct nn::pia::session::CommonMatchmakeSession {
    void vf2();
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x10];
    u32 field_30;
    u8 _34[0x4];
    Unk_1655080* field_38;
    bool field_40;
};
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_40, 0x40);
struct Unk_168cf90_Self {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x10];
    u32 field_30;
    u8 _34[0x4];
    Unk_1655080* field_38;
    u8 field_40;
};
PKMN_OFFSET_ASSERT(Unk_168cf90_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_168cf90_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168cf90_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_168cf90_Self, field_40, 0x40);
struct Unk_168d9e0_Self {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x10];
    u32 field_30;
    u8 _34[0x4];
    Unk_1655080* field_38;
};
PKMN_OFFSET_ASSERT(Unk_168d9e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_168d9e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168d9e0_Self, field_38, 0x38);
struct Unk_168dc00_Self {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x10];
    u32 field_30;
    u8 _34[0x4];
    Unk_1655080* field_38;
};
PKMN_OFFSET_ASSERT(Unk_168dc00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_168dc00_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168dc00_Self, field_38, 0x38);
struct Unk_1690fd0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x3e];
    u8 field_86;
    u8 _87[0x9];
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1690fd0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1690fd0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1690fd0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1690fd0_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_1690fd0_Self, field_90, 0x90);
struct Unk_1691560_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_1691560_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1691560_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1691560_Self, field_40, 0x40);
struct Unk_1692550_Self_310 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1692550_Self_308 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1692550_Self_300 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1692550_Self {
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
    virtual u32 vf23();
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
    virtual u32 vf37();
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
    virtual nn::pia::Unk_165e060 vf60();
    u8 _8[0x298];
    u8 field_2a0[0x20];
    u8 field_2c0[0x40];
    Unk_1692550_Self_300* field_300;
    Unk_1692550_Self_308* field_308;
    Unk_1692550_Self_310* field_310;
    u8 _318[0x20];
    void* field_338;
    u8 _340[0x30];
    u32 field_370;
    u32 field_374;
    u8 _378[0x78];
    nn::pia::common::Unk_1655760* field_3f0;
    u8 _3f8[0x10];
    nn::pia::common::Unk_1655760* field_408;
    u8 _410[0x8];
    u64 field_418;
    u8 _420[0x10];
    void* field_430;
    u8 _438[0x8];
    void* field_440;
    bool field_448;
    u8 _449[0x1f];
    bool field_468;
    u8 _469[0x3];
    u32 field_46c;
    bool field_470;
    u8 _471[0xb];
    u8 field_47c;
    bool field_47d;
    u8 _47e[0x6];
    bool field_484;
    u8 _485[0x43];
    u32 field_4c8;
    u8 _4cc[0x64];
    nn::pia::common::Unk_1655760* field_530;
    u8 _538[0x30];
    bool field_568;
    bool field_569;
};
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_374, 0x374);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_46c, 0x46c);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_47c, 0x47c);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_47d, 0x47d);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_484, 0x484);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_1692550_Self, field_569, 0x569);
struct nn::pia::common::Unk_1655760 {
    void Unk_1655850(bool);
};
struct nn::pia::local::LocalEventJob {
    nn::pia::Unk_165e060 Unk_1697a00();
};
struct nn::pia::local::LocalResendMessageJob {
    nn::pia::Unk_165e060 Unk_169a5e0();
};
struct nn::pia::local::LocalEjectClientListCheckJob {
    nn::pia::Unk_165e060 Unk_16999d0();
};
struct nn::pia::local::LocalProtocol {
    bool Unk_1692ea0();
    u64 _0[0x54];
    u8 field_2a0[0x20];
    u8 field_2c0[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_2c0, 0x2c0);
struct Unk_16961c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
    virtual u32 vf3();
    virtual void vf4(u32);
};
struct Unk_16961c0_Self {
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
    virtual u32 vf21();
    virtual u32 vf22();
    virtual void vf23();
    virtual void vf24(void*);
};
struct Unk_1696350_Self_308 {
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
    virtual void vf18(u64);
};
struct Unk_1696350_Self_310 {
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
    virtual u64 vf18(u64);
};
struct Unk_1696350_Self {
    u64 _0[0x61];
    Unk_1696350_Self_308* field_308;
    Unk_1696350_Self_310* field_310;
};
PKMN_OFFSET_ASSERT(Unk_1696350_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_1696350_Self, field_310, 0x310);
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();
void Unk_1655330_set(Unk_1655330*);
void Unk_168ab60_call(Unk_168ab60*);
void Unk_165c600_call(Unk_165c600*);
void Unk_168ad20(void*);
Unk_168af00_Local40 Unk_16963b0(void*, u64, u64);
void Unk_168b520(void*);
void Unk_168b920(void*);
Unk_168ba20_Local40 Unk_1696900(void*, void*, void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
void Unk_1653bb0_update(void*, void*);
Unk_168c990_Local40_ Unk_1689960(void*);
Unk_168c990_Local40 Unk_1689670(void*);
bool Unk_16893c0_call(const Unk_16893c0*);
nn::pia::Unk_165e060 Unk_16893d0(void*);
u32 Unk_1689d80_get(const Unk_1689d80*);
bool Unk_1689770_call(const Unk_1689770*);
nn::pia::Unk_165e060 Unk_1689780(void*);
bool Unk_16894d0_call(const Unk_16894d0*);
nn::pia::Unk_165e060 Unk_16894e0(void*);
u8 Unk_16a7a50_get(const Unk_16a7a50*);
void Unk_1691040(void*);
void Unk_1691280(void*);
extern void* Unk_27fb2d8;
void Unk_16b65f0(void*);
void Unk_16927e0_call(Unk_16927e0*);
void Unk_1653900(void*);
extern "C" void* memset(void*, int, unsigned long);
bool Unk_1653890(const Unk_1653890_arg0*);
bool Unk_1653b50(const Unk_1653890_arg0*, const Unk_1653890_arg0*);
extern "C" void* memmove(void*, const void*, unsigned long);
inline Unk_2459fc8_Base::Unk_2459fc8_Base() : nn::pia::common::StepSequenceJob() {
    field_58 = 0;
    field_68 = false;
}

inline Unk_245a218_Base::Unk_245a218_Base() : Unk_245f118() {
    field_20 = 0;
}

// 0x710168a830
Unk_2459fc8::Unk_2459fc8(u64 a0) : Unk_2459fc8_Base() {
    field_70 = 0;
    field_78 = a0;
    field_80 = 0;
    void* r0 = operator new(0x30, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) Unk_1655080();
    }
    field_60 = static_cast<Unk_1655080*>(r0);
}

// 0x710168abb0
u64 Unk_168abb0(void* a0) {
    Unk_168abb0_Self* self = static_cast<Unk_168abb0_Self*>(a0);
    Unk_1655080* p0 = self->field_58;
    Unk_168abb0_Self_60* p1 = self->field_60;
    u8 v0 = p0->field_28;
    u32 v1 = p1->field_0;
    if (v0 != 0) {
        if (v1 == 1) {
            Unk_1655330_set(reinterpret_cast<Unk_1655330*>(p1));
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168ab60_call));
        self->field_38 = 0;
        self->field_40 = "LocalHostMigrationJob::WaitForCancel";
        return 0;
    }
    switch (v1) {
    case 2:
        self->field_78->vf48();
        if (self->field_68 != 0) {
            self->field_30 = 0x38;
            self->field_38 = 1;
            self->field_40 = "LocalHostMigrationJob::CreateNetwork";
            return 0;
        }
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(self->field_80));
        self->vf9();
        return 0;
    case 3:
        p0->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(p1->field_4));
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    case 4:
        p0->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(p1->field_4));
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    case 1:
        return 5;
    default:
        p0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>());
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    }
}

// 0x710168af00
u64 Unk_168af00(void* a0) {
    Unk_168af00_Self* self = static_cast<Unk_168af00_Self*>(a0);
    if (self->field_58->field_28 != 0) {
        u32* p0 = self->field_60;
        if (*p0 == 1) {
            Unk_1655330_set(reinterpret_cast<Unk_1655330*>(p0));
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168ab60_call));
        self->field_38 = 0;
        self->field_40 = "LocalHostMigrationJob::WaitForCancel";
        return 0;
    }
    Unk_168af00_Self_78* p1 = self->field_78;
    u32* p2 = self->field_60;
    Unk_168af00_Local40 l0 = Unk_16963b0(p1, reinterpret_cast<u64>(p2), p1->vf42());
    if (l0.field_0 == 0) {
        self->field_30 = 0x40;
        self->field_38 = 1;
        self->field_40 = "LocalHostMigrationJob::WaitCreateNetwork";
    }
    return 5;
}

// 0x710168b3f0
u64 Unk_168b3f0(void* a0) {
    Unk_168b3f0_Self* self = static_cast<Unk_168b3f0_Self*>(a0);
    Unk_1655080* p0 = self->field_58;
    Unk_168b3f0_Self_60* p1 = self->field_60;
    u8 v0 = p0->field_28;
    u32 v1 = p1->field_0;
    if (v0 != 0) {
        if (v1 == 1) {
            Unk_1655330_set(reinterpret_cast<Unk_1655330*>(p1));
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168ab60_call));
        self->field_38 = 0;
        self->field_40 = "LocalHostMigrationJob::WaitForCancel";
        return 0;
    }
    switch (v1) {
    case 2:
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168b520));
        self->field_38 = 0;
        self->field_40 = "LocalHostMigrationJob::WaitAllClientsAck";
        return 0;
    case 3:
        p0->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(p1->field_4));
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    case 4:
        p0->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(p1->field_4));
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    case 1:
        return 5;
    default:
        p0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>());
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    }
}

// 0x710168b7e0
u64 Unk_168b7e0(void* a0) {
    Unk_168b7e0_Self* self = static_cast<Unk_168b7e0_Self*>(a0);
    Unk_1655080* p0 = self->field_58;
    Unk_168b7e0_Self_60* p1 = self->field_60;
    u8 v0 = p0->field_28;
    u32 v1 = p1->field_0;
    if (v0 != 0) {
        if (v1 == 1) {
            Unk_1655330_set(reinterpret_cast<Unk_1655330*>(p1));
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168ab60_call));
        self->field_38 = 0;
        self->field_40 = "LocalHostMigrationJob::WaitForCancel";
        return 0;
    }
    switch (v1) {
    case 2:
        self->field_78->field_47d = false;
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168b920));
        self->field_38 = 0;
        self->field_40 = "LocalHostMigrationJob::SearchNewHostNetwork";
        return 0;
    case 3:
        p0->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(p1->field_4));
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    case 4:
        p0->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(p1->field_4));
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    case 1:
        return 5;
    default:
        p0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>());
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    }
}

// 0x710168ba20
u64 Unk_168ba20(void* a0) {
    Unk_168ba20_Self* self = static_cast<Unk_168ba20_Self*>(a0);
    if (self->field_58->field_28 != 0) {
        u32* p0 = self->field_60;
        if (*p0 == 1) {
            Unk_1655330_set(reinterpret_cast<Unk_1655330*>(p0));
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168ab60_call));
        self->field_38 = 0;
        self->field_40 = "LocalHostMigrationJob::WaitForCancel";
        return 0;
    }
    u64 r0 = self->field_78->vf26(self->field_6c);
    void* r1 = self->field_78->vf44(r0);
    Unk_27fc0a8_Data_0* p1 = Unk_27fc0a8;
    reinterpret_cast<Unk_168ba20_S0**>(reinterpret_cast<u8*>(p1) + 0x168)[p1->field_162]->vf43(r0);
    Unk_168ba20_Local40 l0 = Unk_1696900(self->field_78, self->field_60, r1);
    if (l0.field_0 == 0) {
        self->field_30 = 0x58;
        self->field_38 = 1;
        self->field_40 = "LocalHostMigrationJob::WaitConnectNetwork";
    }
    return 5;
}

// 0x710168bb20
u64 Unk_168bb20(void* a0) {
    Unk_168bb20_Self* self = static_cast<Unk_168bb20_Self*>(a0);
    Unk_1655080* p0 = self->field_58;
    Unk_168bb20_Self_60* p1 = self->field_60;
    u8 v0 = p0->field_28;
    u32 v1 = p1->field_0;
    if (v0 != 0) {
        if (v1 == 1) {
            Unk_1655330_set(reinterpret_cast<Unk_1655330*>(p1));
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168ab60_call));
        self->field_38 = 0;
        self->field_40 = "LocalHostMigrationJob::WaitForCancel";
        return 0;
    }
    switch (v1) {
    case 2: {
        p0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        Unk_168bb20_Self_78* p2 = self->field_78;
        self->field_58 = nullptr;
        p2->field_418 = 0x300000000;
        void* p3 = p2->field_2a0;
        Unk_168bb20_Local50 l0;
        l0.field_8 = 0;
        l0.field_0 = 0x10;
        Unk_1653bb0_update(p3, &l0);
        return 1;
    }
    case 3:
        p0->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(p1->field_4));
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    case 4:
        p0->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(p1->field_4));
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    case 1:
        return 5;
    default:
        p0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>());
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    }
}

// 0x710168c910
Unk_245a218::Unk_245a218(u64 a0) : Unk_245a218_Base() {
    field_28 = 0;
    field_18 = a0;
    field_30 = 0;
    field_38 = 0;
    field_40 = false;
    new (reinterpret_cast<Unk_1655080*>(field_48)) Unk_1655080();
}

// 0x710168c990
void Unk_168c990(void* a0) {
    u32 v0 = static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_30;
    if (v0 == 3) {
        Unk_168c990_Local40_ l0 = Unk_1689960(static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_18);
    } else {
        if (v0 == 4) {
            Unk_168c990_Local40 l1 = Unk_1689670(static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_18);
        }
    }
    Unk_1655080* p0 = static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_38;
    if (p0 != nullptr) {
        if (p0->field_0 == 1) {
            p0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c05>());
        }
        static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_38 = nullptr;
    }
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_30 = 0;
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_40 = false;
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->nn::pia::session::CommonMatchmakeSession::vf2();
}

// 0x710168cf90
bool Unk_168cf90(void* a0, void* a1) {
    Unk_168cf90_Self* self = static_cast<Unk_168cf90_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (!Unk_16893c0_call(static_cast<const Unk_16893c0*>(self->field_18))) {
        return false;
    }
    self->field_30 = 0;
    nn::pia::Unk_165e060 l0 = Unk_16893d0(self->field_18);
    if (l0.m_Value != 0) {
        if (l0 == nn::pia::Unk_165e060Value<0x6c19>()) {
            self->field_38->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            *&self->field_38 = nullptr;
            return true;
        }
        self->field_38->Unk_1655220(l0);
        *&self->field_38 = nullptr;
        return true;
    }
    *p1_ = Unk_1689d80_get(static_cast<const Unk_1689d80*>(self->field_18));
    self->field_40 = 1;
    self->field_38->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
    *&self->field_38 = nullptr;
    return true;
}

// 0x710168d9e0
bool Unk_168d9e0(void* a0) {
    Unk_168d9e0_Self* self = static_cast<Unk_168d9e0_Self*>(a0);
    if (!Unk_1689770_call(static_cast<const Unk_1689770*>(self->field_18))) {
        return false;
    }
    nn::pia::Unk_165e060 l0 = Unk_1689780(self->field_18);
    if (l0.m_Value != 0) {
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

// 0x710168dc00
bool Unk_168dc00(void* a0) {
    Unk_168dc00_Self* self = static_cast<Unk_168dc00_Self*>(a0);
    if (!Unk_16894d0_call(static_cast<const Unk_16894d0*>(self->field_18))) {
        return false;
    }
    nn::pia::Unk_165e060 l0 = Unk_16894e0(self->field_18);
    if (l0.m_Value != 0) {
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

// 0x7101690fd0
bool Unk_1690fd0(void* a0, bool a1, u8 a2) {
    Unk_1690fd0_Self* self = static_cast<Unk_1690fd0_Self*>(a0);
    u64 v0;
    const char* p0;
    if (a1 & 1) {
        self->field_86 = Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(Unk_27fb2d8));
        self->field_90 = a2;
        v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1691040));
        p0 = "LocalProcessHostMigrationJobNew::LocalCleanupOldHostInfo";
    } else {
        v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1691280));
        p0 = "LocalProcessHostMigrationJobNew::LocalDecideNextHost";
    }
    self->field_30 = v0;
    self->field_38 = 0;
    self->field_40 = p0;
    return true;
}

// 0x7101691560
bool Unk_1691560(void* a0) {
    Unk_1691560_Self* self = static_cast<Unk_1691560_Self*>(a0);
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b65f0));
    self->field_38 = 0;
    self->field_40 = "ProcessHostMigrationJob::SendMigrationFinish";
    return true;
}

// 0x7101692550
nn::pia::Unk_165e060 Unk_1692550(void* a0) {
    Unk_1692550_Self* self = static_cast<Unk_1692550_Self*>(a0);
    nn::pia::Unk_165e060 l0((0));
    *(&l0) = self->vf60();
    if (l0.m_Value == 0) {
        Unk_1692550_Self_310* p0 = self->field_310;
        if (p0 != nullptr) {
            p0->vf2();
        }
        Unk_1692550_Self_308* p1 = self->field_308;
        if (p1 != nullptr) {
            p1->vf2();
        }
        Unk_1692550_Self_300* p2 = self->field_300;
        if (p2 != nullptr) {
            p2->vf2();
        }
        Unk_16927e0_call(reinterpret_cast<Unk_16927e0*>(self));
        Unk_1653900(self->field_2a0);
        Unk_1653900(self->field_2c0);
        self->field_418 = 0;
        self->field_448 = false;
        self->field_468 = false;
        self->field_46c = 0;
        self->field_470 = false;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x474) = 0;
        void* p3 = self->field_430;
        self->field_47d = false;
        self->field_484 = false;
        memset(p3, 0, static_cast<u64>(self->vf23()));
        memset(self->field_440, 0, static_cast<u64>(self->field_47c));
        void* p4 = self->field_338;
        memset(p4, 0, static_cast<u64>(self->vf23()));
        self->field_370 = self->field_374;
        self->field_4c8 = 0;
        self->field_374 = self->vf37();
        self->field_568 = false;
        *(&l0) = reinterpret_cast<nn::pia::local::LocalEventJob*>(self->field_530)->Unk_1697a00();
        if (l0.m_Value == 0) {
            self->field_530->Unk_1655850(false);
            self->field_569 = false;
            *(&l0) = reinterpret_cast<nn::pia::local::LocalResendMessageJob*>(self->field_408)->Unk_169a5e0();
            if (l0.m_Value == 0) {
                self->field_408->Unk_1655850(false);
                *(&l0) = reinterpret_cast<nn::pia::local::LocalEjectClientListCheckJob*>(self->field_3f0)->Unk_16999d0();
                if (l0.m_Value != 0) {
                    return l0;
                }
                self->field_3f0->Unk_1655850(false);
                return nn::pia::Unk_165e060Value<0>();
            }
            return l0;
        }
        return l0;
    }
    return l0;
}

// 0x7101692ea0
bool nn::pia::local::LocalProtocol::Unk_1692ea0() {
    bool r0 = Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(field_2c0));
    bool v0;
    if (r0 && Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(field_2a0)) && Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(field_2a0), reinterpret_cast<const Unk_1653890_arg0*>(field_2c0))) {
        v0 = true;
    } else {
        bool r1 = Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(field_2c0));
        if (r1 && Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(field_2a0))) {
            v0 = !Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(field_2a0), reinterpret_cast<const Unk_1653890_arg0*>(field_2c0));
        } else {
            v0 = false;
        }
    }
    return v0;
}

// 0x71016961c0
nn::pia::Unk_165e060 Unk_16961c0(void* a0, void* a1) {
    Unk_16961c0_Self* self = static_cast<Unk_16961c0_Self*>(a0);
    Unk_16961c0_Arg1* p1_ = static_cast<Unk_16961c0_Arg1*>(a1);
    u32 r0 = p1_->vf3();
    if (r0 > self->vf22()) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    void* r1 = p1_->vf2();
    void* p0 = static_cast<u8*>(r1) + static_cast<u64>(self->vf21());
    memmove(p0, static_cast<const void*>(r1), static_cast<u64>(p1_->vf3()));
    self->vf24(r1);
    p1_->vf4(self->vf21());
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101696350
u64 Unk_1696350(void* a0, u64 a1) {
    Unk_1696350_Self* self = static_cast<Unk_1696350_Self*>(a0);
    Unk_1696350_Self_308* p0 = self->field_308;
    if (p0 != nullptr) {
        p0->vf18(a1);
    }
    Unk_1696350_Self_310* p1 = self->field_310;
    if (p1 == nullptr) {
        return 0;
    }
    return p1->vf18(a1);
}
