// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace nex { struct NatDetectionJob; } } }
struct Unk_16c8ff0_Self_190;
struct Unk_16c8ff0_Self_198;
struct Unk_16c8ff0_Self_200;
struct Unk_245c7a8_0 {
    virtual ~Unk_245c7a8_0() {}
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
};
struct Unk_245c7a8 : Unk_245c7a8_0 {
    ~Unk_245c7a8();
    u8 _8[0x10];
    u64 field_18;
    u8 _20[0x28];
    u8 field_48[0x20];
    u8 field_68[0x20];
    u8 field_88[0x20];
    u8 field_a8[0x30];
    u8 field_d8[0x40];
    u8 field_118[0x40];
    u8 field_158[0x38];
    Unk_16c8ff0_Self_190* field_190;
    Unk_16c8ff0_Self_198* field_198;
    u8 field_1a0[0x30];
    u8 field_1d0[0x30];
    Unk_16c8ff0_Self_200* field_200;
    u8 field_208[0x30];
    u8 field_238[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_238, 0x238);
struct Unk_16c8ff0_Self_200 {
    virtual void vf0();
};
struct Unk_16c8ff0_Self_190 {
    virtual void vf0();
};
struct Unk_16c8ff0_Self_198 {
    virtual void vf0();
};
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_245c828 {
    virtual ~Unk_245c828();
    virtual void vf2();
    Unk_245c828() {}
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
    u8 field_8[0x18];
    u8 field_20[0x20];
    u8 field_40[0x5c8];
    u8 field_608[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245c860, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_245c860, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_245c860, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_245c860, field_608, 0x608);
struct nn::pia::nex::NatDetectionJob {
    ~NatDetectionJob();
};
void Unk_1716390(void*);
void Unk_1655170_update(u64);
void Unk_165af80_update(u64);

// 0x71016c8ff0
Unk_245c7a8::~Unk_245c7a8() {
    Unk_16c8ff0_Self_200* p0 = field_200;
    if (p0 != nullptr) {
        p0->vf0();
        Unk_1716390(p0);
        field_200 = nullptr;
    }
    Unk_16c8ff0_Self_190* p1 = field_190;
    if (p1 != nullptr) {
        p1->vf0();
        Unk_1716390(p1);
        field_190 = nullptr;
    }
    Unk_16c8ff0_Self_198* p2 = field_198;
    if (p2 != nullptr) {
        p2->vf0();
        Unk_1716390(p2);
        field_198 = nullptr;
    }
    field_18 = 0;
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_238)->~Unk_1652c70();
    Unk_1655170_update(reinterpret_cast<u64>(field_208));
    void* p3 = field_1a0;
    Unk_1655170_update(reinterpret_cast<u64>(field_1d0));
    Unk_1655170_update(reinterpret_cast<u64>(p3));
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_158)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_118)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_d8)->~Unk_1652c70();
    nn::pia::Unk_1652c70* p4 = reinterpret_cast<nn::pia::Unk_1652c70*>(field_48);
    new (reinterpret_cast<u8*>(this) + 0x38) Unk_245c828;
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_a8)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_88)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_68)->~Unk_1652c70();
    p4->~Unk_1652c70();
}

// 0x71016cac00
Unk_245c860::~Unk_245c860() {
    reinterpret_cast<nn::pia::nex::NatDetectionJob*>(field_608)->~NatDetectionJob();
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_40)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_20)->~Unk_1652c70();
    Unk_165af80_update(reinterpret_cast<u64>(field_8));
}
