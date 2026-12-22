// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_1655c60; } }
namespace nn { namespace pia { struct Unk_169a170; } }
namespace nn { namespace pia { namespace mesh { struct ProcessHostMigrationJob; } } }
namespace nn { namespace pia { namespace session { struct JoinSessionJob; } } }
namespace nn { namespace pia { namespace transport { struct Station; } } }
struct Unk_245a058_0 {
    virtual ~Unk_245a058_0() {}
    virtual void vf2() = 0;
    virtual void vf3();
    virtual void vf4();
};
struct Unk_245a058 : Unk_245a058_0 {
    ~Unk_245a058();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_245a058, field_8, 0x8);
struct Unk_245a218_0 {
    virtual ~Unk_245a218_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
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
    virtual void vf35() = 0;
    virtual void vf36() = 0;
    virtual void vf37() = 0;
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41() = 0;
    virtual void vf42() = 0;
    virtual void vf43() = 0;
    virtual void vf44() = 0;
    virtual void vf45() = 0;
    virtual void vf46() = 0;
    virtual void vf47() = 0;
    virtual void vf48() = 0;
    virtual void vf49() = 0;
};
struct Unk_245a218 : Unk_245a218_0 {
    ~Unk_245a218();
    u8 _8[0x10];
    u64 field_18;
    u8 _20[0x28];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245a218, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_245a218, field_48, 0x48);
struct Unk_245b798_0 {
    virtual ~Unk_245b798_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};
struct Unk_245b798 : Unk_245b798_0 {
    ~Unk_245b798();
    u8 _8[0x1a8];
};
struct Unk_245a6c8 : Unk_245b798 {
    ~Unk_245a6c8();
    u64 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_245a6c8, field_1b0, 0x1b0);
struct nn_pia_session_JoinSessionJob_0 {
    virtual ~nn_pia_session_JoinSessionJob_0() {}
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
};
struct nn::pia::session::JoinSessionJob : nn_pia_session_JoinSessionJob_0 {
    ~JoinSessionJob();
    u8 _8[0x138];
};
struct Unk_245a738 : nn::pia::session::JoinSessionJob {
    ~Unk_245a738();
    u64 field_140;
};
PKMN_OFFSET_ASSERT(Unk_245a738, field_140, 0x140);
struct Unk_245ab08_0 {
    virtual ~Unk_245ab08_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4() = 0;
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_245ab08 : Unk_245ab08_0 {
    ~Unk_245ab08();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_245ab08, field_8, 0x8);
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
struct Unk_245ab78 : nn::pia::mesh::ProcessHostMigrationJob {
    ~Unk_245ab78();
    u8 field_118[0x20];
    u8 field_138[0x20];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_245ab78, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_245ab78, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_245ab78, field_158, 0x158);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_2460778_0 {
    virtual ~Unk_2460778_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4() = 0;
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
};
struct Unk_2460778 : Unk_2460778_0 {
    ~Unk_2460778();
    u8 _8[0x58];
};
struct Unk_245ac28 : Unk_2460778 {
    ~Unk_245ac28();
    virtual void vf14() = 0;
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual void vf19() = 0;
    virtual void vf20() = 0;
    virtual void vf21() = 0;
    virtual void vf22() = 0;
    virtual void vf23();
    virtual void vf24() = 0;
    virtual void vf25() = 0;
    virtual void vf26() = 0;
    virtual void vf27() = 0;
    virtual void vf28() = 0;
    virtual void vf29() = 0;
    virtual void vf30() = 0;
    virtual void vf31() = 0;
    virtual void vf32() = 0;
    virtual void vf33() = 0;
    virtual void vf34() = 0;
    virtual void vf35() = 0;
    virtual void vf36() = 0;
    virtual void vf37() = 0;
    virtual void vf38() = 0;
    virtual void vf39() = 0;
    virtual void vf40();
    virtual void vf41() = 0;
    virtual void vf42() = 0;
    virtual void vf43() = 0;
    virtual void vf44() = 0;
    virtual void vf45() = 0;
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51() = 0;
    virtual void vf52();
    virtual void vf53() = 0;
    virtual void vf54() = 0;
    virtual void vf55() = 0;
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59() = 0;
    virtual void vf60() = 0;
    virtual void vf61() = 0;
    virtual void vf62() = 0;
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67() = 0;
    virtual void vf68() = 0;
    virtual void vf69() = 0;
    virtual void vf70() = 0;
    virtual void vf71() = 0;
    virtual void vf72() = 0;
    virtual void vf73() = 0;
    virtual void vf74() = 0;
    virtual void vf75();
    virtual void vf76() = 0;
    virtual void vf77() = 0;
    virtual void vf78() = 0;
    u8 field_60[0x20];
    u8 field_80[0x20];
    u8 field_a0[0x40];
    u8 field_e0[0x40];
    u8 field_120[0x40];
    u8 field_160[0x40];
    u8 field_1a0[0x40];
    u8 field_1e0[0x40];
    u8 field_220[0x40];
    u8 field_260[0x40];
    u8 field_2a0[0x20];
    u8 field_2c0[0x20];
    u8 field_2e0[0x38];
    u8 field_318[0x28];
    u8 field_340[0x148];
    u8 field_488[0x20];
    u8 field_4a8[0x40];
    u8 field_4e8[0x58];
    u8 field_540[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245ac28, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245ac28, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_245ac28, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_245ac28, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_245ac28, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_245ac28, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_245ac28, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_245ac28, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_245ac28, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_245ac28, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_245ac28, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_245ac28, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_245ac28, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_245ac28, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_245ac28, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_245ac28, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_245ac28, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_245ac28, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_245ac28, field_540, 0x540);
struct nn::pia::Unk_1655c60 {
    ~Unk_1655c60();
};
struct nn::pia::Unk_169a170 {
    ~Unk_169a170();
};
struct Unk_24570f8 {
    virtual ~Unk_24570f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24570f8() {}
};
struct nn_pia_transport_Station_0 {
    virtual ~nn_pia_transport_Station_0() {}
    virtual void vf2();
    virtual void vf3();
};
struct nn::pia::transport::Station : nn_pia_transport_Station_0 {
    ~Station();
    u8 _8[0xa8];
};
struct Unk_16afd40_Self_b0;
struct Unk_245bda8 : nn::pia::transport::Station {
    ~Unk_245bda8();
    Unk_16afd40_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_245bda8, field_b0, 0xb0);
struct Unk_16afd40_Self_b0 {
    virtual void vf0();
};
struct Unk_2461018_0 {
    virtual ~Unk_2461018_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_2461018 : Unk_2461018_0 {
    ~Unk_2461018();
};
struct Unk_245c008 : Unk_2461018 {
    ~Unk_245c008();
};
void Unk_1655170_update(u64);
void Unk_1716390(void*);
void Unk_174ea90_update();

// 0x710168bcd0
Unk_245a058::~Unk_245a058() {
    field_8 = 0;
}

// 0x710168c960
Unk_245a218::~Unk_245a218() {
    field_18 = 0;
    Unk_1655170_update(reinterpret_cast<u64>(field_48));
}

// 0x710168e880
Unk_245a6c8::~Unk_245a6c8() {
    field_1b0 = 0;
}

// 0x710168e960
Unk_245a738::~Unk_245a738() {
    field_140 = 0;
}

// 0x7101690cd0
Unk_245ab08::~Unk_245ab08() {
    field_8 = 0;
}

// 0x7101690f30
Unk_245ab78::~Unk_245ab78() {
    field_158 = 0;
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_138)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_118)->~Unk_1652c70();
}

// 0x7101691d50
Unk_245ac28::~Unk_245ac28() {
    reinterpret_cast<nn::pia::Unk_1655c60*>(field_540)->~Unk_1655c60();
    Unk_1655170_update(reinterpret_cast<u64>(field_4e8));
    reinterpret_cast<nn::pia::Unk_1655c60*>(field_4a8)->~Unk_1655c60();
    reinterpret_cast<nn::pia::Unk_1655c60*>(field_488)->~Unk_1655c60();
    reinterpret_cast<nn::pia::Unk_1655c60*>(field_340)->~Unk_1655c60();
    reinterpret_cast<nn::pia::Unk_1655c60*>(field_318)->~Unk_1655c60();
    reinterpret_cast<nn::pia::Unk_1655c60*>(field_2e0)->~Unk_1655c60();
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_2c0)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_2a0)->~Unk_1652c70();
    nn::pia::Unk_169a170* p0 = reinterpret_cast<nn::pia::Unk_169a170*>(field_a0);
    reinterpret_cast<nn::pia::Unk_169a170*>(field_260)->~Unk_169a170();
    reinterpret_cast<nn::pia::Unk_169a170*>(field_220)->~Unk_169a170();
    reinterpret_cast<nn::pia::Unk_169a170*>(field_1e0)->~Unk_169a170();
    reinterpret_cast<nn::pia::Unk_169a170*>(field_1a0)->~Unk_169a170();
    reinterpret_cast<nn::pia::Unk_169a170*>(field_160)->~Unk_169a170();
    reinterpret_cast<nn::pia::Unk_169a170*>(field_120)->~Unk_169a170();
    reinterpret_cast<nn::pia::Unk_169a170*>(field_e0)->~Unk_169a170();
    p0->~Unk_169a170();
    reinterpret_cast<nn::pia::Unk_1655c60*>(field_80)->~Unk_1655c60();
    new (reinterpret_cast<u8*>(this) + 0x58) Unk_24570f8;
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_60)->~Unk_1652c70();
}

// 0x71016afd40
Unk_245bda8::~Unk_245bda8() {
    Unk_16afd40_Self_b0* p0 = field_b0;
    if (p0 != nullptr) {
        p0->vf0();
        Unk_1716390(p0);
        field_b0 = nullptr;
    }
}

// 0x71016b3ed0
Unk_245c008::~Unk_245c008() {
    Unk_174ea90_update();
}
