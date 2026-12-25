// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_16a8390;
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct RefCountedObject; } }
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct SocketStreamBase; } } }
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace session { struct BrowseMatchmakeJob; } } }
namespace nn { namespace pia { namespace session { struct ClearMatchmakeSystemPasswordJob; } } }
namespace nn { namespace pia { namespace session { struct CommunityManagementJob; } } }
namespace nn { namespace pia { namespace session { struct CreateSessionJob; } } }
namespace nn { namespace pia { namespace session { struct LeaveSessionJob; } } }
namespace nn { namespace pia { namespace session { struct RandomMatchmakeJob; } } }
namespace nn { namespace pia { namespace session { struct SessionSearchCriteria; } } }
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x152];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_16f7ec0_S0 {
    Unk_16f7ec0_S0() {}
    Unk_16f7ec0_S0(const Unk_16f7ec0_S0&);
    u64 _0[0x2];
};
struct Unk_16f80e0_Self {
    u8 _0[0xf7];
    u8 field_f7;
    u8 _f8[0x138];
    u32 field_230;
};
PKMN_OFFSET_ASSERT(Unk_16f80e0_Self, field_f7, 0xf7);
PKMN_OFFSET_ASSERT(Unk_16f80e0_Self, field_230, 0x230);
struct Unk_16f8150_Self {
    u64 _0[0x12];
    u32 field_90;
    u8 _94[0xc];
    u64 field_a0;
    u8 _a8[0x50];
    u8 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_16f8150_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16f8150_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16f8150_Self, field_f8, 0xf8);
struct nn::pia::session::LeaveSessionJob {
    virtual ~LeaveSessionJob();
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
    LeaveSessionJob();
    u8 _8[0xa0];
};
struct Unk_245de18 : nn::pia::session::LeaveSessionJob {
    ~Unk_245de18();
    Unk_245de18();
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u32 field_130;
    u16 field_134;
    u8 _136[0x4];
    u16 field_13a;
    bool field_13c;
};
PKMN_OFFSET_ASSERT(Unk_245de18, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_245de18, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_245de18, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_245de18, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_245de18, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_245de18, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_245de18, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_245de18, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_245de18, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_245de18, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_245de18, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_245de18, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_245de18, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_245de18, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_245de18, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_245de18, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_245de18, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_245de18, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_245de18, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_245de18, field_13a, 0x13a);
PKMN_OFFSET_ASSERT(Unk_245de18, field_13c, 0x13c);
struct Unk_1705e90_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_1705e90_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1705e90_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1705e90_Self, field_40, 0x40);
struct Unk_1705eb0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_1705eb0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1705eb0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1705eb0_Self, field_40, 0x40);
struct Unk_1706000_Self {
    u64 _0[0x15];
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u32 field_100;
    u8 _104[0x20];
    u32 field_124;
    u64 field_128;
    u16 field_130;
    u8 _132[0xc];
    u16 field_13e;
    u64 field_140;
    bool field_148;
};
PKMN_OFFSET_ASSERT(Unk_1706000_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1706000_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1706000_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1706000_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1706000_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1706000_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1706000_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1706000_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1706000_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1706000_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1706000_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1706000_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1706000_Self, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_1706000_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1706000_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1706000_Self, field_13e, 0x13e);
PKMN_OFFSET_ASSERT(Unk_1706000_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1706000_Self, field_148, 0x148);
struct Unk_1706e60_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x48];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1706e60_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1706e60_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1706e60_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1706e60_Self, field_90, 0x90);
struct nn::pia::session::CreateSessionJob {
    void vf6();
    u64 _0[0x14];
    u64 field_a0;
    u8 _a8[0x20];
    bool field_c8;
};
PKMN_OFFSET_ASSERT(nn::pia::session::CreateSessionJob, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::pia::session::CreateSessionJob, field_c8, 0xc8);
struct Unk_17076c0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_17076c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17076c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17076c0_Self, field_40, 0x40);
struct Unk_1655080 {
    void Unk_1655110();
};
struct nn::pia::session::BrowseMatchmakeJob {
    void vf6();
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x2c];
    void* field_90;
};
PKMN_OFFSET_ASSERT(nn::pia::session::BrowseMatchmakeJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::session::BrowseMatchmakeJob, field_90, 0x90);
struct nn::pia::session::RandomMatchmakeJob {
    virtual ~RandomMatchmakeJob();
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
    RandomMatchmakeJob();
    u8 _8[0x140];
};
struct Unk_245e038 : nn::pia::session::RandomMatchmakeJob {
    ~Unk_245e038();
    Unk_245e038();
    u64 field_148;
    u8 _150[0x8];
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u8 _170[0x15];
    bool field_185;
    u8 _186[0x2];
    u64 field_188;
};
PKMN_OFFSET_ASSERT(Unk_245e038, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_245e038, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_245e038, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_245e038, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_245e038, field_185, 0x185);
PKMN_OFFSET_ASSERT(Unk_245e038, field_188, 0x188);
struct nn::pia::session::ClearMatchmakeSystemPasswordJob {
    void vf6();
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(nn::pia::session::ClearMatchmakeSystemPasswordJob, field_98, 0x98);
struct Unk_170def0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x48];
    u64 field_90;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_170def0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170def0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170def0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170def0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_170def0_Self, field_98, 0x98);
struct Unk_170e360_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x48];
    u64 field_90;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_170e360_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170e360_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170e360_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170e360_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_170e360_Self, field_98, 0x98);
struct nn::pia::session::CommunityManagementJob {
    void vf6();
    u64 _0[0x13];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(nn::pia::session::CommunityManagementJob, field_98, 0x98);
struct Unk_2460028 {
    void vf6();
    u64 _0[0x13];
    u64 field_98;
    u8 field_a0[0x1e];
    u8 field_be[0x202];
    u32 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_2460028, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2460028, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2460028, field_be, 0xbe);
PKMN_OFFSET_ASSERT(Unk_2460028, field_2c0, 0x2c0);
struct Unk_1710380_Self {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1710380_Self, field_98, 0x98);
struct nn::pia::common::StepSequenceJob {
    virtual ~StepSequenceJob();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    StepSequenceJob();
    u8 _8[0x50];
};
struct Unk_245e358 : nn::pia::common::StepSequenceJob {
    ~Unk_245e358();
    Unk_245e358();
    u64 field_58;
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245e358, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245e358, field_60, 0x60);
struct nn::nex::ProtocolCallContext {
    ProtocolCallContext(nn::nex::RefCountedObject*);
};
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
struct Unk_245e3b8 : nn::pia::common::SocketStreamBase {
    ~Unk_245e3b8();
    Unk_245e3b8();
};
struct Unk_1711020_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1711020_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1711020_Self, field_10, 0x10);
struct Unk_245e498 {
    ~Unk_245e498();
};
struct Unk_1711d00_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x6b];
    u8 field_b3;
    u8 _b4[0x3c];
    u8 field_f0;
    u8 field_f1;
    u8 field_f2;
    u8 field_f3;
    u8 field_f4;
    u8 field_f5;
    u8 field_f6;
    u8 field_f7;
    u8 field_f8;
    u8 field_f9;
    u8 field_fa;
    u8 field_fb;
    u8 field_fc;
    u8 field_fd;
    u8 field_fe;
    u8 field_ff;
    u8 field_100;
    u8 field_101;
    u8 field_102;
    u8 field_103;
    u8 field_104;
    u8 field_105;
    u8 field_106;
    u8 field_107;
    u8 field_108;
    u8 field_109;
    u8 field_10a;
    u8 field_10b;
    u8 field_10c;
    u8 field_10d;
    u8 field_10e;
    u8 field_10f;
    u8 _110[0x40];
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_b3, 0xb3);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_f2, 0xf2);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_f3, 0xf3);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_f5, 0xf5);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_f6, 0xf6);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_f7, 0xf7);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_f9, 0xf9);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_fb, 0xfb);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_fd, 0xfd);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_fe, 0xfe);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_ff, 0xff);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_101, 0x101);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_102, 0x102);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_103, 0x103);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_105, 0x105);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_106, 0x106);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_107, 0x107);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_109, 0x109);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_10a, 0x10a);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_10b, 0x10b);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_10d, 0x10d);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_10e, 0x10e);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_10f, 0x10f);
PKMN_OFFSET_ASSERT(Unk_1711d00_Self, field_150, 0x150);
struct Unk_1711d00_Local38 {
    Unk_1711d00_Local38() {}
    Unk_1711d00_Local38(const Unk_1711d00_Local38&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1711d00_Local38, field_0, 0x0);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_1713590_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x40];
    u64 field_88;
    u8 _90[0x28];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1713590_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1713590_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1713590_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1713590_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1713590_Self, field_b8, 0xb8);
struct Unk_17137f0_Self {
    u8 _0[0x1f9];
    bool field_1f9;
    u8 _1fa[0x6];
    u64 field_200;
};
PKMN_OFFSET_ASSERT(Unk_17137f0_Self, field_1f9, 0x1f9);
PKMN_OFFSET_ASSERT(Unk_17137f0_Self, field_200, 0x200);
struct Unk_27fb310_Data_0 {
    u64 _0[0xa];
    u64 field_50;
    u32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_58, 0x58);
struct Unk_17138a0_Self_8 {
    u8 _0[0x1f9];
    u8 field_1f9;
};
PKMN_OFFSET_ASSERT(Unk_17138a0_Self_8, field_1f9, 0x1f9);
struct Unk_17138a0_Arg1 {
    u64 _0[0x3];
    u32 field_18;
    u8 _1c[0x4];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_17138a0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17138a0_Arg1, field_20, 0x20);
struct Unk_17138a0_Self {
    u64 _0[0x1];
    Unk_17138a0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17138a0_Self, field_8, 0x8);
struct Unk_245c228 {
    ~Unk_245c228();
};
struct nn::pia::session::SessionSearchCriteria {
    ~SessionSearchCriteria();
    u64 _0[0x142];
    u8 field_a10[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, field_a10, 0xa10);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_245e678 {
    virtual ~Unk_245e678();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_245e678() {}
};
struct Unk_1714500_Self {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1714500_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1714500_Self, field_c, 0xc);
Unk_16f7ec0_S0 Unk_16ee0d0(void*, void*, u32);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
void Unk_1705670(void*);
void Unk_17058e0(void*);
nn::pia::Unk_165e060 Unk_16eed40(u64);
void Unk_17069f0(void*);
void Unk_1706ee0(void*);
void Unk_17076e0(void*);
void Unk_1655290(Unk_1655080*);
void Unk_16dba70(void*);
void Unk_170df90(void*);
void Unk_170e400(void*);
extern "C" void* memset(void*, int, unsigned long);
void Unk_1731550(void*);
nn::pia::Unk_165e060 Unk_165b770(void*, u64, u32, u64, u32, void*);
Unk_1711d00_Local38 Unk_16a77c0(Unk_16a8390*);
void Unk_16b62b0(void*);
void Unk_16b6870(void*);
void Unk_1711f70(void*);
extern void* Unk_27fb2d8;
extern Unk_27fa890_Data_0* Unk_27fa890;
void Unk_17135d0(void*);
void Unk_16c7ea0(void*, u64);
extern Unk_27fb310_Data_0* Unk_27fb310;

// 0x71016f7ec0
nn::pia::Unk_165e060 Unk_16f7ec0(void*, u64, u64, void* a3, u8 a4) {
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    void* p1 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162 == 0];
    if (p1 != nullptr) {
        Unk_16f7ec0_S0 l0 = Unk_16ee0d0(p1, a3, a4);
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016f80e0
nn::pia::Unk_165e060 Unk_16f80e0(void* a0) {
    Unk_16f80e0_Self* self = static_cast<Unk_16f80e0_Self*>(a0);
    self->field_230 = 0xd;
    self->field_f7 = 1;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016f8150
nn::pia::Unk_165e060 Unk_16f8150(void* a0, u32 a1, u64 a2) {
    Unk_16f8150_Self* self = static_cast<Unk_16f8150_Self*>(a0);
    if (self->field_a0 == a2 && self->field_90 == a1) {
        self->field_f8 = 1;
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x7101705220
Unk_245de18::Unk_245de18() : nn::pia::session::LeaveSessionJob() {
    field_128 = 0;
    field_a8 = 0;
    field_b0 = 0;
    field_b8 = 0;
    field_c0 = 0;
    field_130 = 0;
    field_134 = 0;
    field_c8 = 0;
    field_d0 = 0;
    field_d8 = 0;
    field_e0 = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x136) = 0;
    field_13a = 0;
    field_13c = false;
    field_e8 = 0;
    field_f0 = 0;
    field_f8 = 0;
    field_100 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x13d) = 0;
    field_108 = 0;
    field_110 = 0;
    field_118 = 0;
    field_120 = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x145) = 0;
}

// 0x7101705e90
void Unk_1705e90(void* a0) {
    Unk_1705e90_Self* self = static_cast<Unk_1705e90_Self*>(a0);
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1705670));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("NexMatchLeaveSessionJob::MigrateMatchmakeSessionOwner");
}

// 0x7101705eb0
void Unk_1705eb0(void* a0) {
    Unk_1705eb0_Self* self = static_cast<Unk_1705eb0_Self*>(a0);
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17058e0));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("NexMatchLeaveSessionJob::LeaveMatchmakeSessionCompanions");
}

// 0x7101705fc0
bool Unk_1705fc0() {
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    return reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x180)[p0->field_162] == 0;
}

// 0x7101706000
void Unk_1706000(void* a0) {
    Unk_1706000_Self* self = static_cast<Unk_1706000_Self*>(a0);
    self->field_128 = 0;
    self->field_130 = 0;
    self->field_a8 = 0;
    self->field_b0 = 0;
    self->field_b8 = 0;
    self->field_c0 = 0;
    self->field_c8 = 0;
    self->field_d0 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x132) = 0;
    self->field_d8 = 0;
    self->field_e0 = 0;
    self->field_e8 = 0;
    self->field_f0 = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x13a) = 0;
    self->field_f8 = 0;
    self->field_13e = 0;
    self->field_100 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x104) = 0;
    self->field_140 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x10c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x114) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x11c) = 0;
    self->field_124 = 0;
    self->field_148 = false;
}

// 0x7101706e60
u32 Unk_1706e60(void* a0) {
    Unk_1706e60_Self* self = static_cast<Unk_1706e60_Self*>(a0);
    nn::pia::Unk_165e060 l0 = Unk_16eed40(Unk_27fc0a8->field_8);
    u64 v0;
    u64 v1;
    if (l0.m_Value != 0) {
        reinterpret_cast<nn::pia::Unk_165e060*>(self->field_90)->operator=(*&l0);
        v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17069f0));
        v1 = reinterpret_cast<u64>("NexMatchCreateSessionJob::UnregisterGathering");
    } else {
        v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1706ee0));
        v1 = reinterpret_cast<u64>("NexMatchCreateSessionJob::WaitStartNatSession");
    }
    self->field_30 = v0;
    self->field_38 = 0;
    self->field_40 = v1;
    return 5;
}

// 0x7101707590
void Unk_1707590(void* a0) {
    static_cast<nn::pia::session::CreateSessionJob*>(a0)->vf6();
    static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_a0 = 0;
    static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_c8 = false;
}

// 0x71017076c0
void Unk_17076c0(void* a0) {
    Unk_17076c0_Self* self = static_cast<Unk_17076c0_Self*>(a0);
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17076e0));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("NexMatchDestroySessionJob::UnregisterBufferMatchmakeSession");
}

// 0x7101708b30
void Unk_1708b30(void* a0) {
    if (static_cast<nn::pia::session::BrowseMatchmakeJob*>(a0)->field_60 == 1) {
        Unk_1655290(reinterpret_cast<Unk_1655080*>(&static_cast<nn::pia::session::BrowseMatchmakeJob*>(a0)->field_60));
    }
    reinterpret_cast<Unk_1655080*>(&static_cast<nn::pia::session::BrowseMatchmakeJob*>(a0)->field_60)->Unk_1655110();
    void* p0 = static_cast<nn::pia::session::BrowseMatchmakeJob*>(a0)->field_90;
    if (p0 != nullptr) {
        Unk_16dba70(p0);
        static_cast<nn::pia::session::BrowseMatchmakeJob*>(a0)->field_90 = nullptr;
    }
    static_cast<nn::pia::session::BrowseMatchmakeJob*>(a0)->vf6();
}

// 0x7101708b90
Unk_245e038::Unk_245e038() : nn::pia::session::RandomMatchmakeJob() {
    field_148 = 0;
    field_158 = 0;
    field_160 = 0;
    field_168 = 0;
    field_185 = false;
    field_188 = 0;
}

// 0x710170c3f0
void Unk_170c3f0(void* a0) {
    static_cast<nn::pia::session::ClearMatchmakeSystemPasswordJob*>(a0)->vf6();
    static_cast<nn::pia::session::ClearMatchmakeSystemPasswordJob*>(a0)->field_98 = 0;
}

// 0x710170def0
nn::pia::Unk_165e060 Unk_170def0(void* a0, u32 a1) {
    Unk_170def0_Self* self = static_cast<Unk_170def0_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    u64 v0 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162];
    self->field_90 = v0;
    if (v0 != 0) {
        self->field_98 = a1;
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170df90));
        self->field_38 = 0;
        self->field_40 = reinterpret_cast<u64>("NexMatchCommunityManagementJob::DestroyCommunity");
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x710170e360
nn::pia::Unk_165e060 Unk_170e360(void* a0, u32 a1) {
    Unk_170e360_Self* self = static_cast<Unk_170e360_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    u64 v0 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162];
    self->field_90 = v0;
    if (v0 != 0) {
        self->field_98 = a1;
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170e400));
        self->field_38 = 0;
        self->field_40 = reinterpret_cast<u64>("NexMatchCommunityManagementJob::LeaveCommunity");
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x710170e7d0
void Unk_170e7d0(void* a0) {
    static_cast<nn::pia::session::CommunityManagementJob*>(a0)->vf6();
    static_cast<nn::pia::session::CommunityManagementJob*>(a0)->field_98 = 0;
}

// 0x710170f510
void Unk_170f510(void* a0) {
    static_cast<Unk_2460028*>(a0)->vf6();
    void* p0 = static_cast<Unk_2460028*>(a0)->field_a0;
    static_cast<Unk_2460028*>(a0)->field_98 = 0;
    memset(p0, 0, 0x18);
    memset(static_cast<Unk_2460028*>(a0)->field_be, 0, 0x200);
    static_cast<Unk_2460028*>(a0)->field_2c0 = 0;
}

// 0x7101710380
void Unk_1710380(void* a0) {
    Unk_1710380_Self* self = static_cast<Unk_1710380_Self*>(a0);
    Unk_1731550(self);
    self->field_98 = 0;
}

// 0x71017103c0
Unk_245e358::Unk_245e358() : nn::pia::common::StepSequenceJob() {
    field_58 = 0;
    new (reinterpret_cast<nn::nex::ProtocolCallContext*>(field_60)) nn::nex::ProtocolCallContext(nullptr);
}

// 0x71017104e0
Unk_245e3b8::Unk_245e3b8() : nn::pia::common::SocketStreamBase() {

}

// 0x7101711020
nn::pia::Unk_165e060 Unk_1711020(void* a0, u64 a1, u32 a2, u64 a3, u32 a4) {
    Unk_1711020_Self* self = static_cast<Unk_1711020_Self*>(a0);
    u32 l0;
    l0 = 0;
    nn::pia::Unk_165e060 l1 = Unk_165b770(self->field_10, a1, a2, a3, a4, &l0);
    if (l1.m_Value != 0) {
        if (self->field_8 != 0) {
            return l1;
        }
    } else {
        u32 v0 = l0;
        if (v0 == 0 || v0 != a2) {
            return nn::pia::Unk_165e060Value<0x10c08>();
        }
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71017113a0
void Unk_17113a0(void* a0) {
    static_cast<Unk_245e498*>(a0)->~Unk_245e498();
    operator delete(a0);
}

// 0x7101711d00
u64 Unk_1711d00(void* a0) {
    Unk_1711d00_Self* self = static_cast<Unk_1711d00_Self*>(a0);
    void* p0 = Unk_27fb2d8;
    Unk_1711d00_Local38 l0 = Unk_16a77c0(static_cast<Unk_16a8390*>(p0));
    nn::pia::Unk_165e060 l1((0x6c50));
    u32 v0 = l0.field_0;
    u32 v1 = l1.m_Value;
    u64 v2;
    u64 v3;
    if (v0 == v1) {
        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0));
        v3 = reinterpret_cast<u64>("NexProcessHostMigrationJob::HostMigrationFailure");
    } else {
        u8 v4 = self->field_b3;
        if (v4 != 0xfd || self->field_f0 == 1 || self->field_f1 == 1 || self->field_f2 == 1 || self->field_f3 == 1 || self->field_f4 == 1 || self->field_f5 == 1 || self->field_f6 == 1 || self->field_f7 == 1 || self->field_f8 == 1 || self->field_f9 == 1 || self->field_fa == 1 || self->field_fb == 1 || self->field_fc == 1 || self->field_fd == 1 || self->field_fe == 1 || self->field_ff == 1 || self->field_100 == 1 || self->field_101 == 1 || self->field_102 == 1 || self->field_103 == 1 || self->field_104 == 1 || self->field_105 == 1 || self->field_106 == 1 || self->field_107 == 1 || self->field_108 == 1 || self->field_109 == 1 || self->field_10a == 1 || self->field_10b == 1 || self->field_10c == 1 || self->field_10d == 1 || self->field_10e == 1 || self->field_10f == 1) {
            v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
            v3 = reinterpret_cast<u64>("NexProcessHostMigrationJob::WaitNewHostGreeting");
        } else {
            Unk_27fa890_Data_0* p1 = Unk_27fa890;
            u64 v5 = self->field_150;
            u64 v6 = p1->field_30;
            if (v5 > v6) {
                return 5;
            }
            v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1711f70));
            v3 = reinterpret_cast<u64>("NexProcessHostMigrationJob::NexGetMatchMakingClientHost");
        }
    }
    self->field_30 = v2;
    self->field_38 = 0;
    self->field_40 = v3;
    return 0;
}

// 0x7101713590
void Unk_1713590(void* a0, u64 a1) {
    Unk_1713590_Self* self = static_cast<Unk_1713590_Self*>(a0);
    if (self->field_b8 == a1) {
        return;
    }
    if (self->field_88 == a1) {
        return;
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17135d0));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("NexProcessHostMigrationJob::NexCheckMatchMakingClientHostIsUpdated");
}

// 0x71017137f0
bool Unk_17137f0(void* a0) {
    Unk_17137f0_Self* self = static_cast<Unk_17137f0_Self*>(a0);
    Unk_27fb310_Data_0* p0 = Unk_27fb310;
    if (p0->field_50 == 0) {
        return false;
    }
    if (p0->field_58 == 0) {
        return false;
    }
    self->field_1f9 = false;
    Unk_16c7ea0(p0, self->field_200);
    return true;
}

// 0x71017138a0
void Unk_17138a0(void* a0, void* a1) {
    Unk_17138a0_Self* self = static_cast<Unk_17138a0_Self*>(a0);
    Unk_17138a0_Arg1* p1_ = static_cast<Unk_17138a0_Arg1*>(a1);
    u32 v0 = p1_->field_18;
    if (v0 + 0xfffe5250 > 0x3e7) {
        return;
    }
    u32 v1 = p1_->field_20;
    Unk_27fb310_Data_0* p0 = Unk_27fb310;
    u32 v2 = p0->field_58;
    if (v2 != v1) {
        return;
    }
    Unk_17138a0_Self_8* p1 = self->field_8;
    p1->field_1f9 = 1;
}

// 0x7101713950
void Unk_1713950(void* a0) {
    static_cast<Unk_245c228*>(a0)->~Unk_245c228();
    operator delete(a0);
}

// 0x71017142e0
void Unk_17142e0(void* a0) {
    new (a0) Unk_245e678;
    reinterpret_cast<nn::pia::Unk_1652c70*>(static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->field_a10)->~Unk_1652c70();
    static_cast<nn::pia::session::SessionSearchCriteria*>(a0)->~SessionSearchCriteria();
    operator delete(a0);
}

// 0x7101714500
nn::pia::Unk_165e060 Unk_1714500(void* a0, u32 a1, u32 a2) {
    Unk_1714500_Self* self = static_cast<Unk_1714500_Self*>(a0);
    if (a2 >= 0x65) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    self->field_8 = a1;
    self->field_c = a2;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101715a70
u32 Unk_1715a70(u64 a0, u32 a1) {
    if (a1 <= 5) {
        return reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x10)[a1];
    }
    return 0;
}
