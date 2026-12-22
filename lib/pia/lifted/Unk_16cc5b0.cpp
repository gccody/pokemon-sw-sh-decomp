// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct Unk_245c958_0 {
    virtual ~Unk_245c958_0() {}
    virtual void vf2();
};
struct Unk_245c958 : Unk_245c958_0 {
    ~Unk_245c958();
    u8 field_8[0x8];
    nn::pia::common::Unk_16580b0* field_10;
    u8 _18[0x8];
    u8 field_20[0x14];
    s32 field_34;
    u64 field_38;
    u8 _40[0x8];
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_245c958, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_245c958, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_245c958, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_245c958, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_245c958, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_245c958, field_48, 0x48);
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    void Unk_16580b0_init();
    u64 field_0;
    nn::pia::common::Unk_16580b0* field_8;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
struct Unk_245c980_0 {
    virtual ~Unk_245c980_0() {}
};
struct Unk_245c980 : Unk_245c980_0 {
    ~Unk_245c980();
    u8 field_8[0x8];
    nn::pia::common::Unk_16580b0* field_10;
    u8 _18[0x8];
    u8 field_20[0x14];
    s32 field_34;
    u64 field_38;
    u8 _40[0x8];
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_245c980, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_245c980, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_245c980, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_245c980, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_245c980, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_245c980, field_48, 0x48);
struct Unk_245ca48_0 {
    virtual ~Unk_245ca48_0() {}
    virtual void vf2();
};
struct Unk_245ca48 : Unk_245ca48_0 {
    ~Unk_245ca48();
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245ca48, field_8, 0x8);
struct nn::pia::transport::StationLocation {
    ~StationLocation();
};
struct Unk_245c860_0 {
    virtual ~Unk_245c860_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8();
    virtual void vf9() = 0;
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
};
struct Unk_245c860 : Unk_245c860_0 {
    ~Unk_245c860();
    u8 _8[0x6b0];
};
struct Unk_245ca80 : Unk_245c860 {
    ~Unk_245ca80();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf9();
    u8 field_6b8[0x20];
    u8 field_6d8[0x20];
    u8 field_6f8[0x80];
    u8 field_778[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245ca80, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_245ca80, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_245ca80, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_245ca80, field_778, 0x778);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_245cb18 : Unk_245c860 {
    ~Unk_245cb18();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf9();
    u8 field_6b8[0x20];
    u8 field_6d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245cb18, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_245cb18, field_6d8, 0x6d8);
struct Unk_245cc48_0 {
    virtual ~Unk_245cc48_0() {}
};
struct Unk_245cc48 : Unk_245cc48_0 {
    ~Unk_245cc48();
    u8 field_8[0x8];
    nn::pia::common::Unk_16580b0* field_10;
    u8 _18[0x8];
    u8 field_20[0x14];
    s32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_245cc48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_245cc48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_245cc48, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_245cc48, field_34, 0x34);
void Unk_17163e0(void*);
void Unk_1716390(void*);

// 0x71016cc5b0
Unk_245c958::~Unk_245c958() {
    void* p0 = field_48;
    if (p0 == nullptr) {
        return;
    }
    void* p5;
    if (field_38 != 0) {
        nn::pia::common::Unk_16580b0* p1 = field_10;
        nn::pia::common::Unk_16580b0* p2 = p1;
        while (p2 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_8)) {
            nn::pia::common::Unk_16580b0* p3 = p2->field_8;
            p2->field_0 = 0;
            p2->field_8 = nullptr;
            reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_20)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_20)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(field_34 + reinterpret_cast<u64>(p2)));
            p2 = p3;
        }
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_8)->Unk_16580b0_init();
        void* p4 = field_48;
        if (p4 == nullptr) {
            field_48 = nullptr;
            return;
        }
        p5 = p4;
    } else {
        p5 = p0;
    }
    Unk_17163e0(p5);
    Unk_1716390(p5);
    field_48 = nullptr;
}

// 0x71016cd6f0
Unk_245c980::~Unk_245c980() {
    void* p0 = field_48;
    if (p0 == nullptr) {
        return;
    }
    void* p5;
    if (field_38 != 0) {
        nn::pia::common::Unk_16580b0* p1 = field_10;
        nn::pia::common::Unk_16580b0* p2 = p1;
        while (p2 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_8)) {
            nn::pia::common::Unk_16580b0* p3 = p2->field_8;
            p2->field_0 = 0;
            p2->field_8 = nullptr;
            reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_20)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_20)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(field_34 + reinterpret_cast<u64>(p2)));
            p2 = p3;
        }
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_8)->Unk_16580b0_init();
        void* p4 = field_48;
        if (p4 == nullptr) {
            field_48 = nullptr;
            return;
        }
        p5 = p4;
    } else {
        p5 = p0;
    }
    Unk_17163e0(p5);
    Unk_1716390(p5);
    field_48 = nullptr;
}

// 0x71016cdec0
Unk_245ca48::~Unk_245ca48() {
    reinterpret_cast<nn::pia::transport::StationLocation*>(field_8)->~StationLocation();
}

// 0x71016cdf70
Unk_245ca80::~Unk_245ca80() {
    reinterpret_cast<nn::pia::transport::StationLocation*>(field_778)->~StationLocation();
    reinterpret_cast<nn::pia::transport::StationLocation*>(field_6f8)->~StationLocation();
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_6d8)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_6b8)->~Unk_1652c70();
}

// 0x71016ce550
Unk_245cb18::~Unk_245cb18() {
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_6d8)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_6b8)->~Unk_1652c70();
}

// 0x71016cf350
Unk_245cc48::~Unk_245cc48() {
    nn::pia::common::Unk_16580b0* p0 = field_10;
    nn::pia::common::Unk_16580b0* p1 = p0;
    while (p1 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_8)) {
        nn::pia::common::Unk_16580b0* p2 = p1->field_8;
        p1->field_0 = 0;
        p1->field_8 = nullptr;
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_20)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_20)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(field_34 + reinterpret_cast<u64>(p1)));
        p1 = p2;
    }
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_8)->Unk_16580b0_init();
}
