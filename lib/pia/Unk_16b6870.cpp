// Scope: common
// nn::pia::mesh's ProcessHostMigrationJob: its end, and the step that waits until the new host has
// greeted this station, then takes it for the host.
#include <pia/common/Unk_1653bb0_flags.h>
#include <pia/common/Unk_16998e0.h>

namespace nn {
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
}  // namespace transport
}  // namespace pia
}  // namespace nn

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::Unk_165fb30;
using nn::pia::common::Unk_165bb20_result;
using nn::pia::transport::StationLocation;

// A station of the mesh.
struct Unk_16b6870_Station {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const nn::pia::Unk_1653bb0_flags& flags);

    u8 _8[8];
    Unk_165fb30 field_10;
    u8 _38[8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_16b6870_Station, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16b6870_Station, field_40, 0x40);

// What the protocols are told of when the host changes.
struct Unk_173e0c0_arg1 {
    Unk_173e0c0_arg1(u32 kind, const Unk_165fb30& address, u64 value)
        : field_0(kind), field_8(address), field_30(value) {}

    u32 field_0;
    Unk_165fb30 field_8;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_173e0c0_arg1, field_30, 0x30);

namespace nn {
namespace pia {
namespace transport {
class ProtocolManager {
public:
    Unk_165e060 Unk_173e0c0(const Unk_173e0c0_arg1& arg);
    void Unk_Notify(u32 kind, const Unk_16b6870_Station* host) {
        Unk_173e0c0_arg1 change(kind, host->field_10, host->field_40);
        Unk_173e0c0(change);
    }

    u8 _0[0x30];
};
}  // namespace transport
}  // namespace pia
}  // namespace nn

// The mesh's stations.
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_16b6870_Station* vf9(u8 index);
    void Unk_SetHost(u8 host) { field_a0 = host; }

    u8 _8[0x98];
    u8 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_a0, 0xa0);

// This station.
class Unk_2460ce8 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_165e060 vf5(Unk_16b6870_Station* station, StationLocation* location);

    void Unk_174a5e0(const StationLocation& location);
    // Takes the station's location for this one's.
    bool Unk_Take(Unk_16b6870_Station* station) {
        StationLocation location;
        if (vf5(station, &location).m_Value != 0) return false;
        Unk_174a5e0(location);
        field_108 = station->field_10;
        return true;
    }

    StationLocation field_8;
    StationLocation field_88;
    Unk_165fb30 field_108;
};
PKMN_OFFSET_ASSERT(Unk_2460ce8, field_108, 0x108);

struct Unk_16a7ec0;
struct Unk_16a8390;
struct Unk_174de50;
struct Unk_174de60;
struct Unk_16a7b10;
struct Unk_16a7ea0;
struct Unk_27fb2d8_Data {
    u8 _0[0xaa];
    bool field_aa;
    u8 field_ab;  // the host
};
struct Unk_27fa890_Data {
    bool Unk_IsBefore(const u64& time) const { return time > field_30; }

    u8 _0[0x30];
    u64 field_30;
};
struct Unk_27fc2d8_Data {
    u8 _0[0x10];
    nn::pia::transport::ProtocolManager field_10;
};
extern Unk_27fb2d8_Data* Unk_27fb2d8;
extern Unk_27fa890_Data* Unk_27fa890;
extern Unk_27fc2d8_Data* Unk_27fc2d8;
Unk_165e060 Unk_16a77c0(Unk_16a8390*);
void Unk_16a5730(void*, u32, u8);
u8 Unk_16a65e0(Unk_16a8390*);
bool Unk_16a7b10_check(const Unk_16a7b10*);
void Unk_16a7e70_update(u64);
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
void* Unk_16a7ec0_get(const Unk_16a7ec0*);
void Unk_16ae9f0(void*, u8);
void Unk_16b62b0(void*);
void Unk_16b6b30(void*);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
Unk_2460ce8* Unk_174de60_get(const Unk_174de60*);

struct Unk_165c600 {
    u64 field_0;
};
void Unk_165c600_call(Unk_165c600* self);  // reads the tick

template <typename T, typename U>
inline const T* Unk_As(const U* object) {
    return reinterpret_cast<const T*>(object);
}

struct Unk_16b6870_Self {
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
    virtual void vf14(u8 station);
    virtual void vf15();
    virtual bool vf16();

    void Unk_SetStep(void (*function)(void*), const char* name) {
        field_30 = reinterpret_cast<u64>(function);
        field_38 = 0;
        field_40 = name;
    }

    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;  // the time limit
    u8 _60[0x10];
    u64 field_70;  // when it started
    u64 field_78;  // how long it took
    u8 _80[2];
    u8 field_82;
    u8 _83[3];
    u8 field_86;  // the old host
    u8 _87[9];
    u8 field_90;  // the station that is to be host
    u8 _91[0x21];
    bool field_b2;
    u8 field_b3;  // the station that has greeted: 0xfd for none
    u8 _b4[0xc];
    bool field_c0;
    u8 _c1[3];
    bool field_c4;
    u8 _c5[0x4b];
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_16b6870_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16b6870_Self, field_82, 0x82);
PKMN_OFFSET_ASSERT(Unk_16b6870_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_16b6870_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16b6870_Self, field_b2, 0xb2);
PKMN_OFFSET_ASSERT(Unk_16b6870_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_16b6870_Self, field_110, 0x110);

inline Unk_174de50_Result* Unk_Stations() {
    return Unk_174de50_get(Unk_As<Unk_174de50>(Unk_27fc2d8));
}

static inline u64 Unk_GetTime() {
    Unk_165c600 now;
    now.field_0 = 0;
    Unk_165c600_call(&now);
    return now.field_0;
}

// 0x71016b66d0
// ProcessHostMigrationJob::HostMigrationSuccess.
u64 Unk_16b66d0(void* a0) {
    auto* self = static_cast<Unk_16b6870_Self*>(a0);
    if (Unk_16a77c0(reinterpret_cast<Unk_16a8390*>(Unk_27fb2d8)) == Unk_165e060Value<0x6c50>()) {
        self->Unk_SetStep(&Unk_16b62b0, "ProcessHostMigrationJob::HostMigrationFailure");
        return 0;
    }
    if (Unk_16a7b10_check(Unk_As<Unk_16a7b10>(Unk_27fb2d8))) {
        Unk_16a5730(Unk_27fb2d8, 2, Unk_16a7ea0_get(Unk_As<Unk_16a7ea0>(Unk_27fb2d8)));
        const Unk_16b6870_Station* host =
            Unk_Stations()->vf9(Unk_16a7ea0_get(Unk_As<Unk_16a7ea0>(Unk_27fb2d8)));
        Unk_27fc2d8->field_10.Unk_173e0c0(Unk_173e0c0_arg1(2, host->field_10, host->field_40));
        Unk_27fb2d8->field_aa = true;
    }
    self->field_78 = Unk_GetTime() - self->field_70;
    self->field_82 = Unk_16a65e0(reinterpret_cast<Unk_16a8390*>(Unk_27fb2d8));
    self->vf13();
    Unk_16a7e70_update(reinterpret_cast<u64>(Unk_27fb2d8));
    return 1;
}

// 0x71016b6870
Unk_165bb20_result Unk_16b6870(void* a0) {
    auto* self = static_cast<Unk_16b6870_Self*>(a0);
    self->field_110 = 0xb;
    if (Unk_16a77c0(reinterpret_cast<Unk_16a8390*>(Unk_27fb2d8)) == Unk_165e060Value<0x6c50>()) {
        self->Unk_SetStep(&Unk_16b62b0, "ProcessHostMigrationJob::HostMigrationFailure");
        return {0};
    }
    if (self->field_b3 == 0xfd) {
        if (Unk_27fa890->Unk_IsBefore(self->field_58)) return {5};
        if (!self->vf16()) self->Unk_SetStep(&Unk_16b62b0, "ProcessHostMigrationJob::HostMigrationFailure");
        return {0};
    }
    if (self->field_c4) {
        self->field_90 = self->field_b3;
    } else if (self->field_b3 != self->field_90) {
        self->Unk_SetStep(&Unk_16b62b0, "ProcessHostMigrationJob::HostMigrationFailure");
        return {0};
    }
    Unk_27fb2d8->field_ab = self->field_b3;
    Unk_Stations()->Unk_SetHost(self->field_90);
    Unk_16b6870_Station* station = Unk_Stations()->vf9(self->field_90);
    if (station == nullptr) {
        self->Unk_SetStep(&Unk_16b62b0, "ProcessHostMigrationJob::HostMigrationFailure");
        return {0};
    }
    Unk_2460ce8* own = Unk_174de60_get(Unk_As<Unk_174de60>(Unk_27fc2d8));
    if (!own->Unk_Take(station)) {
        station->vf3(nn::pia::Unk_16b0630_flags(0x1000000000000));
        self->Unk_SetStep(&Unk_16b62b0, "ProcessHostMigrationJob::HostMigrationFailure");
        return {0};
    }
    if (self->field_86 != self->field_90) {
        if (Unk_Stations()->vf9(self->field_86) != nullptr) self->vf14(self->field_86);
        Unk_16a5730(Unk_27fb2d8, 2, self->field_90);
        const Unk_16b6870_Station* host = Unk_Stations()->vf9(self->field_90);
        Unk_27fc2d8->field_10.Unk_Notify(2, host);
    }
    Unk_16ae9f0(Unk_16a7ec0_get(Unk_As<Unk_16a7ec0>(Unk_27fb2d8)), self->field_90);
    self->field_c0 = true;
    self->field_b2 = false;
    self->Unk_SetStep(&Unk_16b6b30, "ProcessHostMigrationJob::WaitNewHostFinished");
    return {5};
}
