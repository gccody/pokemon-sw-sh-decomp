// Scope: common
// The mesh a session is of (Unk_16a8390, a placeholder: it has no RTTI): what it is made of, the
// stations that join and leave it, and who may. The objects it asks for come from the session's
// factory (Unk_174e330_get).
#include <string.h>

#include <pia/common/Unk_16c1200.h>
#include <pia/common/Unk_169cfe0.h>
#include <pia/common/Unk_1716330.h>
#include <pia/common/Unk_16998e0.h>
#include <pia/common/Unk_17273b0_entry.h>
#include <pia/common/Unk_173d9d0.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::Unk_165fb30;
using nn::pia::transport::ProtocolManager;

struct Unk_1749d80;
struct Unk_174de50;
struct Unk_174de60;
struct Unk_174e330;
struct Unk_165c080_arg0;
class Unk_165c180;
struct Unk_16c1c20;

namespace nn {
class Result;
namespace account {
struct Uid {
    u64 data[2];
};
struct Nickname {
    char name[33];
};
void Initialize();
Result GetUserExistence(bool* exists, const Uid& user);
Result GetNickname(Nickname* name, const Uid& user);
}  // namespace account
namespace friends {
struct PlayHistoryRegistrationKey {
    u8 data[0x40];
};
Result GetPlayHistoryRegistrationKey(PlayHistoryRegistrationKey* key, const account::Uid& user,
                                     bool local);
}  // namespace friends

namespace pia {
namespace transport {
// RTTI: N2nn3pia9transport15StationLocationE
class StationLocation {
public:
    StationLocation();
    virtual ~StationLocation();

    u8 _8[0x78];
};
PKMN_SIZE_ASSERT(StationLocation, 0x80);

// RTTI: N2nn3pia9transport7StationE
class Station {
public:
    void Unk_17495e0();

    u8 _0[0x10];
    Unk_165fb30 field_10;
    u8 field_38;  // its index
    u8 _39[7];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Station, field_10, 0x10);
PKMN_OFFSET_ASSERT(Station, field_38, 0x38);
PKMN_OFFSET_ASSERT(Station, field_40, 0x40);

// RTTI: N2nn3pia9transport14StationManagerE
class StationManager {
public:
    struct Node {
        Node* field_0;
        Node* field_8;  // the next one
        Station* field_10;
    };
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(Station* station);  // takes it out
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Station* vf9(u8 index);

    u8 _8[0x10];
    Node field_18;
};
PKMN_OFFSET_ASSERT(StationManager, field_18, 0x18);

// What Unk_27fc2d8 is.
class Unk_174c9f0 {
public:
    Unk_165e060 Unk_174d6a0(const Unk_1652940& address);
};
}  // namespace transport

namespace mesh {
// lib/pia/common/Unk_16c1a70.cpp
class SyncClockProtocol {
public:
    SyncClockProtocol();
    virtual ~SyncClockProtocol();

    u8 _8[0x40];
    u8 field_48[0x58];
};
PKMN_SIZE_ASSERT(SyncClockProtocol, 0xa0);
}  // namespace mesh
}  // namespace pia
}  // namespace nn

using nn::pia::mesh::SyncClockProtocol;
using nn::pia::transport::Station;
using nn::pia::transport::StationLocation;
using nn::pia::transport::StationManager;

// What the protocols are told of (as in lib/pia/Unk_16b6870.cpp).
struct Unk_173e0c0_arg1 {
    Unk_173e0c0_arg1(u32 kind, const Unk_165fb30& address, u64 value)
        : field_0(kind), field_8(address), field_30(value) {}

    u32 field_0;
    Unk_165fb30 field_8;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_173e0c0_arg1, field_30, 0x30);

// This station (Unk_174de60_get).
struct Unk_16a8390_Own {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_165e060 vf5(Station* station, StationLocation* location);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
};

struct Unk_16a8390_Part20;
struct Unk_16a8390_Part38;
// What makes the parts of a mesh and takes them back.
struct Unk_16a8390_Factory {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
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
    virtual u32 vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual bool vf34();
    virtual bool vf35();
    virtual bool vf36();
    virtual void* vf37();
    virtual void* vf38();
    virtual void* vf39();
    virtual nn::pia::common::Unk_1655760* vf40();
    virtual Unk_16a8390_Part20* vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44(void* part);
    virtual void vf45(void* part);
    virtual void vf46(void* part);
    virtual void vf47(nn::pia::common::Unk_1655760* part);
    virtual void vf48(Unk_16a8390_Part20* part);
    virtual void vf49();
    virtual void vf50();
    virtual Unk_16a8390_Part38* vf51();
    virtual void* vf52();
    virtual void vf53(Unk_16a8390_Part38* part);
    virtual void vf54(nn::pia::common::Unk_1655760* part);
};

// What a listener is told: what happened, and to which station.
struct Unk_16a8390_Event {
    Unk_16a8390_Event(u32 kind, u8 station, u64 value)
        : field_0(kind), field_4(station), field_8(value) {}

    u32 field_0;
    u8 field_4;
    u64 field_8;
};
struct Unk_16a8390_Listener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(const Unk_16a8390_Event* event);
};

// The parts that the mesh makes itself, by their vtables.
class Unk_245c1c8 {
public:
    Unk_245c1c8();
    virtual ~Unk_245c1c8();

    u8 _8[0x58];
    u32 field_60;
    u8 _64[0x5c];
};
PKMN_OFFSET_ASSERT(Unk_245c1c8, field_60, 0x60);
PKMN_SIZE_ASSERT(Unk_245c1c8, 0xc0);
class Unk_245b8d8 : public nn::pia::common::Unk_1655760 {
public:
    Unk_245b8d8();
    ~Unk_245b8d8() override;

    u8 _28[0x68];
};
PKMN_SIZE_ASSERT(Unk_245b8d8, 0x90);
class Unk_245c0b8 {
public:
    Unk_245c0b8();
    virtual ~Unk_245c0b8();

    u8 _8[0x60];
};
PKMN_SIZE_ASSERT(Unk_245c0b8, 0x68);
class Unk_16a8390_Part48 {
public:
    virtual ~Unk_16a8390_Part48();

    u8 _8[0x70];
    u32 field_78;  // a bit for each station
};
PKMN_OFFSET_ASSERT(Unk_16a8390_Part48, field_78, 0x78);
class Unk_245c288 : public Unk_16a8390_Part48 {
public:
    Unk_245c288();
    ~Unk_245c288() override;

    u64 field_80;
};
PKMN_SIZE_ASSERT(Unk_245c288, 0x88);
void Unk_16bd500(void*);
struct Unk_16bd550 {
    Unk_16bd550() { Unk_16bd500(this); }
    Unk_165e060 Unk_16bd550_(u32 stations, bool a2);

    u8 _0[0x58];
};
struct Unk_169c920_Self {
    Unk_169c920_Self();

    u8 _0[0x8e98];
};

// The parts that come from the factory.
struct Unk_16a8390_Part38 {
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
    virtual bool vf10();
};
struct Unk_16a8390_Part20 {
    void Unk_SetTime(s32 time) { field_64 = time; }

    u8 _0[0x64];
    s32 field_64;
};

// Its protocols, by their vtables.
class Unk_245bd08 {
public:
    Unk_245bd08();
    virtual ~Unk_245bd08();
    void Unk_SetTime(s32 time) {
        field_68 = time;
        field_6c = time / 2;
    }

    u8 _8[0x60];
    s32 field_68;
    s32 field_6c;
    u8 _70[0x50];
};
PKMN_OFFSET_ASSERT(Unk_245bd08, field_68, 0x68);
PKMN_SIZE_ASSERT(Unk_245bd08, 0xc0);
class Unk_24600a8 {
public:
    Unk_24600a8();
    virtual ~Unk_24600a8();

    u8 _8[0x110];
};
PKMN_SIZE_ASSERT(Unk_24600a8, 0x118);

// The manager of the protocols, as what makes one uses it.
class Unk_24592d8;
struct Unk_17162d0_Result;
struct Unk_173d6d0 {
    void Unk_173d6d0_free(Unk_24592d8* protocol);
    Unk_17162d0_Result* Unk_173d700(u32 size);
    u32 Unk_173d790(Unk_24592d8* protocol, u64 id);
};
extern const u32 Unk_1f452f4;  // no protocol

struct Unk_16a44d0_Config {
    Unk_16a8390_Factory* field_0;
    bool field_8;
    bool field_9;
};

struct Unk_16a8390;
struct Unk_27fc2d8_Data {
    u8 _0[0x10];
    ProtocolManager field_10;
    u8 _60[0x10];
    u16 field_70;  // the most stations
    u8 _72;
    bool field_73;
};
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data, field_73, 0x73);

extern Unk_16a8390* Unk_27fb2d8;
extern Unk_27fc2d8_Data* Unk_27fc2d8;
extern void* Unk_27fb2e0;  // the memory the mesh is in
extern bool Unk_27fb2e8;
// What the mesh does is counted here.
struct Unk_27fa8b8_Data {
    u8 _0[0xdc];
    s32 field_dc;
    u16 field_e0;
    u8 _e2[0x32];
    bool field_114;
    u8 field_115;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_114, 0x114);
extern Unk_27fa8b8_Data Unk_27fa8b8;
extern u8 Unk_27fac38[];

StationManager* Unk_174de50_get(const Unk_174de50*);
Unk_16a8390_Own* Unk_174de60_get(const Unk_174de60*);
Unk_16a8390_Factory* Unk_174e330_get(const Unk_174e330*);
u64 Unk_1749d80_get(const Unk_1749d80*);
Unk_165e060 Unk_174e000(void*, void*, u8);
Unk_165e060 Unk_174e1a0(void*, Unk_165e060);
void Unk_174e2e0(void*);
Unk_165e060 Unk_16b02f0(u64, void*);
void Unk_1716390(void*);
void Unk_1658470(void*);
void Unk_1659e90(void*);
void* Unk_16540f0_get();
void Unk_1654100(void*);
void Unk_169cb10(void*);
void Unk_169cb80(void*);
void Unk_169d1d0_call(void*);
void Unk_169dec0(void*);
void Unk_16a2f60(void*, u8);
u8 Unk_16a7010(void*);
void Unk_16ab2e0(void*);
void Unk_16aff40(void*);
void Unk_16bd540_update(u64);
void Unk_16bda40(void*);
void Unk_16c0410_update(u64);
void Unk_16c0920(void*);
void Unk_16c1c20_set(Unk_16c1c20*);
void Unk_17367f0(void*);
struct Unk_16b7b10;
struct Unk_16bcc90;
struct Unk_16c0ab0_arg0;
class Unk_2457030 {
public:
    Unk_2457030(void* text);

    u64 field_0[4];
};
u32 Unk_165c080(const Unk_165c080_arg0*);
u32 Unk_165c180_get(const Unk_165c180*);
void Unk_16672c0(void*);
Unk_165e060 Unk_169cbf0(void*, u16);
void Unk_169cd30(void*, void*);
Unk_165e060 Unk_169cfe0(const Unk_169cfe0_Players*, Unk_169cfe0_Players*);
bool Unk_16a2580(void*);
void Unk_16a4d70(void*);
bool Unk_16a83e0_get();
Unk_165e060 Unk_16ab000(void*);
void Unk_16b7b10_set(Unk_16b7b10*);
void Unk_16bcc90_set(Unk_16bcc90*);
void Unk_16bd500(void*);
void Unk_16bfe40(void*, u16);
void Unk_16bfe60(void*, u32);
void Unk_16c01e0(void*);
void Unk_16c03f0(void*);
Unk_165e060 Unk_16c0420(Unk_16c0ab0_arg0*, u32);
u64 Unk_17163e0(void*);
Unk_165e060 Unk_17366a0(void*);
Unk_165e060 Unk_17369b0(void*, u32, u32, bool, u32);
Unk_165e060 Unk_174d840(void*, u64);
Unk_165e060 Unk_174dbb0(void*, u32);

inline StationManager* Unk_Stations() {
    return Unk_174de50_get(reinterpret_cast<const Unk_174de50*>(Unk_27fc2d8));
}
inline Unk_16a8390_Own* Unk_Own() {
    return Unk_174de60_get(reinterpret_cast<const Unk_174de60*>(Unk_27fc2d8));
}

// The bit of a station.
inline u32 Unk_16a5480_bit(u8 index) {
    u32 bit = 1;
    for (u16 i = 0; i < index; ++i) {
        bit <<= 1;
    }
    return bit;
}

struct Unk_16a8390 {
    void Unk_CallBack(u32 kind, u8 index) {
        if (field_58 != nullptr) {
            u64 station;
            Unk_174e000(Unk_27fc2d8, &station, index);
            field_58(kind, station);
        }
    }
    void Unk_Tell(u32 kind, u8 station, u64 value = 0) {
        if (field_120 != nullptr) {
            Unk_16a8390_Event event(kind, station, value);
            field_120->vf2(&event);
        }
    }
    bool Unk_IsBusy() const {
        bool busy = false;
        if (field_10 != nullptr) busy = field_10->Unk_16559c0();
        if (field_40 != nullptr) busy |= field_40->Unk_16559c0();
        if (field_28 != nullptr) busy |= field_28->Unk_16559c0();
        return busy;
    }
    bool Unk_IsHost() const {
        if (field_ac >= 0x20) return false;
        return field_ac == field_ab;
    }

    void* field_0;
    void* field_8;
    nn::pia::common::Unk_1655760* field_10;
    Unk_245c1c8* field_18;
    Unk_16a8390_Part20* field_20;
    Unk_245b8d8* field_28;
    Unk_245c0b8* field_30;
    Unk_16a8390_Part38* field_38;
    nn::pia::common::Unk_1655760* field_40;
    Unk_16a8390_Part48* field_48;
    void* field_50;
    void (*field_58)(u32 kind, u64 station);
    u8 _60[0x18];
    u32 field_78;  // the mesh protocol's id
    Unk_245bd08* field_80;
    u32 field_88;  // the clock protocol's id
    SyncClockProtocol* field_90;
    u32 field_98;  // the third protocol's id
    Unk_24600a8* field_a0;
    u16 field_a8;  // the most stations
    bool field_aa;
    u8 field_ab;  // the host
    u8 field_ac;  // this station
    u32 field_b0;
    u32 field_b4;
    u32 field_b8;
    bool field_bc;
    bool field_bd;  // has the third protocol
    bool field_be;
    bool field_bf;
    bool field_c0;
    bool field_c1;
    u32 field_c4;  // a bit for each station
    u32 field_c8;  // as field_c4
    s32 field_cc;
    u64 field_d0;
    u64 field_d8;
    bool field_e0;
    bool field_e1;
    bool field_e2;
    bool field_e3;
    Unk_1655080 field_e8;
    u64 field_118;
    Unk_16a8390_Listener* field_120;
    bool field_128;
    bool field_129;
    bool field_12a;
    u8 field_12b;  // how many players
    s32 field_12c;
    bool field_130;
    bool field_131;
    bool field_132;
    Unk_17273b0_entry field_138[4];  // the players of this station
    u8 field_358;                    // how many
    Unk_16bd550* field_360;
    void* field_368;
    nn::pia::common::Unk_16c1200* field_370;
    void* field_378;
};
PKMN_OFFSET_ASSERT(Unk_16a8390, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16a8390, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16a8390, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_16a8390, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_16a8390, field_e3, 0xe3);
PKMN_OFFSET_ASSERT(Unk_16a8390, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_16a8390, field_132, 0x132);
PKMN_OFFSET_ASSERT(Unk_16a8390, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_16a8390, field_360, 0x360);
PKMN_SIZE_ASSERT(Unk_16a8390, 0x380);

template <typename T>
inline void Unk_Delete(T*& part) {
    if (part != nullptr) {
        T* old = part;
        old->~T();
        Unk_1716390(old);
        part = nullptr;
    }
}
struct Unk_16c03f0_Self {
    Unk_16c03f0_Self() { Unk_16c03f0(this); }

    u8 _0[0x5e0];
};
void Unk_16a54e0(void*, u8);
void Unk_16a4ec0(void*);

inline void* operator new(size_t, void* memory) noexcept {
    return memory;
}

// Makes a protocol and gives it to the manager; its id.
template <typename T>
inline u32 Unk_AddProtocol(ProtocolManager& manager, u32 id) {
    if (manager.field_28) {
        return 0;
    }
    Unk_173d6d0& protocols = reinterpret_cast<Unk_173d6d0&>(manager);
    T* protocol = reinterpret_cast<T*>(protocols.Unk_173d700(sizeof(T)));
    new (protocol) T;
    const u32 added = protocols.Unk_173d790(reinterpret_cast<Unk_24592d8*>(protocol), id);
    if (added == Unk_1f452f4) {
        protocol->~T();
        protocols.Unk_173d6d0_free(reinterpret_cast<Unk_24592d8*>(protocol));
    }
    return added;
}
Unk_165e060 Unk_16a46b0(Unk_16a8390* self, const Unk_16a44d0_Config* config, bool a2);

// Unmakes a mesh that couldn't be made.
inline Unk_165e060 Unk_GiveUp(const Unk_165e060& result) {
    Unk_16a4ec0(Unk_27fb2d8);
    Unk_27fb2d8 = nullptr;
    if (Unk_27fb2e0 != nullptr) {
        void* old = Unk_27fb2e0;
        Unk_17163e0(old);
        Unk_1716390(old);
    }
    Unk_27fb2e0 = nullptr;
    return result;
}

// 0x71016a44d0: makes the mesh.
// NON_MATCHING: the original stores Unk_27fa8b8's field_114 before the result's value.
Unk_165e060 Unk_16a44d0(const Unk_16a44d0_Config* config) {
    if (Unk_27fc2d8 == nullptr) {
        return Unk_165e060Value<0x10c08>();
    }
    if (config->field_0 == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    bool valid = false;
    if (config->field_8 || !Unk_27fb2e8) {
        valid = true;
    }
    if (config->field_8 && !config->field_0->vf8()) {
        valid = false;
    }
    if (!valid) {
        return Unk_165e060Value<0x10c07>();
    }
    if (Unk_27fb2d8 != nullptr) {
        return Unk_165e060Value<0x10c0f>();
    }
    void* memory = Unk_NewCleared(sizeof(Unk_16a8390), 8);
    Unk_27fb2e0 = memory;
    if (memory == nullptr) {
        return Unk_165e060Value<0x10c01>();
    }
    Unk_16a4d70(memory);
    Unk_16a8390* mesh = static_cast<Unk_16a8390*>(memory);
    Unk_27fb2d8 = mesh;
    {
        Unk_165e060 result = Unk_16a46b0(mesh, config, Unk_27fb2e8);
        if (result.m_Value != 0) {
            return Unk_GiveUp(result);
        }
    }
    Unk_27fa8b8.field_114 = config->field_8;
    return Unk_165e060Value<0>();
}

// 0x71016a46b0: makes its protocols and its parts.
Unk_165e060 Unk_16a46b0(Unk_16a8390* self, const Unk_16a44d0_Config* config, bool a2) {
    Unk_27fc2d8_Data* transport = Unk_27fc2d8;
    ProtocolManager& protocols = transport->field_10;
    self->field_78 = Unk_AddProtocol<Unk_245bd08>(protocols, 0x18000000);
    self->field_80 = reinterpret_cast<Unk_245bd08*>(
        protocols.Unk_173db30(Unk_173db30_arg1{self->field_78}, 0x18));
    Unk_16ab000(self->field_80);
    self->field_88 = Unk_AddProtocol<SyncClockProtocol>(protocols, 0x1c000000);
    self->field_90 = reinterpret_cast<SyncClockProtocol*>(
        protocols.Unk_173db30(Unk_173db30_arg1{self->field_88}, 0x1c));
    self->field_bd = config->field_9;
    if (self->field_bd) {
        self->field_98 = Unk_AddProtocol<Unk_24600a8>(protocols, 0x54000002);
        self->field_a0 = reinterpret_cast<Unk_24600a8*>(
            protocols.Unk_173db30(Unk_173db30_arg1{self->field_98}, 0x54));
        Unk_17366a0(self->field_a0);
    }
    self->field_a8 = Unk_27fc2d8->field_70 < 0x20 ? Unk_27fc2d8->field_70 : 0x20;
    self->field_bf = config->field_0->vf34();
    if (self->field_0 == nullptr) {
        self->field_0 = config->field_0->vf37();
    }
    if (self->field_8 == nullptr) {
        self->field_8 = config->field_0->vf38();
    }
    if (self->field_10 == nullptr) {
        self->field_10 = config->field_0->vf40();
    }
    if (self->field_18 == nullptr) {
        self->field_18 = new (Unk_1652bd0()) Unk_245c1c8;
    }
    if (self->field_20 == nullptr) {
        self->field_20 = config->field_0->vf41();
    }
    if (self->field_28 == nullptr) {
        self->field_28 = new (Unk_1652bd0()) Unk_245b8d8;
    }
    if (self->field_30 == nullptr) {
        self->field_30 = new (Unk_1652bd0()) Unk_245c0b8;
    }
    self->field_bc = config->field_8;
    if (self->field_bc) {
        self->field_360 = new (Unk_1652bd0()) Unk_16bd550;
        Unk_165e060 result = self->field_360->Unk_16bd550_(self->field_a8, a2);
        Unk_16bfe60(self->field_360, self->field_a8 * self->field_a8);
        Unk_16bfe40(self->field_360, 500);
        self->field_48 = new (Unk_1652bd0()) Unk_245c288;
    } else {
        self->field_48 = nullptr;
    }
    self->field_368 = new (Unk_1652bd0()) Unk_16c03f0_Self;
    if (self->field_368 != nullptr) {
        Unk_16c0420(static_cast<Unk_16c0ab0_arg0*>(self->field_368), self->field_a8 * 2);
    }
    self->field_370 = new (Unk_1652bd0()) nn::pia::common::Unk_16c1200;
    if (self->field_370 != nullptr) {
        self->field_370->Unk_16c1390(self->field_a8);
    }
    self->field_378 = new (Unk_1652bd0()) Unk_169c920_Self;
    if (self->field_378 != nullptr) {
        Unk_169cbf0(self->field_378, self->field_a8);
    }
    self->field_b8 = config->field_0->vf30();
    if (self->field_b8 == 1 || self->field_b8 == 2) {
        self->field_38 = config->field_0->vf51();
        self->field_40 =
            static_cast<nn::pia::common::Unk_1655760*>(config->field_0->vf52());
    } else {
        self->field_38 = nullptr;
        self->field_40 = nullptr;
    }
    if (self->field_50 == nullptr) {
        self->field_50 = config->field_0->vf39();
    }
    Unk_174e1a0(transport, Unk_165e060Value<0>());
    self->field_c0 = config->field_0->vf35();
    self->field_c1 = config->field_0->vf36();
    return Unk_165e060Value<0>();
}

// 0x71016a4ec0: gives its parts back.
void Unk_16a4ec0(void* a0) {
    Unk_16a8390* self = static_cast<Unk_16a8390*>(a0);
    Unk_16a8390_Factory* factory =
        Unk_174e330_get(reinterpret_cast<const Unk_174e330*>(Unk_27fc2d8));
    if (self->field_0 != nullptr) {
        factory->vf44(self->field_0);
        self->field_0 = nullptr;
    }
    if (self->field_8 != nullptr) {
        factory->vf45(self->field_8);
        self->field_8 = nullptr;
    }
    if (self->field_10 != nullptr) {
        factory->vf47(self->field_10);
        self->field_10 = nullptr;
    }
    Unk_Delete(self->field_18);
    if (self->field_20 != nullptr) {
        factory->vf48(self->field_20);
        self->field_20 = nullptr;
    }
    Unk_Delete(self->field_28);
    Unk_Delete(self->field_30);
    if (self->field_38 != nullptr) {
        factory->vf53(self->field_38);
        self->field_38 = nullptr;
    }
    if (self->field_40 != nullptr) {
        factory->vf54(self->field_40);
        self->field_40 = nullptr;
    }
    Unk_Delete(self->field_48);
    if (self->field_360 != nullptr) {
        Unk_16bda40(self->field_360);
        if (self->field_360 != nullptr) {
            Unk_16bd550* old = self->field_360;
            Unk_16bd540_update(reinterpret_cast<u64>(old));
            Unk_1716390(old);
        }
        self->field_360 = nullptr;
    }
    if (self->field_368 != nullptr) {
        Unk_16c0920(self->field_368);
        if (self->field_368 != nullptr) {
            void* old = self->field_368;
            Unk_16c0410_update(reinterpret_cast<u64>(old));
            Unk_1716390(old);
        }
        self->field_368 = nullptr;
    }
    if (self->field_370 != nullptr) {
        self->field_370->Unk_16c12f0();
        if (self->field_370 != nullptr) {
            nn::pia::common::Unk_16c1200* old = self->field_370;
            old->~Unk_16c1200();
            Unk_1716390(old);
        }
        self->field_370 = nullptr;
    }
    if (self->field_378 != nullptr) {
        Unk_169cb80(self->field_378);
        if (self->field_378 != nullptr) {
            void* old = self->field_378;
            Unk_169cb10(old);
            Unk_1716390(old);
        }
        self->field_378 = nullptr;
    }
    if (self->field_50 != nullptr) {
        factory->vf46(self->field_50);
        self->field_50 = nullptr;
    }
    if (self->field_bd && self->field_98 != 0) {
        Unk_17367f0(self->field_a0);
        Unk_27fc2d8->field_10.Unk_173d9d0(self->field_98);
        self->field_98 = 0;
        self->field_a0 = nullptr;
    }
    if (self->field_80 != nullptr) {
        Unk_16ab2e0(self->field_80);
    }
    if (Unk_27fc2d8 != nullptr) {
        Unk_27fc2d8->field_10.Unk_173d9d0(self->field_78);
        Unk_27fc2d8->field_10.Unk_173d9d0(self->field_88);
        Unk_27fc2d8->field_10.Unk_173ddf0();
        Unk_174e1a0(Unk_27fc2d8, Unk_165e060Value<0x10c08>());
    }
    self->field_78 = 0;
    self->field_80 = nullptr;
    self->field_88 = 0;
    self->field_90 = nullptr;
    if (self->field_98 == 0) {
        self->field_a0 = nullptr;
        self->field_98 = 0;
    }
    self->field_bf = false;
    Unk_1655170_update(reinterpret_cast<u64>(&self->field_e8));
}

// 0x71016a51f0: this station leaves, and so do all the others.
void Unk_16a51f0(void* a0) {
    Unk_16a8390* self = static_cast<Unk_16a8390*>(a0);
    u8 index = 0;
    for (u32 i = 0; i < 0x20; ++i, ++index) {
        if (i == self->field_ac) {
            continue;
        }
        u32 bit = 1;
        for (u32 j = 0; j < index; ++j) {
            bit <<= 1;
        }
        if ((self->field_c8 & bit) != 0) {
            Unk_16a54e0(self, index);
        }
    }
    self->field_c4 = 0;
    self->field_c8 = 0;
    Unk_27fc2d8->field_10.Unk_173ddf0();
    Unk_Own()->vf12();
    Unk_169dec0(Unk_27fb2d8->field_378);
    Unk_169d1d0_call(Unk_27fb2d8->field_378);
    self->field_12a = true;
    self->field_12b = true;
    StationManager* stations = Unk_Stations();
    while (stations->field_18.field_8 != &stations->field_18) {
        Station* station = stations->field_18.field_8->field_10;
        station->Unk_17495e0();
        Unk_16aff40(station);
        stations->vf5(station);
    }
    Unk_174e2e0(Unk_27fc2d8);
    self->field_cc = -1;
    self->field_12c = -1;
    self->field_d0 = 0;
    self->field_130 = false;
    if (self->field_b0 != 0) {
        self->field_b0 = 0;
        self->Unk_Tell(0x12, 0xfd);
    }
    const u8 own = self->field_ac;
    if (own < 0x20) {
        self->Unk_CallBack(1, own);
        self->Unk_Tell(1, own);
    }
    self->field_ab = 0xfd;
    self->field_ac = 0xfd;
    if (self->field_90 != nullptr) {
        Unk_16c1c20_set(reinterpret_cast<Unk_16c1c20*>(self->field_90->field_48));
    }
    self->field_be = true;
    if (!self->field_129) {
        Unk_1658470(&Unk_27fa8b8);
        Unk_1659e90(Unk_27fac38);
        if (Unk_16540f0_get() != nullptr) {
            Unk_1654100(Unk_16540f0_get());
        }
    }
    self->field_128 = false;
    self->field_131 = false;
    self->field_132 = false;
}

// 0x71016a5480
bool Unk_16a5480(void* a0, u8 index) {
    Unk_16a8390* self = static_cast<Unk_16a8390*>(a0);
    if (index >= 0x20) {
        return false;
    }
    u32 bit = Unk_16a5480_bit(index);
    return (self->field_c8 & bit) != 0;
}

// 0x71016a54e0: a station has left.
void Unk_16a54e0(void* a0, u8 index) {
    Unk_16a8390* self = static_cast<Unk_16a8390*>(a0);
    Station* left = Unk_Stations()->vf9(index);
    ProtocolManager& protocols = Unk_27fc2d8->field_10;
    const u64 host = Unk_Stations()->vf9(self->field_ab) != nullptr
                         ? Unk_Stations()->vf9(self->field_ab)->field_40
                         : 0;
    Unk_165e060 result = protocols.Unk_173e0c0(Unk_173e0c0_arg1(1, left->field_10, host));
    if (result.m_Value != 0) {
        return;
    }
    Unk_16a2f60(self->field_50, index);
    self->Unk_CallBack(1, index);
    self->Unk_Tell(1, index);
    if (index < 0x20) {
        const u32 mask = ~Unk_16a5480_bit(index);
        self->field_c8 &= mask;
        if (self->field_48 != nullptr) {
            self->field_48->field_78 &= mask;
        }
        self->field_c4 &= mask;
        self->field_370->Unk_16c1710(index, false);
    }
}

// 0x71016a78a0: a station has joined.
void Unk_16a78a0(void* a0, u8 index) {
    Unk_16a8390* self = static_cast<Unk_16a8390*>(a0);
    Station* joined = Unk_Stations()->vf9(index);
    ProtocolManager& protocols = Unk_27fc2d8->field_10;
    Station* host = Unk_Stations()->vf9(self->field_ab);
    Unk_165e060 result =
        protocols.Unk_173e0c0(Unk_173e0c0_arg1(0, joined->field_10, host->field_40));
    if (result.m_Value != 0) {
        return;
    }
    Unk_174e2e0(Unk_27fc2d8);
    if (index < 0x20) {
        const u32 bit = Unk_16a5480_bit(index);
        self->field_c8 |= bit;
        if (self->field_48 != nullptr) {
            self->field_48->field_78 |= bit;
        }
    }
    Unk_Stations()->vf9(index);
    self->Unk_CallBack(0, index);
    const u64 value = self->field_e3 ? self->field_c0 : 0;
    self->Unk_Tell(0, index, value);
}
// The players, by the function that constructs them.
struct Unk_16a5a60_Players {
    Unk_16a5a60_Players() { Unk_16672c0(&players); }
    ~Unk_16a5a60_Players() {}

    union {
        Unk_169cfe0_Players players;
    };
};
Unk_165e060 Unk_16a6090(void*, void*);
Unk_165e060 Unk_16a5fd0(Unk_16a8390* self, Unk_17273b0_entry* entries, u8 count);

// 0x71016a5a60: starts it with these players.
Unk_165e060 Unk_16a5a60(Unk_16a8390* self, const Unk_16a5a60_arg1* setting) {
    if (Unk_16a83e0_get() || self->field_e1) {
        return Unk_165e060Value<0x10c08>();
    }
    if (Unk_27fc2d8 == nullptr || Unk_27fb2d8->field_378 == nullptr) {
        return Unk_165e060Value<0x10c08>();
    }
    if (self->field_bd) {
        Unk_165e060 result = Unk_17369b0(self->field_a0, setting->field_30, setting->field_34,
                                         setting->field_3c, setting->field_38);
        if (result.m_Value != 0) {
            Unk_165e060Value<0x10c07> error;  // unused in the original, too
            return result;
        }
    }
    self->field_e3 = setting->field_48;
    if (setting->field_48 && self->field_c0) {
        Unk_165e060 result = Unk_16a5fd0(self, setting->field_10, setting->field_18);
        if (result.m_Value != 0) {
            return result;
        }
    }
    Unk_165e060 result(0);
    u8 kind;
    if (setting->field_8) {
        if (self->field_38 != nullptr && !self->field_38->vf10()) {
            return Unk_165e060Value<0x10c08>();
        }
        kind = self->field_b8;
    } else {
        kind = 0;
    }
    Unk_27fa8b8.field_115 = kind;
    self->field_be = setting->field_8;
    Unk_16a5a60_Players players;
    if (setting->field_40 != nullptr) {
        memcpy(players.players.field_0, setting->field_40, sizeof(players.players.field_0));
    } else {
        memset(players.players.field_0, 0, sizeof(players.players.field_0));
    }
    if (!self->field_c1 && setting->field_18 > 1) {
        return Unk_165e060Value<0x10c07>();
    }
    nn::account::Initialize();
    for (u32 i = 0; i < 4; ++i) {
        players.players.field_2e0[i].vf3();
        players.players.field_120[i].vf3();
        players.players.field_400[i] = 0xff;
        memset(players.players.field_20[i], 0, sizeof(players.players.field_20[i]));
        players.players.field_410[i] = 0;
        self->field_138[i].Clear();
    }
    self->field_358 = 0;
    if (setting->field_10 != nullptr && setting->field_18 != 0) {
        Unk_17273b0_entry* entry = setting->field_10;
        const u64* id = setting->field_20;
        for (u8 i = 0; i < setting->field_18; ++i, ++entry, ++id) {
            if (Unk_16a6090(self, entry).m_Value == 0) {
                self->field_138[self->field_358].field_0.vf2(&entry->field_0);
                self->field_138[self->field_358].field_70 = entry->field_70;
                self->field_138[self->field_358].field_78 = entry->field_78;
                self->field_138[self->field_358].field_80 = entry->field_80;
                if (id != nullptr) {
                    players.players.field_410[self->field_358] = *id;
                }
                ++self->field_358;
            }
        }
    }
    players.players.field_404 = 4;
    Unk_169cd30(Unk_27fb2d8->field_378, &players);
    self->field_12b = setting->field_18;
    self->field_12a = setting->field_19;
    self->field_18->field_60 = 10000;
    Unk_16a8390_Part20* part = self->field_20;
    const s32 time = setting->field_0;
    part->Unk_SetTime(time * 3 / 2 + 2000);
    self->field_80->Unk_SetTime(time);
    Unk_174dbb0(Unk_27fc2d8, setting->field_4);
    Unk_27fa8b8.field_e0 = setting->field_0;
    Unk_27fa8b8.field_dc = setting->field_4;
    Unk_16a2580(self->field_50);
    if (self->field_360 != nullptr) {
        Unk_16c01e0(self->field_360);
    }
    if (Unk_27fc2d8->field_73) {
        result = Unk_174d840(Unk_27fc2d8, 0);
        if (result.m_Value != 0) {
            return result;
        }
    }
    result = reinterpret_cast<nn::pia::transport::Unk_174c9f0*>(Unk_27fc2d8)
                 ->Unk_174d6a0(*setting->field_28);
    if (result.m_Value != 0) {
        return result;
    }
    self->field_d8 = 0;
    self->field_e0 = false;
    Unk_16bcc90_set(reinterpret_cast<Unk_16bcc90*>(self->field_20));
    if (self->field_38 != nullptr) {
        Unk_16b7b10_set(reinterpret_cast<Unk_16b7b10*>(self->field_38));
    }
    self->field_b4 = 1;
    self->field_e1 = true;
    return Unk_165e060Value<0>();
}

static inline u32 Unk_Length(const Unk_17273b0_entry& e) {
    return Unk_165c080(reinterpret_cast<const Unk_165c080_arg0*>(&e));
}
static inline u32 Unk_Encoding(const Unk_17273b0_entry& e) {
    return Unk_165c180_get(reinterpret_cast<const Unk_165c180*>(&e));
}

// Whether it's a player's name: up to 20 characters in UTF-8 with a language,
// or none.
// 0x71016a6090
Unk_165e060 Unk_16a6090(void*, void* a1) {
    Unk_17273b0_entry* entry = static_cast<Unk_17273b0_entry*>(a1);
    Unk_17273b0_entry none;  // unused in the original, too
    if (Unk_Length(*entry) == 0 && Unk_Encoding(*entry) == 0 && entry->field_70 == 0xff)
        return Unk_165e060Value<0x10c07>();
    if (Unk_Length(*entry) > 20)
        return Unk_165e060Value<0x10c07>();
    if (Unk_Length(*entry) != 0 && (Unk_Encoding(*entry) != 1 || entry->field_70 == 0xff))
        return Unk_165e060Value<0x10c07>();
    return Unk_165e060Value<0>();
}

// Whether the mesh can start with these players (1 to 4).
// 0x71016a5fd0
Unk_165e060 Unk_16a5fd0(Unk_16a8390* self, Unk_17273b0_entry* entries, u8 count) {
    if (entries == nullptr)
        return Unk_165e060Value<0x10c07>();
    if (count == 0)
        return Unk_165e060Value<0x10c07>();
    if (count > 4)
        return Unk_165e060Value<0x10c07>();
    for (u32 i = 0; i < count; ++i) {
        if (Unk_16a6090(self, &entries[i]).m_Value != 0)
            return Unk_165e060Value<0x10c07>();
    }
    return Unk_165e060Value<0>();
}

// 0x71016a65e0: how many stations it has, this one with them.
u16 Unk_16a65e0(Unk_16a8390* self) {
    const u32 stations = self->Unk_IsHost() ? self->field_c4 : self->field_c8;
    u16 count = 1;
    for (u32 i = 0; i < 0x20; ++i) {
        if (i != self->field_ac && (stations >> i & 1) != 0) {
            ++count;
        }
    }
    return count;
}

// 0x71016a6d50: whether a station may join: 0xff if it may, or why not.
u8 Unk_16a6d50(Unk_16a8390* self, Station* station) {
    if (!self->field_aa || self->Unk_IsBusy()) {
        return 2;
    }
    if (Unk_16a65e0(self) >= self->field_a8 || Unk_16a7010(self) == 0xfd) {
        return 0;
    }
    Unk_165e060 result(0);
    StationLocation location;
    result = Unk_Own()->vf5(station, &location);
    if (result.m_Value != 0) {
        return 2;
    }
    u64 id = 0;
    if (Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(&location)) != 0) {
        id = Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(&location));
    }
    if (id == 0 || self->field_370->Unk_16c18d0(id) == nullptr) {
        if (self->field_370->Unk_16c1b20() >= Unk_27fc2d8->field_70 ||
            self->field_370->Unk_16c1b20() >= self->field_370->field_48) {
            return 0;
        }
    }
    if (self->field_120 != nullptr) {
        u8 kind = 1;
        result = Unk_16b02f0(reinterpret_cast<u64>(station), &kind);
        if (result.m_Value != 0) {
            kind = 1;
        }
        Unk_16a8390_Event asked(0x18, station->field_38, kind);
        self->field_120->vf2(&asked);
        if (self->field_132) {
            self->field_132 = false;
            return 0;
        }
        Unk_16a8390_Event event(0x19, station->field_38, id);
        self->field_120->vf2(&event);
        if (self->field_131) {
            self->field_131 = false;
            return 4;
        }
    }
    return 0xff;
}

// 0x71016a80f0: gives the stations' list the names and the keys of this station's players.
Unk_165e060 Unk_16a80f0(Unk_16a8390* self) {
    Unk_16a5a60_Players players;
    Unk_165e060 result = Unk_169cfe0(
        static_cast<const Unk_169cfe0_Players*>(Unk_27fb2d8->field_378), &players.players);
    if (result.m_Value != 0) {
        return result;
    }
    for (u32 i = 0; i < self->field_358; ++i) {
        players.players.field_120[i].vf2(&self->field_138[i].field_0);
        players.players.field_400[i] = self->field_138[i].field_70;
    }
    for (u32 i = 0; i < self->field_358; ++i) {
        nn::account::Uid user = {{self->field_138[i].field_78, self->field_138[i].field_80}};
        bool exists = false;
        if ((user.data[0] | user.data[1]) != 0) {
            nn::account::GetUserExistence(&exists, user);
            if (exists) {
                nn::account::Nickname name;
                if (nn::account::GetNickname(&name, user).IsSuccess()) {
                    Unk_2457030 text(&name);
                    players.players.field_2e0[i].vf2(reinterpret_cast<const Unk_23a2c98*>(&text));
                }
                if (!nn::friends::GetPlayHistoryRegistrationKey(
                        reinterpret_cast<nn::friends::PlayHistoryRegistrationKey*>(
                            players.players.field_20[i]),
                        user, !self->field_bf)
                        .IsSuccess()) {
                    return Unk_165e060Value<0x10c08>();
                }
            }
        }
    }
    Unk_169cd30(Unk_27fb2d8->field_378, &players);
    return Unk_165e060Value<0>();
}
