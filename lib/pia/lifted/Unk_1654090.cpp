// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct MonitoringDataSendJob; } } }
namespace nn { namespace pia { namespace common { struct MonitoringServerAddressResolveJob; } } }
namespace pead { struct DelegateThread; }
namespace pead { struct Event; }
struct nn::pia::common::MonitoringServerAddressResolveJob {
    void Unk_16554d0();
};
struct nn::pia::common::MonitoringDataSendJob {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    void Unk_1655030();
};
struct Unk_1654100_Self {
    void* field_0;
    void* field_8;
    void* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x88];
    u8 field_b0[0x4b8];
    bool field_568;
    u8 _569[0x7];
    u8 field_570[0x20];
    u16 field_590;
};
PKMN_OFFSET_ASSERT(Unk_1654100_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1654100_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1654100_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1654100_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1654100_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1654100_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1654100_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_1654100_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_1654100_Self, field_590, 0x590);
struct nn::pia::Unk_1652c70 {
    void Unk_16538d0();
};
struct Unk_1657ed0_Self {
    u64 _0[0x4];
    u8 field_20[0x100];
    u8 field_120[0x48];
    u8 field_168;
};
PKMN_OFFSET_ASSERT(Unk_1657ed0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1657ed0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1657ed0_Self, field_168, 0x168);
struct pead::Event {
    void Unk_1721720();
    ~Event();
};
struct pead::DelegateThread {
    ~DelegateThread();
};
void* Unk_1653ee0(void*);
void Unk_17163e0(void*);
u64 Unk_1716390(void*);
extern void* Unk_27f9db8;
extern void* Unk_27f9dc0;
extern "C" void* memset(void*, int, unsigned long);
void Unk_1721e20(void*);

// 0x7101654090
void* Unk_1654090() {
    void* p0 = Unk_27f9db8;
    void* p1;
    if (p0 != nullptr) {
        void* r0 = Unk_1653ee0(p0);
        Unk_27f9db8 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    void* p2 = Unk_27f9dc0;
    if (p2 == nullptr) {
        return p1;
    }
    Unk_17163e0(p2);
    u64 r1 = Unk_1716390(p2);
    Unk_27f9dc0 = nullptr;
    return reinterpret_cast<void*>(r1);
}

// 0x7101654100
void Unk_1654100(void* a0) {
    Unk_1654100_Self* self = static_cast<Unk_1654100_Self*>(a0);
    reinterpret_cast<nn::pia::common::MonitoringServerAddressResolveJob*>(self->field_b0)->Unk_16554d0();
    reinterpret_cast<nn::pia::common::MonitoringDataSendJob*>(&self->field_20)->Unk_1655030();
    reinterpret_cast<nn::pia::common::MonitoringDataSendJob*>(&self->field_20)->vf2(0);
    memset(self->field_0, 0, 0x720);
    memset(self->field_8, 0, 0x760);
    memset(self->field_10, 0, 0x2750);
    self->field_18 = 0x400000000;
    self->field_568 = false;
    self->field_590 = 0;
    reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_570)->Unk_16538d0();
}

// 0x7101657ed0
void Unk_1657ed0(void* a0) {
    Unk_1657ed0_Self* self = static_cast<Unk_1657ed0_Self*>(a0);
    self->field_168 = 1;
    reinterpret_cast<pead::Event*>(self->field_120)->Unk_1721720();
    Unk_1721e20(reinterpret_cast<pead::DelegateThread*>(self->field_20));
    reinterpret_cast<pead::Event*>(self->field_120)->~Event();
    reinterpret_cast<pead::DelegateThread*>(self->field_20)->~DelegateThread();
}
