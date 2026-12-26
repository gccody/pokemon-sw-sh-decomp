// Scope: common
// nn::pia::nex::NatTraversalProtocol (RTTI N2nn3pia3nex20NatTraversalProtocolE): the probes and requests
// it sends to the stations it wants to reach. The names are placeholders (lib/pia/README.md).
//
// The file has a random number generator of its own (lib/pia/common/Unk_174be20.h's xorshift128),
// constructed by its static initialiser.
#include "pia/common/Unk_1653bb0_flags.h"
#include "pia/common/Unk_174be20.h"
#include "pia/common/Unk_16cc450.h"

using nn::pia::Unk_1652c70;
using nn::pia::Unk_165e060;
using nn::pia::Unk_165fb30;
using nn::pia::Unk_165e060Value;
using nn::pia::Unk_1653bb0_flags;

// Reports how a job went (placeholders, lib/pia/common/Unk_1655080.cpp).
struct Unk_1655080 {
    Unk_1655080();
    bool Unk_IsRunning() const { return field_0 == 1; }
    bool Unk_IsDone() const { return field_0 - 2 < 3; }
    Unk_165e060 Unk_GetResult() const { return field_4; }
    void Unk_1655110();
    void Unk_16551b0(Unk_165e060 result);
    void Unk_1655220(Unk_165e060 result);

    u32 field_0;
    Unk_165e060 field_4;
    void* field_18;
    void* field_20;
    u8 field_28;
};
PKMN_SIZE_ASSERT(Unk_1655080, 0x30);

namespace nn {
namespace pia {

static Unk_171e0e0 sRandom;

// StationLocation's functions with a placeholder's name (pia/common/Unk_1749cd0.h).
class Unk_1749cf0 {
public:
    Unk_165fb30 Unk_1749cf0_get() const;
    bool Unk_1749e60(const Unk_1749cf0& other) const;
    void Unk_1749f00(const Unk_1652c70& value);
    void Unk_1749f10(const Unk_1652c70& value);
    void Unk_1749f20(const Unk_1652c70& value);
};

namespace transport {

// RTTI: N2nn3pia9transport15StationLocationE
class StationLocation {
public:
    StationLocation();
    StationLocation(const StationLocation& other);
    virtual ~StationLocation();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const Unk_1653bb0_flags& flags) const;
    StationLocation& operator=(const StationLocation& other);

    template <typename T>
    const T* As() const {
        return reinterpret_cast<const T*>(this);
    }
    template <typename T>
    T* As() {
        return reinterpret_cast<T*>(this);
    }

    u8 _8[0x78];
};
PKMN_SIZE_ASSERT(StationLocation, 0x80);

}  // namespace transport

namespace nex {

// 8 bytes with an assignment of its own: a request's are copied one by one, unlike its two flags.
struct Unk_16d26b0_Word {
    Unk_16d26b0_Word() {}
    Unk_16d26b0_Word(const Unk_16d26b0_Word& other) : value(other.value) {}
    Unk_16d26b0_Word& operator=(const Unk_16d26b0_Word& other) {
        value = other.value;
        return *this;
    }

    u64 value;
};

// RTTI: N2nn3pia3nex15NatProbeRequestE
class NatProbeRequest {
public:
    NatProbeRequest();
    NatProbeRequest(const transport::StationLocation& location, bool arg2, bool arg3, u64 arg4);
    virtual ~NatProbeRequest() {}
    virtual void vf2(const Unk_1653bb0_flags& flags) const;

    transport::StationLocation field_8;
    bool field_88;
    bool field_89;
    Unk_16d26b0_Word field_90;
    Unk_16d26b0_Word field_98;
};
PKMN_OFFSET_ASSERT(NatProbeRequest, field_88, 0x88);
PKMN_SIZE_ASSERT(NatProbeRequest, 0xa0);

// RTTI: N2nn3pia3nex8NatProbeE
class NatProbe {
public:
    virtual ~NatProbe();
    virtual void vf2(const Unk_1653bb0_flags& flags) const;

    transport::StationLocation field_8;
    Unk_165c600 field_88;
    u64 field_90;
    u8 field_98;
    bool field_99;
    s32 field_9c;
    u32 field_a0;
    u32 field_a4;
    u32 field_a8;
    u16 field_ac;
    u16 field_ae;
    s64 field_b0;
};
PKMN_OFFSET_ASSERT(NatProbe, field_99, 0x99);
PKMN_OFFSET_ASSERT(NatProbe, field_a4, 0xa4);
PKMN_SIZE_ASSERT(NatProbe, 0xb8);

// RTTI: N2nn3pia3nex12NatProbeListE
class NatProbeList {
public:
    virtual ~NatProbeList();
    virtual void vf2(const Unk_1653bb0_flags& flags) const;

    Unk_16cc450_Pool<NatProbe> m_Pool;
    void* m_Memory;
};
PKMN_SIZE_ASSERT(NatProbeList, 0x50);

// RTTI: N2nn3pia3nex19NatProbeRequestListE
class NatProbeRequestList {
public:
    virtual ~NatProbeRequestList();
    virtual void vf2();

    NatProbeRequest* Unk_Add() { return m_Pool.m_Pool.m_Count == 0 ? nullptr : m_Pool.Unk_Add(); }
    NatProbeRequest* Unk_AddFirst() { return m_Pool.m_Pool.m_Count == 0 ? nullptr : m_Pool.Unk_AddFirst(); }

    Unk_16cc450_Pool<NatProbeRequest> m_Pool;
    void* m_Memory;
};
PKMN_SIZE_ASSERT(NatProbeRequestList, 0x50);

}  // namespace nex
}  // namespace pia
}  // namespace nn
using nn::pia::nex::NatProbe;
using nn::pia::nex::NatProbeList;
using nn::pia::nex::NatProbeRequest;
using nn::pia::nex::NatProbeRequestList;
using nn::pia::transport::StationLocation;

// The protocol.
struct Unk_16cf740_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();  // the protocol's number

    bool Unk_IsLimited() const { return field_17c1 || field_17c2 || field_17c0; }

    void* field_8;
    struct Unk_173ab60* field_10;  // what the messages that come are read from
    u8 _18[0x30];
    StationLocation field_48;  // this station's
    StationLocation field_c8;
    Unk_1655080 field_148;  // what the job reports back to
    NatProbeList field_178;
    NatProbeRequestList field_1c8;
    NatProbeRequestList field_218;
    u8 field_268[0x17b0 - 0x268];  // starts with the list of the locations that were noted
    u64 field_17b0;
    u64 field_17b8;
    bool field_17c0;
    bool field_17c1;
    bool field_17c2;
    bool field_17c3;
    bool field_17c4;
    u32 field_17c8;
    StationLocation field_17d0;
    bool field_1850;
    u64 field_1858;
    struct Unk_16c93a0_Self* field_1860;  // the NatTraverser
};
PKMN_OFFSET_ASSERT(Unk_16cf740_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_16cf740_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_16cf740_Self, field_17c8, 0x17c8);
PKMN_OFFSET_ASSERT(Unk_16cf740_Self, field_1860, 0x1860);

struct Unk_173ab60;
struct Unk_173ab60_arg1;
struct Unk_173ab60_Reader {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18();
    virtual void vf19();  // starts with the first one
    virtual bool vf20();  // whether there are no more
    virtual void vf21();  // goes on to the next
};
Unk_173ab60_Reader** Unk_173ab60_call(Unk_173ab60* readers, const Unk_173ab60_arg1* protocol);
void* Unk_173ab40(void* reader);
struct Unk_16ca5c0;
bool Unk_16ca5c0_check(const Unk_16ca5c0*);
void Unk_16d0570(void* self, void* message);
Unk_165e060 Unk_16d08f0(void* self, const u64* now);
extern s32 Unk_245cba8;

struct Unk_1655180;
struct Unk_1655190;
struct Unk_1653890_arg0;
struct Unk_16ca650;
struct Unk_16ca660;
struct Unk_16ca690;
struct Unk_1749cd0;
struct Unk_1749ce0;
struct Unk_1749da0;
struct Unk_1749db0;
struct Unk_1749de0;
struct Unk_1749e20;
struct Unk_1749e80;
struct Unk_1749e80_arg1;
struct Unk_1749ec0;
struct Unk_1749ec0_arg1;
struct Unk_1749dc0;
struct Unk_1749e40;
struct Unk_1749e50;
struct Unk_1749ea0;
struct Unk_1749ea0_arg1;
struct Unk_1749ee0;
struct Unk_1749ef0;
struct Unk_1749fa0;
struct Unk_1749fb0;
struct Unk_1749fc0;
using nn::pia::Unk_1749cf0;
bool Unk_1653890(const Unk_1653890_arg0*);
bool Unk_1653a70(void* address);
bool Unk_1653b50(const Unk_1653890_arg0*, const Unk_1653890_arg0*);
void Unk_1655190_update(Unk_1655190*);
void Unk_1655290(Unk_1655080*);
struct Unk_16ca680;
struct Unk_16ca680_Result {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10();
    virtual void vf11();
};
Unk_16ca680_Result* Unk_16ca680_get(const Unk_16ca680*);
NatProbe* Unk_16ccdb0(void* list, u32 id);
bool Unk_16cdd50(void* probe, void* now);
void Unk_16cdd90(void* probe);
void* Unk_16cebf0(void* list, void* location);
void Unk_16ceaf0(void* list, void* entry);
void Unk_16cecf0(void* list, void* location);
bool Unk_16cffb0(void* self, u32 id);
struct Unk_16d1d10_Self;
struct Unk_16d1d10_Station;
void Unk_16d1d10(Unk_16d1d10_Self* self, Unk_16d1d10_Station* station);
void Unk_1655180_set(Unk_1655180* self, u64 callback, u64 argument);
bool Unk_16a8050(u64 mesh);
u8* Unk_16c4110_get();
void Unk_16c9fa0(Unk_16c93a0_Self* self, Unk_1655080* job, const StationLocation* location,
                 const StationLocation* other);
void Unk_16ca3d0(void* self, void* location, void* other, bool noted, u16 value);
const u8* Unk_16ca650_get(const Unk_16ca650*);
u16 Unk_16ca660_get(const Unk_16ca660*);
const u8* Unk_16ca690_get(const Unk_16ca690*);
void* Unk_16cccb0(void* list, void* location);
void* Unk_16ccd30(void* list, void* location);
void Unk_16cfe10(void* self, void* location, bool arg2);
void Unk_16d07a0(void* self, void* location, u32 arg2, u32 arg3);
void Unk_16d1e20(void* self, void* location, void* other);
void Unk_16d2250(void* self, void* result);
const void* Unk_1749cd0_get(const Unk_1749cd0*);
const void* Unk_1749ce0_get(const Unk_1749ce0*);
u32 Unk_1749da0_get(const Unk_1749da0*);
u8 Unk_1749db0_get(const Unk_1749db0*);
bool Unk_1749dc0_check(const Unk_1749dc0*);
bool Unk_1749de0_check(const Unk_1749de0*);
bool Unk_1749e20_check(const Unk_1749e20*);
bool Unk_1749e80_check(const Unk_1749e80*, const Unk_1749e80_arg1*);
bool Unk_1749ec0_check(const Unk_1749ec0*, const Unk_1749ec0_arg1*);
const void* Unk_1749e40_get(const Unk_1749e40*);
const void* Unk_1749e50_get(const Unk_1749e50*);
bool Unk_1749ea0_check(const Unk_1749ea0*, const Unk_1749ea0_arg1*);
bool Unk_1749ee0_check(const Unk_1749ee0*);
bool Unk_1749ef0_check(const Unk_1749ef0*);
void Unk_1749fa0_set(Unk_1749fa0*, u8);
void Unk_1749fb0_set(Unk_1749fb0*, bool);
void Unk_1749fc0_set(Unk_1749fc0*, bool);
extern s32 Unk_245c94c;
extern u64 Unk_27fb2d8;  // the mesh

struct Unk_27fa8b8_Data {
    u8 _0[0x5f];
    u8 field_5f;
};
extern Unk_27fa8b8_Data Unk_27fa8b8;

static inline u32 Unk_GetId(const StationLocation& location) { return Unk_1749da0_get(location.As<Unk_1749da0>()); }
static inline bool Unk_Is1749dc0(const StationLocation& location) {
    return Unk_1749dc0_check(location.As<Unk_1749dc0>());
}
static inline bool Unk_Is1749ee0(const StationLocation& location) {
    return Unk_1749ee0_check(location.As<Unk_1749ee0>());
}
static inline bool Unk_Is1749ef0(const StationLocation& location) {
    return Unk_1749ef0_check(location.As<Unk_1749ef0>());
}
static inline const Unk_1652c70& Unk_Get1749cd0(const StationLocation& location) {
    return *static_cast<const Unk_1652c70*>(Unk_1749cd0_get(location.As<Unk_1749cd0>()));
}
static inline const Unk_1652c70& Unk_Get1749ce0(const StationLocation& location) {
    return *static_cast<const Unk_1652c70*>(Unk_1749ce0_get(location.As<Unk_1749ce0>()));
}
static inline bool Unk_Is1749de0(const StationLocation& location) {
    return Unk_1749de0_check(location.As<Unk_1749de0>());
}
static inline bool Unk_Is1749e20(const StationLocation& location) {
    return Unk_1749e20_check(location.As<Unk_1749e20>());
}
static inline bool Unk_HasAddress(const StationLocation& location) {
    return Unk_1653890(static_cast<const Unk_1653890_arg0*>(Unk_1749e50_get(location.As<Unk_1749e50>())));
}
// Another station behind the same address.
static inline bool Unk_IsNeighbour(const StationLocation& location, const StationLocation& other) {
    return !Unk_1749ea0_check(location.As<Unk_1749ea0>(), other.As<Unk_1749ea0_arg1>()) &&
           location.As<Unk_1749cf0>()->Unk_1749e60(*other.As<Unk_1749cf0>()) && !Unk_Is1749ef0(location) &&
           Unk_Is1749dc0(location);
}

static inline bool Unk_IsBefore(const Unk_165c600& time, nn::pia::nex::Unk_16d26b0_Word limit) {
    return time.field_0 < limit.value;
}
static inline u64 Unk_GetTime() {
    Unk_165c600 now = {0};
    Unk_165c600_call(&now);
    return now.field_0;
}
static inline u64 Unk_GetTimeAfter(s32 milliseconds) { return milliseconds * *Unk_165c6b0() + Unk_GetTime(); }
static inline u32 Unk_GetRandom(u32 count) {
    return (static_cast<u64>(count) * nn::pia::sRandom.Unk_171e1e0()) >> 32;
}

Unk_165e060 Unk_16cf9e0(void* self, void* request);

// A time, passed by value.
struct Unk_16cd1a0_Time {
    Unk_16cd1a0_Time() : field_0(0) {}
    Unk_16cd1a0_Time(const Unk_16cd1a0_Time& other) : field_0(other.field_0) {}
    static Unk_16cd1a0_Time Now() {
        Unk_16cd1a0_Time time;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&time));
        return time;
    }

    u64 field_0;
};
void Unk_16d18c0(void* self, u8 kind, void* location, Unk_16cd1a0_Time time, u32 arg4);

// A location that was noted, and when.
struct Unk_16ceaf0_Entry {
    Unk_16ceaf0_Entry() : field_80(), field_88() {}

    StationLocation field_0;
    Unk_165c600 field_80;
    Unk_165c600 field_88;
    u32 field_90;
    u16 field_94;
};
PKMN_OFFSET_ASSERT(Unk_16ceaf0_Entry, field_94, 0x94);

struct Unk_16a8330;
// The session's stations.
struct Unk_16a8330_Result {
    const StationLocation* At(u32 index) const { return index < field_d6 ? &field_a8[index] : nullptr; }

    u8 _0[0xa8];
    StationLocation* field_a8;
    u8 _b0[0x26];
    u16 field_d6;
    u8 _d8[0x1c];
    bool field_f4;
};
PKMN_OFFSET_ASSERT(Unk_16a8330_Result, field_f4, 0xf4);
Unk_16a8330_Result* Unk_16a8330_get(const Unk_16a8330*);
struct Unk_174de60;
struct Unk_174de60_Result {
    u8 _0[0x88];
    StationLocation field_88;  // this station's
};
Unk_174de60_Result* Unk_174de60_get(const Unk_174de60*);


typedef Unk_16cc450_Pool<NatProbeRequest> Unk_Requests;
typedef Unk_16cc450_Pool<NatProbe> Unk_Probes;

// The request for a station.
static inline NatProbeRequest* Unk_Find(Unk_Requests& requests, u32 id) {
    for (Unk_Requests::Entry* entry = requests.Unk_First(); entry != requests.Unk_End();
         entry = Unk_Requests::Unk_Next(entry)) {
        if (Unk_GetId(entry->data.field_8) == id) return &entry->data;
    }
    return nullptr;
}
static inline bool Unk_IsSame(const Unk_1652c70& address, const Unk_1652c70& other) {
    return Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(&address),
                       reinterpret_cast<const Unk_1653890_arg0*>(&other));
}
static inline bool Unk_IsAt(const StationLocation& location, const Unk_1652c70& address) {
    return Unk_IsSame(location.As<Unk_1749cf0>()->Unk_1749cf0_get().field_8, address);
}

// 0x71016cf740
Unk_165e060 Unk_16cf740(Unk_16cf740_Self* self, StationLocation* location, u64 arg2, bool arg3, bool arg4,
                        bool* started) {
    if (Unk_GetId(*location) == 0) return Unk_165e060Value<0x10c07>();
    if (started == nullptr) return Unk_165e060Value<0x10c07>();
    StationLocation copy(*location);
    const u8 chance = Unk_16c4110_get()[!arg4];
    if (Unk_GetRandom(100) < chance && !arg3) {
        Unk_1749fa0_set(copy.As<Unk_1749fa0>(), Unk_1749db0_get(copy.As<Unk_1749db0>()) | 0x80);
    }
    NatProbeRequest request(copy, true, arg3, arg2);
    request.vf2(Unk_1653bb0_flags(0x20000));
    self->field_178.vf2(Unk_1653bb0_flags(0x40000));
    NatProbe* probe = static_cast<NatProbe*>(Unk_16cccb0(&self->field_178, location));
    bool found;
    if (probe != nullptr) {
        found = probe->field_9c != -1;
    } else {
        probe = static_cast<NatProbe*>(Unk_16ccd30(&self->field_178, location));
        found = probe != nullptr && probe->field_99;
    }
    if (found) {
        probe->field_90 = Unk_GetTimeAfter(Unk_245c94c);
        probe->field_a4 = 0;
        probe->field_99 = false;
        probe->field_88.field_0 = Unk_GetTime();
        location->vf4(Unk_1653bb0_flags(0x40000));
        *started = true;
        return Unk_165e060Value<0>();
    }
    Unk_165e060 result = Unk_16cf9e0(self, &request);
    if (result.m_Value != 0) return result;
    *started = false;
    return Unk_165e060Value<0>();
}

// 0x71016cf9e0
Unk_165e060 Unk_16cf9e0(void* a0, void* a1) {
    auto* self = static_cast<Unk_16cf740_Self*>(a0);
    auto* request = static_cast<NatProbeRequest*>(a1);
    StationLocation& location = request->field_8;
    if (Unk_GetId(location) == 0) {
        request->vf2(Unk_1653bb0_flags(0x20000));
        return Unk_165e060Value<0x10c07>();
    }
    request->vf2(Unk_1653bb0_flags(0x20000));
    if (Unk_Is1749dc0(self->field_48) && Unk_Is1749dc0(location) && Unk_Is1749ee0(location) &&
        !location.As<Unk_1749cf0>()->Unk_1749e60(*self->field_48.As<Unk_1749cf0>())) {
        // this station on the loopback address
        StationLocation own(self->field_48);
        const u16 port = Unk_Get1749cd0(own).field_18;
        own.As<Unk_1749cf0>()->Unk_1749f00(Unk_1652c70(0x7f000001, port));
        typedef Unk_16cc450_Pool<NatProbeRequest> Requests;
        for (Requests::Entry* entry = self->field_1c8.m_Pool.Unk_First(); entry != self->field_1c8.m_Pool.Unk_End();
             entry = Requests::Unk_Next(entry)) {
            if (Unk_IsNeighbour(entry->data.field_8, location)) {
                Unk_16ca3d0(self->field_1860, &location, &own, false, 0);
                return Unk_165e060Value<0x2c18>();
            }
        }
        if (self->Unk_IsLimited()) {
            typedef Unk_16cc450_Pool<NatProbe> Probes;
            for (Probes::Entry* entry = self->field_178.m_Pool.Unk_First();
                 entry != self->field_178.m_Pool.Unk_End(); entry = Probes::Unk_Next(entry)) {
                if (Unk_GetId(entry->data.field_8) == self->field_17c8 &&
                    Unk_IsNeighbour(entry->data.field_8, location)) {
                    Unk_16ca3d0(self->field_1860, &location, &own, false, 0);
                    return Unk_165e060Value<0x2c18>();
                }
            }
        }
    }
    NatProbeRequest* added;
    if (self->Unk_IsLimited() && Unk_GetId(location) == self->field_17c8) {
        Unk_16cfe10(self, &location, true);
        added = self->field_1c8.Unk_AddFirst();
    } else {
        added = self->field_1c8.Unk_Add();
    }
    if (added == nullptr) return Unk_165e060Value<0xc10>();
    *added = *request;
    if (request->field_88) {
        NatProbeRequest* other = self->field_218.Unk_Add();
        if (other == nullptr) return Unk_165e060Value<0xc10>();
        *other = *request;
    }
    self->field_17b0 = 0;
    return Unk_165e060Value<0>();
}

// 0x71016d2210
static void Unk_16d2210(Unk_165e060 result, void* self) {
    Unk_165e060 copy = result;
    Unk_16d2250(self, &copy);
}

// 0x71016d1a00
// NON_MATCHING: the original stores field_17c8 before field_17c0 and field_17c1 where the station isn't direct.
void Unk_16d1a00(Unk_16cf740_Self* self, StationLocation found, NatProbeRequest* request) {
    StationLocation& location = request->field_8;
    const bool direct = Unk_Is1749ee0(location);
    Unk_1749fb0_set(found.As<Unk_1749fb0>(), !direct);
    if (request->field_89) {
        found.As<Unk_1749cf0>()->Unk_1749f20(*static_cast<const Unk_1652c70*>(
            direct ? Unk_1749e40_get(location.As<Unk_1749e40>())
                   : Unk_16ca690_get(reinterpret_cast<const Unk_16ca690*>(self->field_1860))));
    }
    found.StationLocation::vf4(Unk_1653bb0_flags(0x20000));
    location.vf4(Unk_1653bb0_flags(0x20000));
    if (Unk_Is1749dc0(self->field_48) && !Unk_Is1749ef0(found) && !Unk_HasAddress(found)) {
        if (direct) {
            self->field_17c2 = true;
            self->field_17c0 = true;
            self->field_17c8 = Unk_GetId(location);
        } else {
            self->field_17c8 = Unk_GetId(location);
            self->field_17c0 = true;
            self->field_17c1 = true;
        }
        self->field_17b8 = Unk_GetTimeAfter(15000);
        if (Unk_16ca650_get(reinterpret_cast<const Unk_16ca650*>(self->field_1860))[0x3d] != 0) {
            StationLocation target(location);
            Unk_1652c70 address;
            if (Unk_Is1749ef0(target)) {
                address = Unk_Get1749ce0(target);
                address.field_18 = 0x8237;
                target.As<Unk_1749cf0>()->Unk_1749f10(address);
            } else {
                address = Unk_Get1749cd0(target);
                address.field_18 = 0x8237;
                target.As<Unk_1749cf0>()->Unk_1749f00(address);
            }
            Unk_16d07a0(self, &target, 4, 5);
        }
        if (Unk_27fb2d8 == 0 || !Unk_16a8050(Unk_27fb2d8)) Unk_27fa8b8.field_5f++;
        Unk_1655080* job = &self->field_148;
        Unk_1655180_set(reinterpret_cast<Unk_1655180*>(job), reinterpret_cast<u64>(Unk_16d2210),
                        reinterpret_cast<u64>(self));
        Unk_16c9fa0(self->field_1860, job, &location, &found);
        self->field_17d0 = location;
        return;
    }
    if (!Unk_HasAddress(found)) {
        const bool is1749ef0 = Unk_Is1749ef0(found);
        const Unk_16c93a0_Self* traverser = self->field_1860;
        if (is1749ef0) {
            if (traverser != nullptr) {
                const u16 port = Unk_16ca660_get(reinterpret_cast<const Unk_16ca660*>(traverser));
                Unk_1652c70 address(Unk_Get1749ce0(found));
                address.field_18 = port;
                found.As<Unk_1749cf0>()->Unk_1749f10(address);
                Unk_1749fc0_set(found.As<Unk_1749fc0>(), true);
            }
        } else {
            const u16 port = *reinterpret_cast<const u16*>(
                Unk_16ca650_get(reinterpret_cast<const Unk_16ca650*>(traverser)) + 0x20);
            Unk_1652c70 address(Unk_Get1749cd0(found));
            address.field_18 = port;
            found.As<Unk_1749cf0>()->Unk_1749f00(address);
            Unk_1749fc0_set(found.As<Unk_1749fc0>(), false);
        }
    }
    Unk_16d1e20(self, &location, &found);
}

// Takes the messages that have come; when it's time, reports this station and sends the probes.
// 0x71016d03d0
Unk_165e060 Unk_16d03d0(void* a0) {
    auto* self = static_cast<Unk_16cf740_Self*>(a0);
    if (self->field_1860 == nullptr || !Unk_16ca5c0_check(reinterpret_cast<const Unk_16ca5c0*>(self->field_1860))) {
        return Unk_165e060Value<0>();
    }
    Unk_173ab60* readers = self->field_10;
    Unk_173ab60_Reader** reader;
    {
        const u32 protocol = self->vf3();
        reader = Unk_173ab60_call(readers, reinterpret_cast<const Unk_173ab60_arg1*>(&protocol));
    }
    for ((*reader)->vf19(); !(*reader)->vf20(); (*reader)->vf21()) {
        Unk_16d0570(self, Unk_173ab40(reader));
    }
    Unk_165c600 now = {0};
    Unk_165c600_call(&now);
    if (now.field_0 > self->field_17b0) {
        self->field_17b0 = Unk_245cba8 * *Unk_165c6b0() + now.field_0;
        if (self->field_1850 && self->field_1858 < now.field_0) {
            Unk_16d07a0(self, &self->field_c8, 0, 3);
            self->field_1858 = *Unk_165c6b0() * 15000 + now.field_0;
        }
        return Unk_16d08f0(self, &now.field_0);
    }
    return Unk_165e060Value<0>();
}

// The port to use for a station: that of another at the same address.
// 0x71016d0e10
// NON_MATCHING: the original keeps the array's pointer and computes the station's address again where it returns.
u16 Unk_16d0e10(Unk_16cf740_Self* self, const StationLocation& location) {
    const Unk_16a8330_Result* stations = Unk_16a8330_get(reinterpret_cast<const Unk_16a8330*>(Unk_27fb2d8));
    if (stations == nullptr) return 0;
    if (stations->field_f4) {
        location.vf4(Unk_1653bb0_flags(0x40000));
        const u16 count = stations->field_d6;
        for (u32 i = 0; i < count; ++i) {
            const StationLocation* other = stations->At(i);
            if (other == nullptr) continue;
            if (!Unk_1749e80_check(location.As<Unk_1749e80>(), other->As<Unk_1749e80_arg1>())) continue;
            if (!Unk_1749ea0_check(location.As<Unk_1749ea0>(), other->As<Unk_1749ea0_arg1>())) continue;
            if (!Unk_1749ec0_check(location.As<Unk_1749ec0>(), other->As<Unk_1749ec0_arg1>())) continue;
            Unk_1652c70 address(Unk_Is1749ef0(location) ? Unk_Get1749ce0(*other) : Unk_Get1749cd0(*other));
            if (Unk_Is1749ee0(location)) {
                if (Unk_Is1749e20(*other)) {
                    if (Unk_IsAt(location, address)) return Unk_Get1749cd0(*other).field_18;
                } else if (Unk_Is1749de0(*other)) {
                    address.field_18 = Unk_Get1749ce0(*other).field_18;
                    if (Unk_IsAt(location, address)) return Unk_Get1749ce0(*other).field_18;
                } else if (Unk_Is1749dc0(*other)) {
                    return 0;
                }
            } else if (Unk_IsAt(location, address)) {
                if (Unk_Is1749e20(*other)) return Unk_Get1749cd0(*other).field_18;
                if (Unk_Is1749de0(*other)) return Unk_Get1749ce0(*other).field_18;
                if (Unk_Is1749dc0(*other)) return 0;
            }
        }
        self->field_17c4 = true;
        return 0;
    }
    const StationLocation& own = Unk_174de60_get(reinterpret_cast<const Unk_174de60*>(Unk_27fc2d8))->field_88;
    const Unk_1652c70& address = Unk_Is1749ef0(location) ? Unk_Get1749ce0(own) : Unk_Get1749cd0(own);
    if (Unk_1749e80_check(location.As<Unk_1749e80>(), own.As<Unk_1749e80_arg1>()) &&
        Unk_1749ea0_check(location.As<Unk_1749ea0>(), own.As<Unk_1749ea0_arg1>()) && Unk_IsAt(location, address)) {
        own.vf4(Unk_1653bb0_flags(0x40000));
        if (Unk_Is1749e20(own)) return Unk_Get1749cd0(own).field_18;
        if (Unk_Is1749de0(own)) {
            if (Unk_Get1749cd0(own).field_18 != Unk_Get1749ce0(own).field_18) return Unk_Get1749ce0(own).field_18;
        }
    }
    return 0;
}

// Sends the first request whose time has come. Returns whether to go on with the next.
// 0x71016d11c0
bool Unk_16d11c0(Unk_16cf740_Self* self) {
    if (Unk_Is1749dc0(self->field_48) &&
        (self->field_148.Unk_IsRunning() || self->field_17c1 || self->field_17c2)) {
        return false;
    }
    Unk_Requests& requests = self->field_1c8.m_Pool;
    if (requests.m_List.m_Count == 0) return false;
    for (Unk_Requests::Entry* entry = requests.Unk_First(); entry != requests.Unk_End();
         entry = Unk_Requests::Unk_Next(entry)) {
        Unk_165c600 now = {0};
        Unk_165c600_call(&now);
        NatProbeRequest* request = &entry->data;
        if (Unk_IsBefore(now, request->field_90)) {
            request->vf2(Unk_1653bb0_flags(0x20000));
            continue;
        }
        const bool found = request->field_88
                               ? request->field_8.As<Unk_1749cf0>()->Unk_1749e60(*self->field_48.As<Unk_1749cf0>())
                               : Unk_Is1749ef0(request->field_8);
        if (found && !request->field_89) {
            StationLocation own(self->field_48);
            Unk_1749fc0_set(own.As<Unk_1749fc0>(), true);
            Unk_16d1a00(self, own, request);
            if (request->field_88 && !Unk_Is1749dc0(self->field_48) && !Unk_Is1749dc0(request->field_8)) {
                Unk_16d1a00(self, self->field_48, request);
            }
        } else {
            Unk_16d1a00(self, self->field_48, request);
            if (!found && Unk_Is1749dc0(request->field_8) && !Unk_Is1749dc0(self->field_48)) {
                Unk_16d1d10(reinterpret_cast<Unk_16d1d10_Self*>(self),
                            reinterpret_cast<Unk_16d1d10_Station*>(request));
            }
        }
        requests.Unk_Erase(entry);
        return requests.m_List.m_Count != 0 && !self->field_17c1 && !self->field_17c2;
    }
    return false;
}

// Sends the probes whose time has come, and gives up those that took too long.
// 0x71016d1420
// NON_MATCHING: the blocks are placed differently (the loop over field_218's entries is rotated in the original).
void Unk_16d1420(Unk_16cf740_Self* self) {
    if (Unk_GetId(self->field_48) == 0) return;
    Unk_Probes& probes = self->field_178.m_Pool;
    for (Unk_Probes::Entry* entry = probes.Unk_First(); entry != probes.Unk_End();) {
        NatProbe* probe = &entry->data;
        Unk_165c600 now = {0};
        Unk_165c600_call(&now);
        if (probe->field_90 < now.field_0 && (probe->field_9c == -1 || probe->field_99)) {
            probe->vf2(Unk_1653bb0_flags(0x40000));
            Unk_16cecf0(self->field_268, &probe->field_8);
            entry = probes.Unk_Erase(entry);
            continue;
        }
        Unk_165c600 later = {0};
        Unk_165c600_call(&later);
        if (Unk_16cdd50(probe, &later)) {
            if (probe->field_a4 == 0) {
                if (self->field_17c0 && Unk_GetId(probe->field_8) != self->field_17c8 &&
                    probe->field_88.field_0 == 0) {
                    goto skip;
                }
                Unk_Requests& requests = self->field_1c8.m_Pool;
                for (Unk_Requests::Entry* other = requests.Unk_First(); other != requests.Unk_End();
                     other = Unk_Requests::Unk_Next(other)) {
                    if (Unk_GetId(probe->field_8) == Unk_GetId(other->data.field_8)) goto skip;
                }
            }
            u32 arg;
            u8 count;
            if (probe->field_a4 <= 10 && probe->field_88.field_0 == 0 && Unk_Is1749ee0(probe->field_8) &&
                !Unk_Is1749ef0(probe->field_8) &&
                !probe->field_8.As<Unk_1749cf0>()->Unk_1749e60(*self->field_48.As<Unk_1749cf0>())) {
                arg = 4;
                count = 3;
            } else {
                arg = 0;
                count = 2;
            }
            const u32 id = Unk_GetId(probe->field_8);
            Unk_Requests& waiting = self->field_218.m_Pool;
            for (Unk_Requests::Entry* other = waiting.Unk_First(); other != waiting.Unk_End();
                 other = Unk_Requests::Unk_Next(other)) {
                NatProbeRequest* request = &other->data;
                if (Unk_GetId(request->field_8) != id) continue;
                auto* job = reinterpret_cast<Unk_1655080*>(request->field_98.value);
                if (job != nullptr && !job->Unk_IsDone()) {
                    if (!job->Unk_IsRunning()) {
                        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(job));
                        auto* noted = static_cast<Unk_16ceaf0_Entry*>(Unk_16cebf0(self->field_268, &request->field_8));
                        if (noted != nullptr) {
                            Unk_165c600_call(&noted->field_80);
                        } else {
                            Unk_16ceaf0_Entry added;
                            added.field_0 = request->field_8;
                            Unk_165c600_call(&added.field_80);
                            Unk_165c600_call(&added.field_88);
                            added.field_90 = 0;
                            added.field_94 = 0;
                            Unk_16ceaf0(self->field_268, &added);
                        }
                    } else if (probe->field_9c != -1) {
                        job->Unk_16551b0(Unk_165e060Value<0>());
                    }
                    if (!Unk_Is1749ef0(probe->field_8) && Unk_1653a70(const_cast<Unk_1652c70*>(&Unk_Get1749cd0(probe->field_8)))) {
                        reinterpret_cast<Unk_1655080*>(request->field_98.value)->Unk_1655220(Unk_165e060Value<0x4c11>());
                        goto skip;
                    }
                }
                break;
            }
            if (probe->field_88.field_0 == 0 &&
                !(Unk_Is1749dc0(self->field_48) && Unk_Is1749dc0(probe->field_8) && Unk_Is1749ee0(probe->field_8))) {
                Unk_16cdd90(probe);
            }
            {
                StationLocation target(probe->field_8);
                for (u8 i = 0; i < count; ++i) {
                    Unk_16d18c0(self, 0, &target, Unk_16cd1a0_Time::Now(), arg);
                }
            }
            ++probe->field_a4;
            if (Unk_Is1749dc0(self->field_48) && probe->field_a4 >= probe->field_a8) self->field_17c0 = true;
        }
    skip:
        entry = Unk_Probes::Unk_Next(entry);
    }
}

// Gives up what took too long, takes the job's result, then sends the requests and the probes.
// 0x71016d08f0
Unk_165e060 Unk_16d08f0(void* a0, const u64* now) {
    auto* self = static_cast<Unk_16cf740_Self*>(a0);
    if (*now > self->field_17b8 && self->field_17c2) {
        NatProbe* probe = Unk_16ccdb0(&self->field_178, self->field_17c8);
        NatProbeRequest* request = Unk_Find(self->field_218.m_Pool, self->field_17c8);
        if (self->field_17c1) {
            probe = Unk_16ccdb0(&self->field_178, self->field_17c8);
            request = Unk_Find(self->field_218.m_Pool, self->field_17c8);
        }
        if (self->field_148.Unk_IsRunning()) {
            if (self->field_1860 != nullptr &&
                Unk_16ca680_get(reinterpret_cast<const Unk_16ca680*>(self->field_1860)) != nullptr) {
                Unk_16ca680_get(reinterpret_cast<const Unk_16ca680*>(self->field_1860))->vf11();
            }
            if (self->field_148.Unk_IsRunning()) Unk_1655290(&self->field_148);
        }
        if (probe != nullptr) {
            const StationLocation& location = probe->field_8;
            location.vf4(Unk_1653bb0_flags(0x20000));
            probe->field_90 = Unk_GetTimeAfter(0);
        }
        if (request != nullptr) {
            request->vf2(Unk_1653bb0_flags(0x20000));
            auto* job = reinterpret_cast<Unk_1655080*>(request->field_98.value);
            if (job != nullptr) job->Unk_1655220(Unk_165e060Value<0x644a>());
            self->field_218.m_Pool.Unk_Destroy(request);
        }
        self->field_17c8 = 0;
        self->field_17c1 = false;
        self->field_17c2 = false;
        self->field_17c0 = false;
    }
    Unk_1655080* job = &self->field_148;
    if (job->Unk_IsDone() && job->Unk_GetResult().m_Value != 0) {
        const u32 id = Unk_GetId(self->field_17d0);
        NatProbeRequest* request = Unk_Find(self->field_218.m_Pool, id);
        if (request != nullptr) {
            auto* other = reinterpret_cast<Unk_1655080*>(request->field_98.value);
            if (other != nullptr) other->Unk_1655220(Unk_165e060Value<0x6434>());
            Unk_16cffb0(self, Unk_GetId(self->field_17d0));
        }
        NatProbe* probe = Unk_16ccdb0(&self->field_178, Unk_GetId(self->field_17d0));
        if (probe != nullptr) {
            probe->field_90 = Unk_GetTimeAfter(0);
        }
        self->field_17d0 = StationLocation();
        job->Unk_1655110();
    } else if (job->Unk_IsDone() && job->Unk_GetResult().m_Value == 0) {
        if (self->field_17c3) {
            const u16 port = Unk_16d0e10(self, self->field_17d0);
            if (port != 0) {
                StationLocation target(self->field_17d0);
                Unk_1652c70 address;
                if (Unk_Is1749ef0(target)) {
                    address = Unk_Get1749ce0(target);
                    address.field_18 = port;
                    target.As<Unk_1749cf0>()->Unk_1749f10(address);
                } else {
                    address = Unk_Get1749cd0(target);
                    address.field_18 = port;
                    target.As<Unk_1749cf0>()->Unk_1749f00(address);
                }
                Unk_16d07a0(self, &target, 4, 5);
            }
            self->field_17c3 = false;
            if (self->field_17c4) {
                self->field_17c4 = false;
                self->field_17d0 = StationLocation();
                job->Unk_1655110();
                self->field_17b0 = 0;
                return Unk_165e060Value<0>();
            }
        }
        job->Unk_1655110();
    }
    while (Unk_16d11c0(self)) {
    }
    if (!job->Unk_IsRunning()) Unk_16d1420(self);
    if (self->field_1860 != nullptr) reinterpret_cast<Unk_16ca680_Result*>(self->field_1860)->vf6();
    return Unk_165e060Value<0>();
}

// The lists by the names their constructors have (lib/pia/Unk_16cc450.cpp, Unk_16cf010.cpp).
struct Unk_245c958 {
    Unk_245c958();
    virtual ~Unk_245c958();

    Unk_16cc450_Pool<NatProbe> m_Pool;
    void* m_Memory;
};
PKMN_SIZE_ASSERT(Unk_245c958, 0x50);
struct Unk_245c980 {
    Unk_245c980();
    virtual ~Unk_245c980();

    Unk_16cc450_Pool<NatProbeRequest> m_Pool;
    void* m_Memory;
};
PKMN_SIZE_ASSERT(Unk_245c980, 0x50);
struct Unk_16cee50_Item {
    u8 _0[0x98];
};
struct Unk_245cc48 {
    Unk_245cc48();
    virtual ~Unk_245cc48();

    Unk_16cc450_Pool<Unk_16cee50_Item> m_Pool;
    u8 m_Buffer[0x20 * 0xa8];
};
PKMN_SIZE_ASSERT(Unk_245cc48, 0x1548);

// The protocols' base.
struct Unk_2460778 {
    Unk_2460778();
    virtual ~Unk_2460778();

    u8 _8[0x40];
};
PKMN_SIZE_ASSERT(Unk_2460778, 0x48);

// NatTraversalProtocol again, with what it's constructed from (Unk_16cf740_Self above).
struct Unk_245cbb0 : Unk_2460778 {
    Unk_245cbb0();
    virtual ~Unk_245cbb0();

    StationLocation field_48;
    StationLocation field_c8;
    Unk_1655080 field_148;
    Unk_245c958 field_178;
    Unk_245c980 field_1c8;
    Unk_245c980 field_218;
    Unk_245cc48 field_268;
    u64 field_17b0;
    u64 field_17b8;
    bool field_17c0;
    bool field_17c1;
    bool field_17c2;
    bool field_17c3;
    bool field_17c4;
    u32 field_17c8;
    StationLocation field_17d0;
    bool field_1850;
    u64 field_1858;
    u64 field_1860;
};
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_17b0, 0x17b0);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_1860, 0x1860);

// 0x71016cee50
Unk_245cbb0::Unk_245cbb0()
    : field_17b0(0),
      field_17b8(0),
      field_17c0(false),
      field_17c1(false),
      field_17c2(false),
      field_17c3(false),
      field_17c4(false),
      field_17c8(0),
      field_1850(false),
      field_1858(0),
      field_1860(0) {
    field_178.m_Pool.Clear();
    field_1c8.m_Pool.Clear();
    field_218.m_Pool.Clear();
    field_268.m_Pool.Clear();
    new (&nn::pia::sRandom) nn::pia::Unk_171e0e0;
}
