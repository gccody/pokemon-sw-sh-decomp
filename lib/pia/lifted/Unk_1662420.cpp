// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct SocketStreamBase; } } }
namespace nn { namespace pia { namespace lan { struct LanCreateSessionSetting; } } }
namespace nn { namespace pia { namespace lan { struct LanSessionSearchCriteria; } } }
namespace nn { namespace pia { namespace mesh { struct ProcessHostMigrationJob; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct Unk_2457318_0 {
    virtual ~Unk_2457318_0() {}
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
struct Unk_2457318 : Unk_2457318_0 {
    ~Unk_2457318();
    u8 field_8[0x1c0];
    u8 field_1c8[0x268];
    u8 field_430[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2457318, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2457318, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_2457318, field_430, 0x430);
struct nn::pia::lan::LanSessionSearchCriteria {
    ~LanSessionSearchCriteria();
};
struct nn::pia::lan::LanCreateSessionSetting {
    ~LanCreateSessionSetting();
};
struct nn_pia_common_SocketStreamBase_0 {
    virtual ~nn_pia_common_SocketStreamBase_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x10];
};
struct nn_pia_common_SocketStreamBase_18 {
    virtual ~nn_pia_common_SocketStreamBase_18() {}
    virtual void vf18_2();
    virtual void vf18_3();
};
struct nn::pia::common::SocketStreamBase : nn_pia_common_SocketStreamBase_0, nn_pia_common_SocketStreamBase_18 {
    ~SocketStreamBase();
};
struct Unk_2457888 : nn::pia::common::SocketStreamBase {
    ~Unk_2457888();
    u8 field_20[0x20];
    u8 field_40[0x20];
    u8 field_60[0x20];
    u8 field_80[0x20];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_2457888, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2457888, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2457888, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2457888, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2457888, field_a0, 0xa0);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_2457938_0 {
    virtual ~Unk_2457938_0() {}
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
};
struct Unk_2457938 : Unk_2457938_0 {
    ~Unk_2457938();
    u8 _8[0x10];
    u8 field_18[0x8e8];
    u8 field_900[0x8e8];
    u8 field_11e8[0x268];
    u8 field_1450[0x270];
    u64 field_16c0;
    u8 _16c8[0x20];
    u8 field_16e8[0x30];
    u8 field_1718[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2457938, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2457938, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_2457938, field_11e8, 0x11e8);
PKMN_OFFSET_ASSERT(Unk_2457938, field_1450, 0x1450);
PKMN_OFFSET_ASSERT(Unk_2457938, field_16c0, 0x16c0);
PKMN_OFFSET_ASSERT(Unk_2457938, field_16e8, 0x16e8);
PKMN_OFFSET_ASSERT(Unk_2457938, field_1718, 0x1718);
struct Unk_2458758 {
    ~Unk_2458758();
};
struct Unk_245b5c8_0 {
    virtual ~Unk_245b5c8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_245b5c8 : Unk_245b5c8_0 {
    ~Unk_245b5c8();
    u8 _8[0x78];
};
struct Unk_2457ae8 : Unk_245b5c8 {
    ~Unk_2457ae8();
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2457ae8, field_80, 0x80);
struct nn::pia::transport::StationLocation {
    ~StationLocation();
};
struct Unk_245f510_0 {
    virtual ~Unk_245f510_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6() = 0;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void vf14() = 0;
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23() = 0;
};
struct Unk_245f510 : Unk_245f510_0 {
    ~Unk_245f510();
    u8 _8[0x130];
};
struct Unk_2457c18 : Unk_245f510 {
    ~Unk_2457c18();
    virtual void vf6();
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
    virtual void vf23();
    u8 field_138[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2457c18, field_138, 0x138);
struct nn_pia_mesh_ProcessHostMigrationJob_0 {
    virtual ~nn_pia_mesh_ProcessHostMigrationJob_0() {}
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
};
struct nn::pia::mesh::ProcessHostMigrationJob : nn_pia_mesh_ProcessHostMigrationJob_0 {
    ~ProcessHostMigrationJob();
    u8 _8[0x110];
};
struct Unk_2458398 : nn::pia::mesh::ProcessHostMigrationJob {
    ~Unk_2458398();
    u8 field_118[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2458398, field_118, 0x118);
struct Unk_2458558_0 {
    virtual ~Unk_2458558_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_2458558 : Unk_2458558_0 {
    ~Unk_2458558();
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2458558, field_20, 0x20);
struct Unk_2458938_0 {
    virtual void vf0();
    virtual ~Unk_2458938_0() {}
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x8];
};
struct Unk_2458938_10 {
    virtual ~Unk_2458938_10() {}
    virtual void vf10_2();
    virtual void vf10_3();
    virtual void vf10_4();
};
struct Unk_2458938 : Unk_2458938_0, Unk_2458938_10 {
    ~Unk_2458938();
};
void Unk_1655170_update(u64);
void Unk_1733e40(u64);

// 0x7101662420
Unk_2457318::~Unk_2457318() {
    nn::pia::lan::LanSessionSearchCriteria* p0 = reinterpret_cast<nn::pia::lan::LanSessionSearchCriteria*>(field_1c8);
    reinterpret_cast<nn::pia::lan::LanSessionSearchCriteria*>(field_430)->~LanSessionSearchCriteria();
    p0->~LanSessionSearchCriteria();
    reinterpret_cast<nn::pia::lan::LanCreateSessionSetting*>(field_8)->~LanCreateSessionSetting();
}

// 0x7101663ba0
Unk_2457888::~Unk_2457888() {
    field_a0 = 0;
    nn::pia::Unk_1652c70* p0 = reinterpret_cast<nn::pia::Unk_1652c70*>(field_20);
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_80)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_60)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_40)->~Unk_1652c70();
    p0->~Unk_1652c70();
}

// 0x71016644a0
Unk_2457938::~Unk_2457938() {
    field_16c0 = 0;
    reinterpret_cast<Unk_2458758*>(field_1718)->~Unk_2458758();
    Unk_1655170_update(reinterpret_cast<u64>(field_16e8));
    nn::pia::lan::LanSessionSearchCriteria* p0 = reinterpret_cast<nn::pia::lan::LanSessionSearchCriteria*>(field_11e8);
    reinterpret_cast<nn::pia::lan::LanSessionSearchCriteria*>(field_1450)->~LanSessionSearchCriteria();
    p0->~LanSessionSearchCriteria();
    nn::pia::lan::LanSessionSearchCriteria* p1 = reinterpret_cast<nn::pia::lan::LanSessionSearchCriteria*>(field_1450);
    reinterpret_cast<Unk_2458758*>(field_900)->~Unk_2458758();
    reinterpret_cast<Unk_2458758*>(field_18)->~Unk_2458758();
}

// 0x7101667920
Unk_2457ae8::~Unk_2457ae8() {
    reinterpret_cast<nn::pia::transport::StationLocation*>(field_80)->~StationLocation();
}

// 0x7101668fa0
Unk_2457c18::~Unk_2457c18() {
    reinterpret_cast<nn::pia::transport::StationLocation*>(field_138)->~StationLocation();
}

// 0x710166ec60
Unk_2458398::~Unk_2458398() {
    Unk_1655170_update(reinterpret_cast<u64>(field_118));
}

// 0x7101675ca0
Unk_2458558::~Unk_2458558() {
    reinterpret_cast<nn::pia::transport::StationLocation*>(field_20)->~StationLocation();
}

// 0x710167af50
Unk_2458938::~Unk_2458938() {
    Unk_1733e40(reinterpret_cast<u64>(this));
}
