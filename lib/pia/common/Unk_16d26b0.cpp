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
using nn::pia::Unk_165e060Value;
using nn::pia::Unk_1653bb0_flags;

namespace nn {
namespace pia {

static Unk_171e0e0 sRandom;

// StationLocation's functions with a placeholder's name (pia/common/Unk_1749cd0.h).
class Unk_1749cf0 {
public:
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
    u8 _a8[0x10];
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
    u8 field_148[0x30];  // what the job reports back to
    NatProbeList field_178;
    NatProbeRequestList field_1c8;
    NatProbeRequestList field_218;
    u8 _268[0x17b0 - 0x268];
    u64 field_17b0;
    u64 field_17b8;
    bool field_17c0;
    bool field_17c1;
    bool field_17c2;
    u8 _17c3[5];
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

struct Unk_1655080;
struct Unk_1655180;
struct Unk_1653890_arg0;
struct Unk_16ca650;
struct Unk_16ca660;
struct Unk_16ca690;
struct Unk_1749cd0;
struct Unk_1749ce0;
struct Unk_1749da0;
struct Unk_1749db0;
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
static inline bool Unk_HasAddress(const StationLocation& location) {
    return Unk_1653890(static_cast<const Unk_1653890_arg0*>(Unk_1749e50_get(location.As<Unk_1749e50>())));
}
// Another station behind the same address.
static inline bool Unk_IsNeighbour(const StationLocation& location, const StationLocation& other) {
    return !Unk_1749ea0_check(location.As<Unk_1749ea0>(), other.As<Unk_1749ea0_arg1>()) &&
           location.As<Unk_1749cf0>()->Unk_1749e60(*other.As<Unk_1749cf0>()) && !Unk_Is1749ef0(location) &&
           Unk_Is1749dc0(location);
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
void Unk_16d1a00(Unk_16cf740_Self* self, StationLocation* found, NatProbeRequest* request) {
    StationLocation& location = request->field_8;
    const bool direct = Unk_Is1749ee0(location);
    Unk_1749fb0_set(found->As<Unk_1749fb0>(), !direct);
    if (request->field_89) {
        found->As<Unk_1749cf0>()->Unk_1749f20(*static_cast<const Unk_1652c70*>(
            direct ? Unk_1749e40_get(location.As<Unk_1749e40>())
                   : Unk_16ca690_get(reinterpret_cast<const Unk_16ca690*>(self->field_1860))));
    }
    found->StationLocation::vf4(Unk_1653bb0_flags(0x20000));
    location.vf4(Unk_1653bb0_flags(0x20000));
    if (Unk_Is1749dc0(self->field_48) && !Unk_Is1749ef0(*found) && !Unk_HasAddress(*found)) {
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
        Unk_1655080* job = reinterpret_cast<Unk_1655080*>(self->field_148);
        Unk_1655180_set(reinterpret_cast<Unk_1655180*>(job), reinterpret_cast<u64>(Unk_16d2210),
                        reinterpret_cast<u64>(self));
        Unk_16c9fa0(self->field_1860, job, &location, found);
        self->field_17d0 = location;
        return;
    }
    if (!Unk_HasAddress(*found)) {
        const bool is1749ef0 = Unk_Is1749ef0(*found);
        const Unk_16c93a0_Self* traverser = self->field_1860;
        if (is1749ef0) {
            if (traverser != nullptr) {
                const u16 port = Unk_16ca660_get(reinterpret_cast<const Unk_16ca660*>(traverser));
                Unk_1652c70 address(Unk_Get1749ce0(*found));
                address.field_18 = port;
                found->As<Unk_1749cf0>()->Unk_1749f10(address);
                Unk_1749fc0_set(found->As<Unk_1749fc0>(), true);
            }
        } else {
            const u16 port = *reinterpret_cast<const u16*>(
                Unk_16ca650_get(reinterpret_cast<const Unk_16ca650*>(traverser)) + 0x20);
            Unk_1652c70 address(Unk_Get1749cd0(*found));
            address.field_18 = port;
            found->As<Unk_1749cf0>()->Unk_1749f00(address);
            Unk_1749fc0_set(found->As<Unk_1749fc0>(), false);
        }
    }
    Unk_16d1e20(self, &location, found);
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
