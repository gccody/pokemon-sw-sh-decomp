// Scope: common
// How a job that connects to a station starts: nn::pia::mesh's ConnectStationJob, and
// nn::pia::lan's LanConnectStationJob on top of it.
#include <pia/common/Unk_1653bb0_flags.h>
#include <pia/common/Unk_16998e0.h>

namespace nn {
namespace pia {
struct Unk_1749cf0 {
    Unk_165fb30 Unk_1749cf0_get() const;
};
namespace transport {
// RTTI: N2nn3pia9transport15StationLocationE
class StationLocation {
public:
    virtual ~StationLocation();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const Unk_1653bb0_flags& flags) const;

    StationLocation& operator=(const StationLocation& other);

    u8 _8[0x78];
};
PKMN_SIZE_ASSERT(StationLocation, 0x80);
}  // namespace transport
}  // namespace pia
}  // namespace nn

using nn::pia::Unk_1653bb0_flags;
using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::Unk_165fb30;
using nn::pia::transport::StationLocation;

struct Unk_174de60;
struct Unk_174de60_Result;
Unk_174de60_Result* Unk_174de60_get(const Unk_174de60*);
extern void* Unk_27fc2d8;
void Unk_1667bc0(void*);
void Unk_169b150(void*);

// An object whose slot 5 writes it into the log.
struct Unk_169afe0_Logged {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(const Unk_1653bb0_flags& flags);
};
template <typename T>
inline void Unk_Log(T& object, u64 flags) {
    reinterpret_cast<Unk_169afe0_Logged&>(object).vf5(Unk_1653bb0_flags(flags));
}

// This station.
class Unk_2460ce8 {
public:
    void Unk_174a5e0(const StationLocation& location);
    void Unk_SetAddress(const Unk_165fb30& address) { field_108 = address; }

    u8 _0[8];
    StationLocation field_8;
    StationLocation field_88;
    Unk_165fb30 field_108;
};
PKMN_OFFSET_ASSERT(Unk_2460ce8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2460ce8, field_108, 0x108);

inline Unk_2460ce8* Unk_OwnStation() {
    return reinterpret_cast<Unk_2460ce8*>(Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8)));
}
inline Unk_165fb30 Unk_AddressOf(const StationLocation& location) {
    return reinterpret_cast<const nn::pia::Unk_1749cf0&>(location).Unk_1749cf0_get();
}

// A station of the mesh.
struct Unk_169afe0_Station {
    u8 _0[0x10];
    Unk_165fb30 field_10;
    u8 field_38;  // its index (0xfe: this one)
    u8 _39[0x7f];
    u8 field_b8;  // 1: connecting
};
PKMN_OFFSET_ASSERT(Unk_169afe0_Station, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_169afe0_Station, field_b8, 0xb8);

// RTTI: N2nn3pia4mesh17ConnectStationJobE
class Unk_245b5c8 : public nn::pia::common::StepSequenceJob {
public:
    Unk_245b5c8();
    ~Unk_245b5c8() override;
    virtual Unk_165e060 vf6(Unk_1655190* context, Unk_169afe0_Station* station,
                            const StationLocation& location, bool flag);

    void Unk_SetStep(void (*function)(void*), const char* name) {
        reinterpret_cast<u64*>(&m_Step.m_Func)[0] = reinterpret_cast<u64>(function);
        reinterpret_cast<u64*>(&m_Step.m_Func)[1] = 0;
        m_Step.m_Name = name;
    }

    u8 _58[0x10];
    Unk_1655190* field_68;
    Unk_169afe0_Station* field_70;
    bool field_78;
};
PKMN_OFFSET_ASSERT(Unk_245b5c8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_245b5c8, field_78, 0x78);

// RTTI: N2nn3pia3lan20LanConnectStationJobE
class Unk_2457ae8 : public Unk_245b5c8 {
public:
    Unk_2457ae8();
    ~Unk_2457ae8() override;
    Unk_165e060 vf6(Unk_1655190* context, Unk_169afe0_Station* station,
                    const StationLocation& location, bool flag) override;

    StationLocation field_80;
};
PKMN_OFFSET_ASSERT(Unk_2457ae8, field_80, 0x80);

// 0x710169afe0
Unk_165e060 Unk_245b5c8::vf6(Unk_1655190* context, Unk_169afe0_Station* station,
                             const StationLocation& location, bool flag) {
    if (station == nullptr) return Unk_165e060Value<0x10c07>();
    if (Unk_1655950() != 0 && Unk_1655950() != 5) {
        reinterpret_cast<Unk_169afe0_Logged*>(this)->vf5(nn::pia::Unk_16b0630_flags(0x80000000000));
        return Unk_165e060Value<0x10c08>();
    }
    if (context == nullptr) return Unk_165e060Value<0x10c07>();
    field_68 = context;
    Unk_1655190_update(context);
    field_70 = station;
    station->field_10 = Unk_AddressOf(location);
    field_78 = flag;
    vf2(true);
    field_70->field_b8 = 1;
    Unk_SetStep(&Unk_169b150, "ConnectStationJob::SendConnectionRequest");
    return Unk_165e060Value<0>();
}

// 0x71016679a0
Unk_165e060 Unk_2457ae8::vf6(Unk_1655190* context, Unk_169afe0_Station* station,
                             const StationLocation& location, bool flag) {
    Unk_165e060 result(0);
    field_70 = station;
    field_78 = flag;
    location.vf4(Unk_1653bb0_flags(0x40000000));
    field_80 = location;
    field_80.vf4(Unk_1653bb0_flags(0x40000000));
    Unk_Log(station->field_10, 0x40000000);
    if (station->field_38 == 0xfe) {
        Unk_OwnStation()->Unk_174a5e0(field_80);
        const_cast<const StationLocation*>(&Unk_OwnStation()->field_88)->vf4(Unk_1653bb0_flags(0x40000000));
        Unk_OwnStation()->Unk_SetAddress(Unk_AddressOf(field_80));
        Unk_Log(Unk_OwnStation()->field_108, 0x40000000);
    }
    result = Unk_245b5c8::vf6(context, station, field_80, flag);
    if (result.m_Value != 0) return result;
    Unk_SetStep(&Unk_1667bc0, "LanConnectStationJob::TryCurrentAddress");
    return Unk_165e060Value<0>();
}
