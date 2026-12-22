// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1655190;
struct Unk_16621d0;
struct Unk_16735f0;
struct Unk_1673660;
struct Unk_1678310;
struct Unk_168fbe0_arg1;
struct Unk_16a8380;
struct Unk_16a8390;
struct Unk_17233a0;
struct Unk_17233a0_arg1;
struct Unk_24592d8;
struct Unk_27fc0a8_network;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct SocketStreamBase; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace nn { namespace pia { namespace mesh { struct CreateMeshJob; } } }
namespace nn { namespace pia { namespace mesh { struct JoinMeshJob; } } }
namespace nn { namespace pia { namespace session { struct CommonMatchmakeSession; } } }
namespace nn { namespace pia { namespace session { struct CreateSessionSetting; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580b0_init();
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    void Unk_1658120(nn::pia::common::Unk_16580b0_node*);
    nn::pia::common::Unk_16580b0* field_0;
    nn::pia::common::Unk_16580b0* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_10, 0x10);
struct Unk_16580f0_Arg1 {
    Unk_16580f0_Arg1* field_0;
    Unk_16580f0_Arg1* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16580f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16580f0_Arg1, field_8, 0x8);
struct Unk_1658120_Arg1_8;
struct Unk_1658120_Arg1_0 {
    u64 _0[0x1];
    Unk_1658120_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1658120_Arg1_0, field_8, 0x8);
struct Unk_1658120_Arg1_8 {
    Unk_1658120_Arg1_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1658120_Arg1_8, field_0, 0x0);
struct Unk_1658120_Arg1 {
    Unk_1658120_Arg1_0* field_0;
    Unk_1658120_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1658120_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1658120_Arg1, field_8, 0x8);
struct Unk_16581b0_Self_8_8;
struct Unk_16581b0_Self_8_0 {
    u64 _0[0x1];
    Unk_16581b0_Self_8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16581b0_Self_8_0, field_8, 0x8);
struct Unk_16581b0_Self_8_8 {
    Unk_16581b0_Self_8_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_16581b0_Self_8_8, field_0, 0x0);
struct Unk_16581b0_Self_8 {
    Unk_16581b0_Self_8_0* field_0;
    Unk_16581b0_Self_8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16581b0_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16581b0_Self_8, field_8, 0x8);
struct Unk_16581b0_Self {
    u64 _0[0x1];
    Unk_16581b0_Self_8* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16581b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16581b0_Self, field_10, 0x10);
struct Unk_165c170_Self {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_165c170_Self, field_8, 0x8);
struct Unk_16614f0_Self {
    u32 _0[0x1f];
    s32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_16614f0_Self, field_7c, 0x7c);
struct Unk_1661510_Self {
    u64 _0[0xe];
    u64 field_70;
    u64 field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1661510_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1661510_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1661510_Self, field_80, 0x80);
struct nn::pia::session::CreateSessionSetting {
    virtual ~CreateSessionSetting();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    CreateSessionSetting();
    u8 _8[0x8];
};
struct Unk_2457298 : nn::pia::session::CreateSessionSetting {
    ~Unk_2457298();
    Unk_2457298();
    u64 field_10;
    u8 field_18[0x18];
    u8 field_30[0x180];
    u32 field_1b0;
    bool field_1b4;
    u8 _1b5[0x3];
    u32 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_2457298, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2457298, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2457298, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2457298, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2457298, field_1b4, 0x1b4);
PKMN_OFFSET_ASSERT(Unk_2457298, field_1b8, 0x1b8);
struct Unk_1661b30_Self {
    u64 _0[0x2];
    u32 field_10;
    u32 field_14;
    u8 field_18[0x18];
    u8 field_30[0x180];
    u32 field_1b0;
    u8 field_1b4;
    u8 _1b5[0x3];
    u32 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_1661b30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1661b30_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1661b30_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1661b30_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1661b30_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_1661b30_Self, field_1b4, 0x1b4);
PKMN_OFFSET_ASSERT(Unk_1661b30_Self, field_1b8, 0x1b8);
struct Unk_1661b30_Arg1 {
    u64 _0[0x2];
    u32 field_10;
    u32 field_14;
    u8 field_18[0x18];
    u8 field_30[0x180];
    u32 field_1b0;
    u8 field_1b4;
    u8 _1b5[0x3];
    u32 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_1661b30_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1661b30_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1661b30_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1661b30_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1661b30_Arg1, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_1661b30_Arg1, field_1b4, 0x1b4);
PKMN_OFFSET_ASSERT(Unk_1661b30_Arg1, field_1b8, 0x1b8);
struct Unk_1661c90_Self {
    u64 _0[0x6];
    u8 field_30[0x180];
    u32 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_1661c90_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1661c90_Self, field_1b0, 0x1b0);
struct Unk_1661dd0_Self {
    u64 _0[0x37];
    u32 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_1661dd0_Self, field_1b8, 0x1b8);
struct Unk_27fb090_Data_0 {
    u64 field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27fb090_Data_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27fb090_Data_0, field_8, 0x8);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
    void Unk_16538d0();
    Unk_1652c70();
};
struct Unk_1662150_Self {
    void* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1662150_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1662150_Self, field_8, 0x8);
struct Unk_1662150_S0 {
    Unk_1662150_S0() {}
    Unk_1662150_S0(const Unk_1662150_S0&);
    u64 _0[0x2];
};
struct Unk_1662150_S1 {
    Unk_1662150_S1() {}
    Unk_1662150_S1(const Unk_1662150_S1&);
    u64 _0[0x2];
};
struct Unk_16624d0_Self_1c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_16624d0_Self_430 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_16624d0_Self {
    u64 _0[0x1];
    u8 field_8[0x1c0];
    u64 field_1c8;
    u8 _1d0[0x260];
    u64 field_430;
    u8 _438[0x260];
    u32 field_698;
};
PKMN_OFFSET_ASSERT(Unk_16624d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16624d0_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_16624d0_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_16624d0_Self, field_698, 0x698);
struct Unk_2458448;
struct Unk_173d6d0 {
    Unk_2458448* Unk_173d700(u32);
    u32 Unk_173d790(Unk_24592d8*, u32);
    void Unk_173d6d0_free(Unk_24592d8*);
};
struct Unk_2458448 {
    virtual void vf0();
    Unk_2458448();
};
struct Unk_27fc2d8_Data_0 {
    u64 _0[0x2];
    u8 field_10[0x28];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data_0, field_38, 0x38);
struct Unk_1662a90_S0 {
    virtual void vf0();
};
struct Unk_1662b30_S0 {
    virtual void vf0();
};
struct Unk_1663880_Self {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0x6];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1663880_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1663880_Self, field_10, 0x10);
struct Unk_1663890_Self {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0x6];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1663890_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1663890_Self, field_10, 0x10);
struct Unk_16638c0_Self_10_0;
struct Unk_16638c0_Self {
    u64 _0[0x1];
    u16 field_8;
    u16 field_a;
    u8 _c[0x4];
    Unk_16638c0_Self_10_0** field_10;
};
PKMN_OFFSET_ASSERT(Unk_16638c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16638c0_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_16638c0_Self, field_10, 0x10);
struct Unk_16638c0_Self_10_0 {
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
};
struct Unk_16638c0_S0 {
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
};
struct Unk_1663940_Self {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0x6];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1663940_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1663940_Self, field_10, 0x10);
struct Unk_2458758 {
    ~Unk_2458758();
};
struct Unk_1663af0_Self {
    u64 _0[0x4];
    u8 field_20[0x20];
    u8 field_40[0x20];
    u8 field_60[0x20];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1663af0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1663af0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1663af0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1663af0_Self, field_80, 0x80);
struct nn_pia_common_SocketStreamBase_0 {
    virtual ~nn_pia_common_SocketStreamBase_0();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x10];
};
struct nn_pia_common_SocketStreamBase_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    virtual void vf18_3();
};
struct nn::pia::common::SocketStreamBase : nn_pia_common_SocketStreamBase_0, nn_pia_common_SocketStreamBase_18 {
    ~SocketStreamBase();
    SocketStreamBase();
};
struct Unk_2457888 : nn::pia::common::SocketStreamBase {
    ~Unk_2457888();
    Unk_2457888();
    u8 field_20[0x20];
    u8 field_40[0x20];
    u8 field_60[0x20];
    u8 field_80[0x20];
    u64 field_a0;
    bool field_a8;
    u8 _a9[0x7];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_2457888, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2457888, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2457888, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2457888, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2457888, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2457888, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2457888, field_b0, 0xb0);
struct Unk_1664590_Self_11e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1664590_Self_1450 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1664590_Self_16c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct nn::pia::session::CommonMatchmakeSession {
    void vf2();
    u64 _0[0x1];
    u64 field_8;
    bool field_10;
    u8 _11[0x7];
    u8 field_18[0x8e8];
    u8 field_900[0x8e8];
    u64 field_11e8;
    u8 _11f0[0x260];
    u64 field_1450;
    u8 _1458[0x268];
    Unk_1664590_Self_16c0* field_16c0;
    u64 field_16c8;
    u32 field_16d0;
    u8 _16d4[0x4];
    void* field_16d8;
    void* field_16e0;
    u32 field_16e8;
};
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_900, 0x900);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_11e8, 0x11e8);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_1450, 0x1450);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_16c0, 0x16c0);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_16c8, 0x16c8);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_16d0, 0x16d0);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_16d8, 0x16d8);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_16e0, 0x16e0);
PKMN_OFFSET_ASSERT(nn::pia::session::CommonMatchmakeSession, field_16e8, 0x16e8);
struct Unk_1665080_Self_16c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_1665080_Self {
    u64 _0[0x2d8];
    Unk_1665080_Self_16c0* field_16c0;
    u8 _16c8[0x10];
    u32* field_16d8;
};
PKMN_OFFSET_ASSERT(Unk_1665080_Self, field_16c0, 0x16c0);
PKMN_OFFSET_ASSERT(Unk_1665080_Self, field_16d8, 0x16d8);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
    Unk_1655080();
    void Unk_1655110();
};
struct Unk_1665760_Self {
    u64 _0[0x2db];
    Unk_1655080* field_16d8;
};
PKMN_OFFSET_ASSERT(Unk_1665760_Self, field_16d8, 0x16d8);
struct Unk_1665850_Self {
    u64 _0[0x3];
    u8 field_18[0x16b0];
    u32 field_16c8;
    u8 _16cc[0xc];
    u32* field_16d8;
};
PKMN_OFFSET_ASSERT(Unk_1665850_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1665850_Self, field_16c8, 0x16c8);
PKMN_OFFSET_ASSERT(Unk_1665850_Self, field_16d8, 0x16d8);
struct Unk_1665920_Self {
    u64 _0[0x2db];
    Unk_1655080* field_16d8;
};
PKMN_OFFSET_ASSERT(Unk_1665920_Self, field_16d8, 0x16d8);
struct Unk_1665cc0_Self_16c0;
struct Unk_1665cc0_Self {
    u64 _0[0x1];
    u64 field_8;
    bool field_10;
    u8 _11[0x16af];
    Unk_1665cc0_Self_16c0* field_16c0;
    u32 field_16c8;
    u8 _16cc[0xc];
    u32* field_16d8;
};
PKMN_OFFSET_ASSERT(Unk_1665cc0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1665cc0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1665cc0_Self, field_16c0, 0x16c0);
PKMN_OFFSET_ASSERT(Unk_1665cc0_Self, field_16c8, 0x16c8);
PKMN_OFFSET_ASSERT(Unk_1665cc0_Self, field_16d8, 0x16d8);
struct Unk_1665cc0_Self_16c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_1666560_Self {
    u64 _0[0x2db];
    Unk_1655080* field_16d8;
};
PKMN_OFFSET_ASSERT(Unk_1666560_Self, field_16d8, 0x16d8);
struct Unk_1666650_Self {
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
    u8 _8[0x8];
    u8 field_10;
    u8 _11[0x16b7];
    u32 field_16c8;
    u8 _16cc[0xc];
    u32* field_16d8;
};
PKMN_OFFSET_ASSERT(Unk_1666650_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1666650_Self, field_16c8, 0x16c8);
PKMN_OFFSET_ASSERT(Unk_1666650_Self, field_16d8, 0x16d8);
struct Unk_16668d0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x16b8];
    u32 field_16c8;
    u8 _16cc[0x14];
    u32* field_16e0;
};
PKMN_OFFSET_ASSERT(Unk_16668d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16668d0_Self, field_16c8, 0x16c8);
PKMN_OFFSET_ASSERT(Unk_16668d0_Self, field_16e0, 0x16e0);
struct Unk_16669a0_Self {
    u64 _0[0x2dc];
    Unk_1655080* field_16e0;
};
PKMN_OFFSET_ASSERT(Unk_16669a0_Self, field_16e0, 0x16e0);
struct Unk_1666a30_Self {
    u64 _0[0x2dc];
    void* field_16e0;
};
PKMN_OFFSET_ASSERT(Unk_1666a30_Self, field_16e0, 0x16e0);
struct Unk_1666e10_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
};
struct Unk_1666e10_Self {
    u64 _0[0x3];
    u8 field_18[0x1700];
    u8 field_1718[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1666e10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1666e10_Self, field_1718, 0x1718);
struct Unk_1666e10_S0 {
    Unk_1666e10_S0() {}
    Unk_1666e10_S0(const Unk_1666e10_S0&);
    u64 _0[0x2];
};
struct Unk_1667100_Self_11e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1667100_Self_1450 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1667100_Self {
    u64 _0[0x23d];
    u64 field_11e8;
    u8 _11f0[0x260];
    u64 field_1450;
};
PKMN_OFFSET_ASSERT(Unk_1667100_Self, field_11e8, 0x11e8);
PKMN_OFFSET_ASSERT(Unk_1667100_Self, field_1450, 0x1450);
struct Unk_1667580_Self {
    u64 _0[0x3];
    u8 field_18[0x1700];
    u8 field_1718[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1667580_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1667580_Self, field_1718, 0x1718);
struct Unk_245b5c8 {
    virtual ~Unk_245b5c8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_245b5c8();
    u8 _8[0x4c];
};
struct Unk_2457ae8 : Unk_245b5c8 {
    ~Unk_2457ae8();
    Unk_2457ae8();
    u32 field_54;
    u8 _58[0x28];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2457ae8, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_2457ae8, field_80, 0x80);
struct nn::pia::transport::StationLocation {
    StationLocation();
};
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
    u8 _8[0x138];
};
struct Unk_2457b58 : Unk_245f3e8 {
    ~Unk_2457b58();
    Unk_2457b58();
    u64 field_140;
    u8 field_148[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2457b58, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2457b58, field_148, 0x148);
struct Unk_245f510 {
    virtual ~Unk_245f510();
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
    Unk_245f510();
    u8 _8[0x130];
};
struct Unk_2457c18 : Unk_245f510 {
    ~Unk_2457c18();
    Unk_2457c18();
    u8 field_138[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2457c18, field_138, 0x138);
struct Unk_2460028 {
    void vf6();
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_2460028, field_98, 0x98);
struct nn::pia::mesh::JoinMeshJob {
    ~JoinMeshJob();
};
struct nn::pia::mesh::CreateMeshJob {
    ~CreateMeshJob();
};
struct Unk_24582a8 {
    ~Unk_24582a8();
};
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
    u8 _8[0xbc];
};
struct Unk_2458398 : Unk_245c118 {
    ~Unk_2458398();
    Unk_2458398();
    u8 field_c4;
    u8 _c5[0x53];
    u8 field_118[0x30];
    u64 field_148;
    u8 _150[0x8];
    u64 field_158;
    u8 field_160[0x41];
    bool field_1a1;
    u8 _1a2[0x6];
    u64 field_1a8;
    u64 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_2458398, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_2458398, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2458398, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_2458398, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_2458398, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2458398, field_1a1, 0x1a1);
PKMN_OFFSET_ASSERT(Unk_2458398, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_2458398, field_1b0, 0x1b0);
struct Unk_166eee0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0xc8];
    u32 field_110;
    u8 _114[0x4];
    u8 field_118[0x8];
};
PKMN_OFFSET_ASSERT(Unk_166eee0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_166eee0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_166eee0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_166eee0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_166eee0_Self, field_118, 0x118);
struct Unk_166f400_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x10];
    u64 field_58;
    u8 _60[0x53];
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
    u8 _100[0x48];
    u64 field_148;
};
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_b3, 0xb3);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_f2, 0xf2);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_f3, 0xf3);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_f5, 0xf5);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_f6, 0xf6);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_f7, 0xf7);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_f9, 0xf9);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_fb, 0xfb);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_fd, 0xfd);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_fe, 0xfe);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_ff, 0xff);
PKMN_OFFSET_ASSERT(Unk_166f400_Self, field_148, 0x148);
struct Unk_166f400_Local38 {
    Unk_166f400_Local38() {}
    Unk_166f400_Local38(const Unk_166f400_Local38&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_166f400_Local38, field_0, 0x0);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_1670010_Self {
    u64 _0[0x2c];
    u32 field_160;
    u32 field_164;
    u32 field_168;
    u32 field_16c;
    u32 field_170;
    u32 field_174;
    u32 field_178;
    u32 field_17c;
    u32 field_180;
    u32 field_184;
    u32 field_188;
    u32 field_18c;
    u32 field_190;
    u32 field_194;
    u32 field_198;
    u32 field_19c;
};
PKMN_OFFSET_ASSERT(Unk_1670010_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1670010_Self, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_1670010_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_1670010_Self, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_1670010_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1670010_Self, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_1670010_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_1670010_Self, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_1670010_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1670010_Self, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_1670010_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_1670010_Self, field_18c, 0x18c);
PKMN_OFFSET_ASSERT(Unk_1670010_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1670010_Self, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_1670010_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_1670010_Self, field_19c, 0x19c);
struct Unk_1670fe0_Self {
    u64 _0[0x254];
    u32 field_12a0;
    u8 _12a4[0x34];
    u32 field_12d8;
    u8 _12dc[0x34];
    u32 field_1310;
};
PKMN_OFFSET_ASSERT(Unk_1670fe0_Self, field_12a0, 0x12a0);
PKMN_OFFSET_ASSERT(Unk_1670fe0_Self, field_12d8, 0x12d8);
PKMN_OFFSET_ASSERT(Unk_1670fe0_Self, field_1310, 0x1310);
struct Unk_16710b0_Self {
    u32 _0[0x4d3];
    u32 field_134c;
    u8 field_1350[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16710b0_Self, field_134c, 0x134c);
PKMN_OFFSET_ASSERT(Unk_16710b0_Self, field_1350, 0x1350);
extern "C" void* memset(void*, int, unsigned long);
void Unk_17163e0(void*);
void Unk_1716390(void*);
extern u64 Unk_27faff8;
extern void* Unk_27fb000;
void Unk_17233a0_set(Unk_17233a0*, const Unk_17233a0_arg1*);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern Unk_27fb090_Data_0* Unk_27fb090;
extern void* Unk_27fb098;
void Unk_1671070(void*, void*);
Unk_1662150_S0 Unk_1670da0(void*);
Unk_1662150_S1 Unk_1671e20(void*, void*);
void* Unk_1670ea0(void*);
void Unk_1661ba0(void*);
extern Unk_27fc2d8_Data_0* Unk_27fc2d8;
extern u32 Unk_1f452f4;
void Unk_1655290(void*);
void Unk_1677bb0(void*);
bool Unk_1662330(void*, u32);
void* Unk_16620c0_get();
void Unk_1655190_update(Unk_1655190*);
void* Unk_16621d0_get(const Unk_16621d0*);
bool Unk_1673660_check(const Unk_1673660*);
u32 Unk_172be20(void*);
extern void* Unk_27fc0a8;
bool Unk_1673610(void*);
void Unk_1678310_set(Unk_1678310*, bool);
bool Unk_1673680(void*);
bool Unk_1672e10(void*);
bool Unk_16735f0_check(const Unk_16735f0*);
void Unk_1677d40(void*, void*);
Unk_1666e10_S0 Unk_16710f0(void*);
bool Unk_16b5dc0(u64);
void Unk_16b5e60(void*);
void Unk_1672910(void*);
void Unk_16b5f70(void*);
void Unk_16b62b0(void*);
Unk_166f400_Local38 Unk_16a77c0(Unk_16a8390*);
void Unk_16b6870(void*);
void Unk_166f5c0(void*);
extern void* Unk_27fb2d8;
extern Unk_27fa890_Data_0* Unk_27fa890;
void Unk_16c1160(void*, u32);
void* Unk_16a8380_get(const Unk_16a8380*);
void Unk_1670c90(void*);

// 0x71016580b0
void nn::pia::common::Unk_16580b0::Unk_16580b0_init() {
    field_0 = this;
    field_8 = this;
    field_10 = 0;
}

// 0x71016580f0
void nn::pia::common::Unk_16580b0::Unk_16580f0(nn::pia::common::Unk_16580b0_node* a0, nn::pia::common::Unk_16580b0_node* a1) {
    Unk_16580f0_Arg1* p1_ = reinterpret_cast<Unk_16580f0_Arg1*>(a0);
    Unk_16580f0_Arg1* p2_ = reinterpret_cast<Unk_16580f0_Arg1*>(a1);
    p2_->field_0 = p1_;
    p2_->field_8 = p1_->field_8;
    p1_->field_8->field_0 = p2_;
    p1_->field_8 = p2_;
    ++field_10;
}

// 0x7101658120
void nn::pia::common::Unk_16580b0::Unk_1658120(nn::pia::common::Unk_16580b0_node* a0) {
    Unk_1658120_Arg1* p1_ = reinterpret_cast<Unk_1658120_Arg1*>(a0);
    Unk_1658120_Arg1_0* p0 = p1_->field_0;
    p0->field_8 = p1_->field_8;
    p1_->field_8->field_0 = p0;
    p1_->field_0 = nullptr;
    p1_->field_8 = nullptr;
    --field_10;
}

// 0x71016581b0
Unk_16581b0_Self_8* Unk_16581b0(void* a0) {
    Unk_16581b0_Self* self = static_cast<Unk_16581b0_Self*>(a0);
    u32 v0 = self->field_10;
    if (v0 == 0) {
        return nullptr;
    }
    Unk_16581b0_Self_8* p0 = self->field_8;
    Unk_16581b0_Self_8_0* p1 = p0->field_0;
    p1->field_8 = p0->field_8;
    p0->field_8->field_0 = p1;
    p0->field_0 = nullptr;
    p0->field_8 = nullptr;
    self->field_10 = v0 - 1;
    return p0;
}

// 0x710165b950
void Unk_165b950(void* a0) {
    memset(a0, 0, 0x80);
}

// 0x710165c170
void Unk_165c170(void* a0) {
    Unk_165c170_Self* self = static_cast<Unk_165c170_Self*>(a0);
    self->field_8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x14) = 0;
}

// 0x710165c910
void Unk_165c910() {
    if (Unk_27faff8 != 0) {
        Unk_27faff8 = 0;
    }
    void* p0 = Unk_27fb000;
    if (p0 == nullptr) {
        return;
    }
    Unk_17163e0(p0);
    Unk_1716390(p0);
    Unk_27fb000 = nullptr;
}

// 0x71016614f0
void Unk_16614f0(void* a0) {
    Unk_16614f0_Self* self = static_cast<Unk_16614f0_Self*>(a0);
    s32 v0 = self->field_7c;
    if (v0 < 1) {
        return;
    }
    self->field_7c = v0 - 1;
}

// 0x7101661510
void Unk_1661510(void* a0) {
    Unk_1661510_Self* self = static_cast<Unk_1661510_Self*>(a0);
    self->field_70 = 0;
    self->field_78 = 0;
    self->field_80 = 0;
}

// 0x7101661a90
Unk_2457298::Unk_2457298() : nn::pia::session::CreateSessionSetting() {
    field_10 = 0;
    field_1b0 = 0;
    field_1b4 = false;
    void* p0 = field_18;
    field_1b8 = 0;
    memset(p0, 0, 0x18);
    memset(field_30, 0, 0x180);
}

// 0x7101661b30
void Unk_1661b30(void* a0, void* a1) {
    Unk_1661b30_Self* self = static_cast<Unk_1661b30_Self*>(a0);
    Unk_1661b30_Arg1* p1_ = static_cast<Unk_1661b30_Arg1*>(a1);
    Unk_17233a0_set(reinterpret_cast<Unk_17233a0*>(self), reinterpret_cast<const Unk_17233a0_arg1*>(p1_));
    self->field_10 = p1_->field_10;
    void* p0 = self->field_18;
    void* p1 = p1_->field_18;
    self->field_14 = p1_->field_14;
    memcpy(p0, static_cast<const void*>(p1), 0x18);
    memcpy(self->field_30, reinterpret_cast<const void*>(p1_->field_30), 0x180);
    self->field_1b0 = p1_->field_1b0;
    self->field_1b4 = p1_->field_1b4;
    self->field_1b8 = p1_->field_1b8;
}

// 0x7101661c90
nn::pia::Unk_165e060 Unk_1661c90(void* a0, void* a1, u32 a2) {
    Unk_1661c90_Self* self = static_cast<Unk_1661c90_Self*>(a0);
    if (a1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32 v0 = self->field_1b0;
    if (v0 == 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (v0 > a2) {
        return nn::pia::Unk_165e060Value<0x10c04>();
    }
    memcpy(a1, reinterpret_cast<const void*>(self->field_30), static_cast<u64>(v0));
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101661dd0
nn::pia::Unk_165e060 Unk_1661dd0(void* a0, u32 a1, u32 a2) {
    Unk_1661dd0_Self* self = static_cast<Unk_1661dd0_Self*>(a0);
    if (a1 >= 6) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x18)[a1] = a2;
    self->field_1b8 |= 1 << a1 + 2;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101661e60
u32 Unk_1661e60(u64 a0, u32 a1) {
    if (a1 <= 5) {
        return reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x18)[a1];
    }
    return 0;
}

// 0x7101662060
void Unk_1662060() {
    Unk_27fb090_Data_0* p0 = Unk_27fb090;
    if (p0 != nullptr) {
        nn::pia::Unk_1652c70* p1 = reinterpret_cast<nn::pia::Unk_1652c70*>(p0->field_8);
        p0->field_0 = 0;
        p1->~Unk_1652c70();
        Unk_27fb090 = nullptr;
    }
    void* p2 = Unk_27fb098;
    if (p2 == nullptr) {
        return;
    }
    Unk_17163e0(p2);
    Unk_1716390(p2);
    Unk_27fb098 = nullptr;
}

// 0x71016620d0
nn::pia::Unk_165e060 Unk_16620d0(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    void* p0 = *self;
    if (p0 != nullptr) {
        Unk_1671070(p0, a1);
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x7101662150
void Unk_1662150(void* a0, void* a1) {
    Unk_1662150_Self* self = static_cast<Unk_1662150_Self*>(a0);
    self->field_0 = a1;
    Unk_1662150_S0 l0 = Unk_1670da0(a1);
    Unk_1662150_S1 l1 = Unk_1671e20(self->field_0, self->field_8);
}

// 0x71016621a0
void* Unk_16621a0(void* a0) {
    void** self = static_cast<void**>(a0);
    void* p0 = *self;
    void* p1;
    if (p0 != nullptr) {
        void* r0 = Unk_1670ea0(p0);
        p1 = r0;
    } else {
        p1 = p0;
    }
    *self = nullptr;
    return p1;
}

// 0x71016624d0
void Unk_16624d0(void* a0) {
    Unk_16624d0_Self* self = static_cast<Unk_16624d0_Self*>(a0);
    Unk_1661ba0(self->field_8);
    reinterpret_cast<Unk_16624d0_Self_1c8*>(&self->field_1c8)->vf3();
    reinterpret_cast<Unk_16624d0_Self_430*>(&self->field_430)->vf3();
    self->field_698 = 0;
}

// 0x7101662960
nn::pia::Unk_165e060 Unk_1662960() {
    Unk_27fc2d8_Data_0* p0 = Unk_27fc2d8;
    if (p0 != nullptr) {
        if (p0->field_38 == 0) {
            Unk_2458448* r0 = reinterpret_cast<Unk_173d6d0*>(p0->field_10)->Unk_173d700(0x1398);
            new (r0) Unk_2458448();
            if (reinterpret_cast<Unk_173d6d0*>(p0->field_10)->Unk_173d790(reinterpret_cast<Unk_24592d8*>(r0), 0x44000000) == Unk_1f452f4) {
                r0->vf0();
                reinterpret_cast<Unk_173d6d0*>(p0->field_10)->Unk_173d6d0_free(reinterpret_cast<Unk_24592d8*>(r0));
            }
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x7101662a90
void Unk_1662a90(void* a0, u64 a1) {
    Unk_1662a90_S0* p0 = a1 == 0 ? nullptr : reinterpret_cast<Unk_1662a90_S0*>(a1 - 0x18);
    if (a1 == 0) {
        return;
    }
    p0->vf0();
    Unk_1716390(p0);
}

// 0x7101662b30
void Unk_1662b30(void* a0, u64 a1) {
    Unk_1662b30_S0* p0 = a1 == 0 ? nullptr : reinterpret_cast<Unk_1662b30_S0*>(a1 - 0x18);
    if (a1 == 0) {
        return;
    }
    p0->vf0();
    Unk_1716390(p0);
}

// 0x7101663880
u64 Unk_1663880(void* a0) {
    Unk_1663880_Self* self = static_cast<Unk_1663880_Self*>(a0);
    return self->field_10 + (static_cast<u64>(self->field_8) << 3);
}

// 0x7101663890
u64 Unk_1663890(void* a0) {
    Unk_1663890_Self* self = static_cast<Unk_1663890_Self*>(a0);
    return self->field_10 + (static_cast<u64>(self->field_8) << 3);
}

// 0x71016638c0
void Unk_16638c0(void* a0) {
    Unk_16638c0_Self* self = static_cast<Unk_16638c0_Self*>(a0);
    Unk_16638c0_Self_10_0** p0 = self->field_10;
    self->field_8 = 0;
    if (p0 == nullptr) {
        return;
    }
    if (self->field_a == 0) {
        return;
    }
    (*p0)->vf10();
    if (self->field_a < 2) {
        return;
    }
    u64 v0 = 1;
    do {
        reinterpret_cast<Unk_16638c0_S0*>(reinterpret_cast<u64*>(self->field_10)[v0])->vf10();
        v0 = v0 + 1;
    } while (v0 < static_cast<u64>(self->field_a));
}

// 0x7101663940
u64 Unk_1663940(void* a0, u32 a1) {
    Unk_1663940_Self* self = static_cast<Unk_1663940_Self*>(a0);
    if (static_cast<s32>(a1) < 0) {
        return 0;
    }
    if (self->field_8 <= static_cast<s32>(a1)) {
        return 0;
    }
    return static_cast<u64*>(self->field_10)[static_cast<s32>(a1)];
}

// 0x7101663970
void Unk_1663970(void* a0) {
    static_cast<Unk_2458758*>(a0)->~Unk_2458758();
    operator delete(a0);
}

// 0x71016639b0
void Unk_16639b0(u64 a0) {
    reinterpret_cast<Unk_2458758*>(a0 - 8)->~Unk_2458758();
    operator delete(reinterpret_cast<void*>(a0 - 8));
}

// 0x7101663af0
void Unk_1663af0(u64 a0) {
    reinterpret_cast<nn::pia::Unk_1652c70*>(reinterpret_cast<Unk_1663af0_Self*>(a0)->field_20)->Unk_16538d0();
    reinterpret_cast<nn::pia::Unk_1652c70*>(reinterpret_cast<Unk_1663af0_Self*>(a0)->field_40)->Unk_16538d0();
    reinterpret_cast<nn::pia::Unk_1652c70*>(reinterpret_cast<Unk_1663af0_Self*>(a0)->field_60)->Unk_16538d0();
    reinterpret_cast<nn::pia::Unk_1652c70*>(reinterpret_cast<Unk_1663af0_Self*>(a0)->field_80)->Unk_16538d0();
}

// 0x7101663b30
Unk_2457888::Unk_2457888() : nn::pia::common::SocketStreamBase() {
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_20)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_40)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_60)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_80)) nn::pia::Unk_1652c70();
    field_b0 = 0;
    field_a0 = 0;
    field_a8 = false;
}

// 0x7101664590
void Unk_1664590(void* a0) {
    void* p0 = static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_16d8;
    if (p0 != nullptr) {
        Unk_1655290(p0);
    }
    void* p1 = static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_16e0;
    if (p1 != nullptr) {
        Unk_1655290(p1);
    }
    if (static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_16e8 == 1) {
        Unk_1655290(&static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_16e8);
    }
    Unk_1677bb0(static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_18);
    Unk_1677bb0(static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_900);
    reinterpret_cast<Unk_1664590_Self_11e8*>(&static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_11e8)->vf3();
    reinterpret_cast<Unk_1664590_Self_1450*>(&static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_1450)->vf3();
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_16c0->vf8();
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->vf2();
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_16c8 = 0;
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_16d0 = 0;
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_8 = 0;
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_16d8 = nullptr;
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_16e0 = nullptr;
    static_cast<nn::pia::session::CommonMatchmakeSession*>(a0)->field_10 = false;
    static_cast<u8*>(a0)[0x2000] = 0;
}

// 0x7101665080
nn::pia::Unk_165e060 Unk_1665080(void* a0, void* a1) {
    Unk_1665080_Self* self = static_cast<Unk_1665080_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr || *p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32* p0 = self->field_16d8;
    if (p0 == nullptr && Unk_1662330(Unk_16620c0_get(), 1)) {
        self->field_16c0->vf8();
        self->field_16d8 = p1_;
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p1_));
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x7101665760
bool Unk_1665760(void* a0) {
    Unk_1665760_Self* self = static_cast<Unk_1665760_Self*>(a0);
    void* r0 = Unk_16620c0_get();
    void* r1 = Unk_16621d0_get(static_cast<const Unk_16621d0*>(r0));
    bool r2 = Unk_1673660_check(static_cast<const Unk_1673660*>(r1));
    if (!r2) {
        return false;
    }
    void* p0 = Unk_27fc0a8;
    u32 r3 = Unk_172be20(p0);
    Unk_1655080* p1 = self->field_16d8;
    if (r3 == 5) {
        p1->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
    } else {
        p1->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
    }
    self->field_16d8 = nullptr;
    return true;
}

// 0x7101665850
nn::pia::Unk_165e060 Unk_1665850(void* a0, void* a1, u32 a2) {
    Unk_1665850_Self* self = static_cast<Unk_1665850_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ != nullptr && *p1_ != 1) {
        if (self->field_16d8 == nullptr) {
            if (self->field_16c8 != a2) {
                return nn::pia::Unk_165e060Value<0x10c07>();
            }
            if (Unk_1673610(Unk_16621d0_get(static_cast<const Unk_16621d0*>(Unk_16620c0_get())))) {
                Unk_1678310_set(reinterpret_cast<Unk_1678310*>(self->field_18), false);
                self->field_16d8 = p1_;
                Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p1_));
                return nn::pia::Unk_165e060Value<0>();
            }
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x7101665920
bool Unk_1665920(void* a0) {
    Unk_1665920_Self* self = static_cast<Unk_1665920_Self*>(a0);
    void* r0 = Unk_16620c0_get();
    void* r1 = Unk_16621d0_get(static_cast<const Unk_16621d0*>(r0));
    bool r2 = Unk_1673660_check(static_cast<const Unk_1673660*>(r1));
    if (!r2) {
        return false;
    }
    void* p0 = Unk_27fc0a8;
    u32 r3 = Unk_172be20(p0);
    Unk_1655080* p1 = self->field_16d8;
    if (r3 == 5) {
        p1->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
    } else {
        p1->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
    }
    self->field_16d8 = nullptr;
    return true;
}

// 0x7101665cc0
nn::pia::Unk_165e060 Unk_1665cc0(void* a0, void* a1, u32 a2) {
    Unk_1665cc0_Self* self = static_cast<Unk_1665cc0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr || *p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_16d8 == nullptr) {
        self->field_16c8 = a2;
        if (Unk_1673680(Unk_16621d0_get(static_cast<const Unk_16621d0*>(Unk_16620c0_get())))) {
            self->field_16c0->vf8();
            self->field_10 = false;
            self->field_8 = 0;
            self->field_16d8 = p1_;
            Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p1_));
            return nn::pia::Unk_165e060Value<0>();
        }
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x7101666560
bool Unk_1666560(void* a0) {
    Unk_1666560_Self* self = static_cast<Unk_1666560_Self*>(a0);
    void* r0 = Unk_16620c0_get();
    void* r1 = Unk_16621d0_get(static_cast<const Unk_16621d0*>(r0));
    bool r2 = Unk_1673660_check(static_cast<const Unk_1673660*>(r1));
    if (!r2) {
        return false;
    }
    void* p0 = Unk_27fc0a8;
    u32 r3 = Unk_172be20(p0);
    Unk_1655080* p1 = self->field_16d8;
    if (r3 == 5) {
        p1->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
    } else {
        p1->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
    }
    self->field_16d8 = nullptr;
    return true;
}

// 0x7101666650
nn::pia::Unk_165e060 Unk_1666650(void* a0, void* a1, u32 a2) {
    Unk_1666650_Self* self = static_cast<Unk_1666650_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ != nullptr && *p1_ != 1) {
        if (self->field_16d8 == nullptr) {
            if (self->field_16c8 == a2) {
                if (self->field_10 != 0) {
                    self->vf34();
                } else {
                    if (!Unk_1673680(Unk_16621d0_get(static_cast<const Unk_16621d0*>(Unk_16620c0_get())))) {
                        return nn::pia::Unk_165e060Value<0x10c08>();
                    }
                }
                self->field_16d8 = p1_;
                Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p1_));
                return nn::pia::Unk_165e060Value<0>();
            }
            return nn::pia::Unk_165e060Value<0x10c07>();
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x71016668d0
nn::pia::Unk_165e060 Unk_16668d0(void* a0, void* a1, u32 a2) {
    Unk_16668d0_Self* self = static_cast<Unk_16668d0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ != nullptr && *p1_ != 1) {
        if (self->field_16e0 == nullptr) {
            if (self->field_16c8 != a2) {
                return nn::pia::Unk_165e060Value<0x10c07>();
            }
            self->field_8 = static_cast<u64>(-1);
            if (Unk_1672e10(Unk_16621d0_get(static_cast<const Unk_16621d0*>(Unk_16620c0_get())))) {
                self->field_16e0 = p1_;
                Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p1_));
                return nn::pia::Unk_165e060Value<0>();
            }
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x71016669a0
bool Unk_16669a0(void* a0) {
    Unk_16669a0_Self* self = static_cast<Unk_16669a0_Self*>(a0);
    if (!Unk_16735f0_check(static_cast<const Unk_16735f0*>(Unk_16621d0_get(static_cast<const Unk_16621d0*>(Unk_16620c0_get()))))) {
        return false;
    }
    Unk_1655080* p0 = self->field_16e0;
    if (p0 != nullptr) {
        p0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        self->field_16e0 = nullptr;
    }
    return true;
}

// 0x7101666a30
nn::pia::Unk_165e060 Unk_1666a30(void* a0) {
    Unk_1666a30_Self* self = static_cast<Unk_1666a30_Self*>(a0);
    void* p0 = self->field_16e0;
    if (p0 != nullptr) {
        Unk_1655290(p0);
        self->field_16e0 = nullptr;
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101666e10
void Unk_1666e10(void* a0, void* a1) {
    Unk_1666e10_Self* self = static_cast<Unk_1666e10_Self*>(a0);
    Unk_1666e10_Arg1* p1_ = static_cast<Unk_1666e10_Arg1*>(a1);
    void* r0 = p1_->vf2();
    Unk_1677d40(self->field_18, r0);
    reinterpret_cast<u8*>(self)[0x2000] = 1;
    Unk_1677bb0(self->field_1718);
    Unk_1677d40(self->field_1718, self->field_18);
    void* r1 = Unk_16620c0_get();
    void* r2 = Unk_16621d0_get(static_cast<const Unk_16621d0*>(r1));
    Unk_1666e10_S0 l0 = Unk_16710f0(r2);
}

// 0x7101667100
void Unk_1667100(Unk_168fbe0_arg1* a0) {
    Unk_1667100_Self* self = reinterpret_cast<Unk_1667100_Self*>(a0);
    reinterpret_cast<Unk_1667100_Self_11e8*>(&self->field_11e8)->vf3();
    reinterpret_cast<Unk_1667100_Self_1450*>(&self->field_1450)->vf3();
    reinterpret_cast<u8*>(self)[0x16b8] = 0;
}

// 0x7101667580
void Unk_1667580(Unk_27fc0a8_network* a0) {
    Unk_1667580_Self* self = reinterpret_cast<Unk_1667580_Self*>(a0);
    Unk_1677bb0(self->field_1718);
    Unk_1677d40(self->field_1718, self->field_18);
}

// 0x71016675c0
u8 Unk_16675c0(void* a0) {
    return static_cast<u8*>(a0)[0x2000];
}

// 0x71016678d0
Unk_2457ae8::Unk_2457ae8() : Unk_245b5c8() {
    new (reinterpret_cast<nn::pia::transport::StationLocation*>(field_80)) nn::pia::transport::StationLocation();
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x4c) = 0x40000000;
    field_54 = 0;
}

// 0x7101667c70
Unk_2457b58::Unk_2457b58() : Unk_245f3e8() {
    field_140 = 0;
    new (reinterpret_cast<nn::pia::Unk_165e060*>(field_148)) nn::pia::Unk_165e060Value<0>();
}

// 0x7101668f60
Unk_2457c18::Unk_2457c18() : Unk_245f510() {
    new (reinterpret_cast<nn::pia::transport::StationLocation*>(field_138)) nn::pia::transport::StationLocation();
}

// 0x710166db40
void Unk_166db40(void* a0) {
    static_cast<Unk_2460028*>(a0)->vf6();
    static_cast<Unk_2460028*>(a0)->field_98 = 0;
}

// 0x710166dd80
void Unk_166dd80(void* a0) {
    static_cast<nn::pia::mesh::JoinMeshJob*>(a0)->~JoinMeshJob();
    operator delete(a0);
}

// 0x710166de60
void Unk_166de60(void* a0) {
    static_cast<nn::pia::mesh::CreateMeshJob*>(a0)->~CreateMeshJob();
    operator delete(a0);
}

// 0x710166e020
void Unk_166e020(void* a0) {
    static_cast<Unk_24582a8*>(a0)->~Unk_24582a8();
    operator delete(a0);
}

// 0x710166e050
void Unk_166e050(u64 a0) {
    reinterpret_cast<Unk_24582a8*>(a0 - 0x18)->~Unk_24582a8();
    operator delete(reinterpret_cast<void*>(a0 - 0x18));
}

// 0x710166ec00
Unk_2458398::Unk_2458398() : Unk_245c118() {
    new (reinterpret_cast<Unk_1655080*>(field_118)) Unk_1655080();
    field_148 = 0;
    field_158 = 0;
    field_1a8 = 0;
    field_1b0 = 0;
    if (field_c4 != 0) {
        memset(field_160, 0, 0x40);
    }
    field_1a1 = false;
}

// 0x710166eee0
u64 Unk_166eee0(void* a0) {
    Unk_166eee0_Self* self = static_cast<Unk_166eee0_Self*>(a0);
    self->field_110 = 5;
    u64 v0;
    u64 v1;
    if (Unk_16b5dc0(reinterpret_cast<u64>(self))) {
        Unk_16b5e60(self);
        reinterpret_cast<Unk_1655080*>(self->field_118)->Unk_1655110();
        Unk_1672910(Unk_16621d0_get(static_cast<const Unk_16621d0*>(Unk_16620c0_get())));
        v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b5f70));
        v1 = reinterpret_cast<u64>("LanProcessHostMigrationJob::SendGreetingMessage");
    } else {
        v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0));
        v1 = reinterpret_cast<u64>("LanProcessHostMigrationJob::HostMigrationFailure");
    }
    self->field_30 = v0;
    self->field_38 = 0;
    self->field_40 = v1;
    return 0;
}

// 0x710166f400
u64 Unk_166f400(void* a0) {
    Unk_166f400_Self* self = static_cast<Unk_166f400_Self*>(a0);
    Unk_166f400_Local38 l0 = Unk_16a77c0(static_cast<Unk_16a8390*>(Unk_27fb2d8));
    nn::pia::Unk_165e060 l1((0x6c50));
    u64 v2;
    u64 v3;
    if (l0.field_0 != l1.m_Value) {
        Unk_27fa890_Data_0* p0 = Unk_27fa890;
        u64 v0 = self->field_58;
        u64 v1 = p0->field_30;
        if (v0 > v1) {
            if (self->field_b3 != 0xfd || self->field_f0 == 1 || self->field_f1 == 1 || self->field_f2 == 1 || self->field_f3 == 1 || self->field_f4 == 1 || self->field_f5 == 1 || self->field_f6 == 1 || self->field_f7 == 1 || self->field_f8 == 1 || self->field_f9 == 1 || self->field_fa == 1 || self->field_fb == 1 || self->field_fc == 1 || self->field_fd == 1 || self->field_fe == 1 || self->field_ff == 1) {
                v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                v3 = reinterpret_cast<u64>("LanProcessHostMigrationJob::WaitNewHostGreeting");
            } else {
                if (self->field_148 > v1) {
                    return 5;
                }
                v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_166f5c0));
                v3 = reinterpret_cast<u64>("LanProcessHostMigrationJob::LanGetMatchMakingClientHost");
            }
        } else {
            v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0));
            v3 = reinterpret_cast<u64>("LanProcessHostMigrationJob::HostMigrationFailure");
        }
    } else {
        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0));
        v3 = reinterpret_cast<u64>("LanProcessHostMigrationJob::HostMigrationFailure");
    }
    self->field_30 = v2;
    self->field_38 = 0;
    self->field_40 = v3;
    return 0;
}

// 0x7101670010
void Unk_1670010(void* a0) {
    Unk_1670010_Self* self = static_cast<Unk_1670010_Self*>(a0);
    if (self->field_160 != 0) {
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_160);
        self->field_160 = 0;
    }
    if (self->field_164 != 0) {
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_164);
        self->field_164 = 0;
    }
    if (self->field_168 != 0) {
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_168);
        self->field_168 = 0;
    }
    if (self->field_16c != 0) {
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_16c);
        self->field_16c = 0;
    }
    if (self->field_170 != 0) {
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_170);
        self->field_170 = 0;
    }
    if (self->field_174 != 0) {
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_174);
        self->field_174 = 0;
    }
    if (self->field_178 != 0) {
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_178);
        self->field_178 = 0;
    }
    if (self->field_17c != 0) {
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_17c);
        self->field_17c = 0;
    }
    if (self->field_180 != 0) {
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_180);
        self->field_180 = 0;
    }
    if (self->field_184 != 0) {
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_184);
        self->field_184 = 0;
    }
    if (self->field_188 != 0) {
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_188);
        self->field_188 = 0;
    }
    if (self->field_18c != 0) {
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_18c);
        self->field_18c = 0;
    }
    if (self->field_190 != 0) {
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_190);
        self->field_190 = 0;
    }
    if (self->field_194 != 0) {
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_194);
        self->field_194 = 0;
    }
    if (self->field_198 != 0) {
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_198);
        self->field_198 = 0;
    }
    if (self->field_19c == 0) {
        return;
    }
    Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_19c);
    self->field_19c = 0;
}

// 0x7101670d70
void Unk_1670d70(void* a0) {
    Unk_1670c90(a0);
    operator delete(a0);
}

// 0x7101670fe0
void Unk_1670fe0(void* a0) {
    Unk_1670fe0_Self* self = static_cast<Unk_1670fe0_Self*>(a0);
    if (self->field_12a0 == 1) {
        Unk_1655290(&self->field_12a0);
    }
    if (self->field_12d8 == 1) {
        Unk_1655290(&self->field_12d8);
    }
    if (self->field_1310 != 1) {
        return;
    }
    Unk_1655290(&self->field_1310);
}

// 0x71016710b0
void Unk_16710b0(void* a0) {
    Unk_16710b0_Self* self = static_cast<Unk_16710b0_Self*>(a0);
    self->field_134c = 1;
    memset(self->field_1350, 0, 0x10);
    reinterpret_cast<u8*>(self)[0x1361] = 0;
}
