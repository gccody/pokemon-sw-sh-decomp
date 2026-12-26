// Scope: common
// Pia's host migration job (as in lib/pia/Unk_16b5e60.cpp): how it's started.
#include <pia/common/Unk_165e060.h>

#include <string.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

namespace nn {
namespace pia {
namespace common {
class Unk_1655760 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(bool start);

    bool Unk_16559c0();  // whether it runs
};
}  // namespace common
}  // namespace pia
}  // namespace nn
using nn::pia::common::Unk_1655760;

struct Unk_165c600;
struct Unk_16a7a50;
struct Unk_16a7ea0;
struct Unk_16a80b0;
struct Unk_16a8370;
struct Unk_16a8390;
struct Unk_174de50;
struct Unk_16bcaa0_Job;
class Unk_16bd550 {
public:
    Unk_165e060 Unk_16bff90(u8 station);
};

// What the mesh's listener is told.
struct Unk_16b5880_Event {
    Unk_16b5880_Event(u32 kind, u8 station, u64 value) : field_0(kind), field_4(station), field_8(value) {}

    u32 field_0;
    u8 field_4;
    u64 field_8;
};
struct Unk_16b5880_Listener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(const Unk_16b5880_Event& event);
};
struct Unk_16b5880_Protocol {
    u8 _0[0x64];
    bool field_64;
};
struct Unk_16b5880_Mesh {
    u8 _0[8];
    Unk_1655760* field_8;  // the job that leaves the mesh
    Unk_1655760* field_10;
    u8 _18[8];
    Unk_1655760* field_20;  // the job that updates it
    u8 _28[8];
    Unk_16b5880_Protocol* field_30;
    u8 _38[0x70];
    u16 field_a8;  // how many stations there can be
    u8 _aa[0x76];
    Unk_16b5880_Listener* field_120;
};
PKMN_OFFSET_ASSERT(Unk_16b5880_Mesh, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16b5880_Mesh, field_120, 0x120);

struct Unk_16b5880_Station {
    u8 _0[0x38];
    u8 field_38;  // its index
    u8 _39[0xf];
    u32 field_48;  // its state
};
PKMN_OFFSET_ASSERT(Unk_16b5880_Station, field_48, 0x48);
struct Unk_16b5880_Node {
    Unk_16b5880_Node* field_0;
    Unk_16b5880_Node* field_8;  // the next one
    Unk_16b5880_Station* field_10;
};
struct Unk_16b5880_Manager {
    u8 _0[0x18];
    Unk_16b5880_Node field_18;  // the stations
    u8 _30[0x68];
    Unk_16b5880_Station* field_98;  // this station
};
PKMN_OFFSET_ASSERT(Unk_16b5880_Manager, field_98, 0x98);

extern Unk_16b5880_Mesh* Unk_27fb2d8;
extern Unk_174de50* Unk_27fc2d8;
void Unk_165c600_call(Unk_165c600*);
bool Unk_16a5480(void* mesh, u8 index);
void Unk_16a54e0(void* mesh, u8 index);
void Unk_16a5730(void* mesh, u32, u8);
u8 Unk_16a65e0(Unk_16a8390*);
u8 Unk_16a7a50_get(const Unk_16a7a50*);
void Unk_16a7e70_update(u64);
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
s32 Unk_16a8010(Unk_16a8390*);
u32 Unk_16a80b0_get(const Unk_16a80b0*);
Unk_16bd550* Unk_16a8370_get(const Unk_16a8370*);
void Unk_16a1c50(void*, Unk_165e060);
void Unk_16bcaa0(Unk_16bcaa0_Job*);
Unk_16b5880_Manager* Unk_174de50_get(const Unk_174de50*);

template <typename T, typename U>
inline T* Unk_As(U* object) {
    return reinterpret_cast<T*>(object);
}
inline u64 Unk_Now() {
    u64 now = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&now));
    return now;
}

struct Unk_16b5880_Self : public Unk_1655760 {
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual bool vf11(bool, u32);
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(u8 station);
    virtual bool vf15(bool, u16 count);

    void Unk_End() {
        field_78 = Unk_Now() - field_70;
        field_82 = Unk_16a65e0(Unk_As<Unk_16a8390>(Unk_27fb2d8));
        vf13();
        Unk_16a7e70_update(reinterpret_cast<u64>(Unk_27fb2d8));
    }
    void Unk_Clear() {
        memset(field_91, 0, sizeof(field_91));
        field_b1 = false;
        field_b2 = false;
        field_b3 = 0xfd;
        field_b8 = 0;
        field_c0 = false;
        field_c1 = false;
        field_c2 = false;
        field_90 = 0xfd;
        field_86 = 0xfd;
        field_88 = 0;
    }

    u8 _8[0x68];
    u64 field_70;  // when it started
    u64 field_78;  // how long it took
    u8 field_80;   // how often there was one
    u8 field_81;   // how many stations there were
    u8 field_82;   // and how many were left
    u8 field_83;
    bool field_84;  // whether it runs
    bool field_85;
    u8 field_86;  // the old host
    u64 field_88;
    u8 field_90;  // the station that is to be host
    u8 field_91[0x20];
    bool field_b1;
    bool field_b2;
    u8 field_b3;  // the station that has greeted: 0xfd for none
    u64 field_b8;
    bool field_c0;
    bool field_c1;
    bool field_c2;
    u8 _c3[2];
    u8 field_c5[0x23];  // the stations in order
    u32 field_e8;
    u32 field_ec;
};
PKMN_OFFSET_ASSERT(Unk_16b5880_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16b5880_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_16b5880_Self, field_e8, 0xe8);

// 0x71016b5880
bool Unk_16b5880(void* a0, bool a1, u32 a2) {
    auto* self = static_cast<Unk_16b5880_Self*>(a0);
    if (self->field_84) {
        if (!self->field_c1) {
            self->field_85 = true;
            return false;
        }
        if (self->Unk_16559c0()) self->vf2(false);
        self->Unk_End();
    }
    if (Unk_27fb2d8->field_10->Unk_16559c0()) return false;
    if (Unk_27fb2d8->field_30->field_64) return false;
    if (Unk_27fb2d8->field_8->Unk_16559c0()) {
        if (Unk_27fb2d8->field_120 != nullptr) {
            Unk_27fb2d8->field_120->vf2(Unk_16b5880_Event(0x13, 0xfd, 0));
            return false;
        }
        Unk_16a1c50(Unk_27fb2d8->field_8, Unk_165e060Value<0x6439>());
        Unk_27fb2d8->field_8->vf2(true);
        Unk_16bcaa0(Unk_As<Unk_16bcaa0_Job>(Unk_27fb2d8->field_20));
        Unk_27fb2d8->field_20->vf2(true);
        return false;
    }
    if (Unk_16a80b0_get(Unk_As<const Unk_16a80b0>(Unk_27fb2d8)) != 1) return false;
    if (Unk_16a7ea0_get(Unk_As<const Unk_16a7ea0>(Unk_27fb2d8)) > 0x1f) return false;
    self->Unk_Clear();
    self->vf2(true);
    if (!self->vf11(a1, a2)) return false;
    Unk_16bd550* routes = Unk_16a8370_get(Unk_As<const Unk_16a8370>(Unk_27fb2d8));
    if (routes != nullptr) {
        const u8 host = Unk_16a7a50_get(Unk_As<const Unk_16a7a50>(Unk_27fb2d8));
        if (host <= 0x1f) routes->Unk_16bff90(host);
    }
    self->field_70 = Unk_Now();
    self->field_78 = 0;
    self->field_81 = Unk_16a65e0(Unk_As<Unk_16a8390>(Unk_27fb2d8));
    self->field_82 = 0xff;
    self->field_83 = 0;
    self->field_84 = true;
    self->field_85 = false;
    ++self->field_80;
    Unk_16a5730(Unk_27fb2d8, 4, 0xfd);
    return true;
}

// 0x71016b6df0
bool Unk_16b6df0(void* a0, bool a1, void* order, u32 a3, u32 a4) {
    auto* self = static_cast<Unk_16b5880_Self*>(a0);
    if (self->field_84) {
        if (!self->field_c1) {
            self->field_85 = true;
            return false;
        }
        if (self->Unk_16559c0()) self->vf2(false);
        self->Unk_End();
    }
    if (Unk_27fb2d8->field_10->Unk_16559c0()) return false;
    if (Unk_27fb2d8->field_30->field_64) return false;
    if (Unk_27fb2d8->field_8->Unk_16559c0()) {
        if (Unk_16a8010(Unk_As<Unk_16a8390>(Unk_27fb2d8)) <= 2) {
            if (Unk_27fb2d8->field_120 != nullptr) {
                Unk_27fb2d8->field_120->vf2(Unk_16b5880_Event(0x13, 0xfd, 0));
                return false;
            }
            Unk_16a1c50(Unk_27fb2d8->field_8, Unk_165e060Value<0x6439>());
            Unk_27fb2d8->field_8->vf2(true);
            Unk_16bcaa0(Unk_As<Unk_16bcaa0_Job>(Unk_27fb2d8->field_20));
            Unk_27fb2d8->field_20->vf2(true);
            return false;
        }
    } else if (Unk_16a80b0_get(Unk_As<const Unk_16a80b0>(Unk_27fb2d8)) != 1) {
        return false;
    }
    if (Unk_16a7ea0_get(Unk_As<const Unk_16a7ea0>(Unk_27fb2d8)) > 0x1f) return false;
    Unk_16b5880_Manager* manager = Unk_174de50_get(Unk_27fc2d8);
    for (Unk_16b5880_Node* it = manager->field_18.field_8; it != &manager->field_18; it = it->field_8) {
        if ((it->field_10 == manager->field_98 || it->field_10->field_48 == 5) &&
            Unk_16a5480(Unk_27fb2d8, it->field_10->field_38)) {
            continue;
        }
        if (Unk_16a5480(Unk_27fb2d8, it->field_10->field_38)) {
            Unk_16a54e0(Unk_27fb2d8, it->field_10->field_38);
        }
        it->field_10->field_48 = 6;
    }
    self->Unk_Clear();
    if (order != nullptr) {
        memcpy(self->field_c5, order, Unk_27fb2d8->field_a8);
        self->field_e8 = a3;
        self->field_ec = a4;
    } else {
        self->field_e8 = 0;
        self->field_ec = 0;
    }
    self->vf2(true);
    if (!self->vf15(a1, Unk_27fb2d8->field_a8)) return false;
    Unk_16bd550* routes = Unk_16a8370_get(Unk_As<const Unk_16a8370>(Unk_27fb2d8));
    if (routes != nullptr) {
        const u8 host = Unk_16a7a50_get(Unk_As<const Unk_16a7a50>(Unk_27fb2d8));
        if (host <= 0x1f) routes->Unk_16bff90(host);
    }
    self->field_70 = Unk_Now();
    self->field_78 = 0;
    self->field_81 = Unk_16a65e0(Unk_As<Unk_16a8390>(Unk_27fb2d8));
    self->field_82 = 0xff;
    self->field_83 = 0;
    self->field_84 = true;
    self->field_85 = false;
    ++self->field_80;
    Unk_16a5730(Unk_27fb2d8, 4, 0xfd);
    return true;
}
