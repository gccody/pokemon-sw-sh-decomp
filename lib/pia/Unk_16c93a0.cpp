// Scope: common
// nn::pia::nex::NatTraverser (RTTI N2nn3pia3nex12NatTraverserE, vtable 0x710245c7a8): asks its two
// servers what this console's address looks like from outside, then has a third thing told of what it
// found. Names are placeholders (lib/pia/README.md).
#include "pia/common/Unk_1653bb0_flags.h"
#include "pia/common/Unk_165fb10.h"
#include "pia/common/Unk_16ce030.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::Unk_1652c70;
using nn::pia::transport::StationLocation;

// What a job reports back to (lib/pia/common/Unk_1654a80.h).
struct Unk_1655180;
struct Unk_1655190;
struct Unk_1655080 {
    void Unk_1655110();                 // reset
    void Unk_1655220(Unk_165e060 result);  // state 3, callback

    bool Unk_IsRunning() const { return m_State == 1; }
    Unk_165e060 Unk_GetResult() const { return m_Result; }

    u32 m_State;
    Unk_165e060 m_Result;
    void* m_Callback;
    void* m_CallbackArg;
    bool field_28;
};
PKMN_SIZE_ASSERT(Unk_1655080, 0x30);
void Unk_1655180_set(Unk_1655180* self, u64 callback, u64 argument);
u32 Unk_1655190_update(Unk_1655190* self);  // state 1
void Unk_1655290(Unk_1655080* self);        // state 4 (cancelled), callback

struct Unk_1653860;
struct Unk_1653860_arg1;
bool Unk_1653860_call(const Unk_1653860* self, const Unk_1653860_arg1* other);  // the same host

// What a server found out about this console's address (lib/pia/Unk_16c9290.cpp clears them).
struct Unk_16c9290_Entry {
    u16 field_0;
    Unk_1652c70 field_8;
    u32 field_28;
    s32 field_2c;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u8 field_3c;
    u8 field_3d;
};
PKMN_OFFSET_ASSERT(Unk_16c9290_Entry, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16c9290_Entry, field_3c, 0x3c);
PKMN_SIZE_ASSERT(Unk_16c9290_Entry, 0x40);

// One of the detecters (nn::pia::nex::NatDetecter).
struct Unk_16c93a0_Detecter {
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

    u8 _8[0x6a0];
    u16 field_6a8;
};
PKMN_OFFSET_ASSERT(Unk_16c93a0_Detecter, field_6a8, 0x6a8);

// The probes nn::pia::nex::NatTraversalProtocol sends (lib/pia/common/Unk_16d26b0.cpp).
struct Unk_16c93a0_Probe {
    u8 _0[0x90];
    u64 field_90;
    u8 _98;
    bool field_99;
    s32 field_9c;
    u32 field_a0;
    u32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_16c93a0_Probe, field_a4, 0xa4);
struct Unk_16c93a0_Probes {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(const nn::pia::Unk_1653bb0_flags& flags) const;
};
struct Unk_16cf740_Self {
    Unk_16c93a0_Probes* Unk_GetProbes() { return reinterpret_cast<Unk_16c93a0_Probes*>(field_178); }

    u8 _0[0x178];
    u8 field_178[8];
};

struct Unk_16c93a0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Unk_165e060 vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_165e060 vf9();
    virtual Unk_165e060 vf10();

    // the servers' addresses
    const Unk_1652c70* begin() const { return field_48; }
    const Unk_1652c70* end() const { return &field_48[field_40]; }

    Unk_1655080* field_8;
    u64 field_10;
    Unk_16cf740_Self* field_18;
    u8 field_20;
    u16 field_22;
    u32 field_24;
    u16 field_28;
    u16 field_2a;
    u16 field_2c;
    u32 field_30;  // the round: 1 or 2
    u8 _34[0xc];
    s32 field_40;
    Unk_1652c70 field_48[4];
    bool field_c8;
    Unk_16c9290_Entry field_d0[3];
    Unk_16c93a0_Detecter* field_190[2];
    Unk_1655080 field_1a0[2];
    Unk_16c93a0_Detecter* field_200;
    Unk_1655080 field_208;
    Unk_1652c70 field_238;
};
PKMN_OFFSET_ASSERT(Unk_16c93a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16c93a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16c93a0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16c93a0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_16c93a0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_16c93a0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_16c93a0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_16c93a0_Self, field_238, 0x238);

struct Unk_27fa8b8_Data {
    u8 _0[0x5a];
    u16 field_5a;
};
extern Unk_27fa8b8_Data Unk_27fa8b8;
extern u64 Unk_27fb2d8;  // the mesh
extern s32 Unk_245c94c;

struct Unk_16c9290_Self;
bool Unk_16a8050(u64 mesh);
void Unk_16c9290(Unk_16c9290_Self* self);
void Unk_16c9b10(void* self);
void Unk_16ca7b0(u32, u16);
void Unk_16ca7d0(u16, u16);
u16 Unk_16ca7f0();
void* Unk_16cccb0(void* list, void* location);
void* Unk_16ccd30(void* list, void* location);
Unk_165e060 Unk_16cf740(Unk_16cf740_Self* self, StationLocation* location, u64 arg2, bool arg3, bool arg4,
                        bool* started);
struct Unk_165c600 {
    u64 field_0;
};
void Unk_165c600_call(Unk_165c600* self);  // reads the tick
const s64* Unk_165c6b0();                   // the ticks in a millisecond

static inline u64 Unk_GetTimeAfter(s32 milliseconds) {
    const u64 ticks = milliseconds * *Unk_165c6b0();
    Unk_165c600 now = {0};
    Unk_165c600_call(&now);
    return ticks + now.field_0;
}

static inline bool Unk_IsSet(const Unk_1652c70& address) {
    return Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(&address));
}
static inline bool Unk_HasSameHost(const Unk_1652c70& address, const Unk_1652c70& other) {
    return Unk_1653860_call(reinterpret_cast<const Unk_1653860*>(&address),
                            reinterpret_cast<const Unk_1653860_arg1*>(&other));
}
static inline void Unk_SetCallback(Unk_1655080* job, void (*function)(Unk_165e060, void*), void* argument) {
    Unk_1655180_set(reinterpret_cast<Unk_1655180*>(job), reinterpret_cast<u64>(function),
                    reinterpret_cast<u64>(argument));
}

// 0x71016c93a0
// NON_MATCHING: the original keeps the address in x21 from the test of field_20 on, not from its first use.
Unk_165e060 Unk_16c93a0(Unk_16c93a0_Self* self, Unk_1655080* job, u32 arg2, u16 arg3, u16 arg4, u16 arg5,
                        const Unk_1652c70* address) {
    if (job == nullptr) return Unk_165e060Value<0x10c07>();
    if (self->field_8 != nullptr || self->field_1a0[0].Unk_IsRunning() || self->field_1a0[1].Unk_IsRunning() ||
        self->field_208.Unk_IsRunning() || self->field_20 != 0) {
        return Unk_165e060Value<0x10c08>();
    }
    if (self->field_18 == nullptr) return Unk_165e060Value<0x10c08>();
    self->field_8 = job;
    self->field_24 = arg2;
    self->field_28 = arg3;
    self->field_2a = arg4;
    self->field_2c = arg5;
    self->field_238 = *address;
    nn::pia::common::FixedString<48> text;
    address->Unk_1652fe0(&text);
    Unk_165e060 result = self->vf4();
    if (result.m_Value != 0) return result;
    self->field_22 = 0;
    if (self->field_c8) {
        self->field_30 = 1;
        Unk_16c9290(reinterpret_cast<Unk_16c9290_Self*>(self));
        return self->vf9();
    }
    return self->vf10();
}

void Unk_16c9870(Unk_16c93a0_Self* self, bool succeeded);
void Unk_16c9e60(void* self, bool succeeded);

// 0x71016c9860
static void Unk_16c9860_call(Unk_165e060, void* self) { Unk_16c9870(static_cast<Unk_16c93a0_Self*>(self), true); }

// 0x71016c9f90
static void Unk_16c9f90_call(Unk_165e060, void* self) { Unk_16c9e60(self, true); }

// 0x71016c9690
Unk_165e060 Unk_16c9690(Unk_16c93a0_Self* self) {
    Unk_1652c70 own;
    Unk_16ca7d0(self->field_28, self->field_2a);
    Unk_16ca7b0(0, self->field_2c);
    u16 port;
    for (u32 i = 0; i < 0x20; ++i) {
        port = Unk_16ca7f0();
        if (self->field_22 != port) break;
    }
    self->field_22 = port;
    own.field_18 = port;
    const u32 index = 2 - self->field_30;
    Unk_1655080* job = &self->field_1a0[index];
    Unk_SetCallback(job, Unk_16c9860_call, self);
    // two servers with the same port
    Unk_1652c70 first;
    Unk_1652c70 second;
    for (const Unk_1652c70* it = self->begin(); it != self->end(); ++it) {
        const Unk_1652c70& address = *it;
        if (!Unk_IsSet(first)) {
            first = address;
        } else if (!Unk_IsSet(second) && !Unk_HasSameHost(address, first) && address.field_18 == first.field_18) {
            second = address;
        }
    }
    Unk_165e060 result =
        Unk_16ce5f0(self->field_190[index], job, self->field_8, &self->field_d0[index], first, second, own);
    if (result.m_Value != 0) return result;
    self->field_20 = 1;
    self->field_190[index]->vf10();
    return Unk_165e060Value<0>();
}

static inline void Unk_SetPort(u16 port) {
    if (Unk_27fb2d8 == 0 || !Unk_16a8050(Unk_27fb2d8)) Unk_27fa8b8.field_5a = port;
}

// 0x71016c9870
void Unk_16c9870(Unk_16c93a0_Self* self, bool succeeded) {
    if (self->field_20 == 0 || self->field_8 == nullptr) return;
    if (succeeded) {
        const u32 index = 2 - self->field_30;
        const u16 last = Unk_27fa8b8.field_5a == 0xffff ? 0 : Unk_27fa8b8.field_5a;
        const u16 port = self->field_190[index]->field_6a8 + last;
        Unk_1655080* job = &self->field_1a0[index];
        if (job->m_State == 4) {
            Unk_16c9290(reinterpret_cast<Unk_16c9290_Self*>(self));
            job->Unk_1655110();
            Unk_SetPort(port);
            return;
        }
        if (job->Unk_GetResult().m_Value != 0) {
            Unk_16c9290(reinterpret_cast<Unk_16c9290_Self*>(self));
            if (job->Unk_GetResult() == Unk_165e060Value<0x6c05>()) {
                Unk_1655290(self->field_8);
            } else {
                self->field_8->Unk_1655220(job->Unk_GetResult());
            }
            self->field_8 = nullptr;
            job->Unk_1655110();
            Unk_SetPort(port);
            return;
        }
        if (self->field_30 < 2) {
            job->Unk_1655110();
            self->field_30++;
            self->vf9();
            return;
        }
        self->field_d0[2] = self->field_d0[0];
        Unk_16c9290_Entry& found = self->field_d0[2];
        if (self->field_d0[0].field_28 == self->field_d0[1].field_28) {
            switch (found.field_28) {
            case 1:
                found.field_2c = self->field_d0[0].field_2c == 1 || self->field_d0[1].field_2c == 1 ? 1 : 2;
                found.field_3c = 1;
                break;
            case 2:
                if (self->field_d0[0].field_3c != 0 && self->field_d0[1].field_3c != 0 &&
                    self->field_d0[0].field_30 == self->field_d0[1].field_30) {
                    found.field_3c = 1;
                } else {
                    found.field_3c = 0;
                    found.field_30 = 0xffff;
                }
                break;
            default:
                found.field_3c = 0;
                break;
            }
        } else {
            found.field_3c = 0;
        }
        self->field_c8 = false;
        self->vf5();
        Unk_SetPort(port);
    }
    Unk_16c9b10(self);
}

// 0x71016c9c10
Unk_165e060 Unk_16c9c10(Unk_16c93a0_Self* self) {
    Unk_16ca7d0(self->field_28, self->field_2a);
    Unk_16ca7b0(0, self->field_2c);
    self->field_22 = Unk_16ca7f0();
    if (self->field_d0[0].field_28 == 2) {
        self->field_20 = 2;
        if (self->field_8 != nullptr) Unk_16c9b10(self);
        return Unk_165e060Value<0>();
    }
    if (self->field_18 == nullptr) return Unk_165e060Value<0x10c08>();
    Unk_1655080* job = &self->field_208;
    Unk_SetCallback(job, Unk_16c9f90_call, self);
    Unk_1652c70 own;
    own.field_18 = self->field_22;
    // two ports of one server
    Unk_1652c70 first;
    Unk_1652c70 second;
    for (const Unk_1652c70* it = self->begin(); it != self->end(); ++it) {
        const Unk_1652c70& address = *it;
        if (!Unk_IsSet(first)) {
            first = address;
        } else if (!Unk_IsSet(second) && Unk_HasSameHost(address, first) && address.field_18 != first.field_18) {
            second = address;
        }
    }
    Unk_165e060 result = Unk_16ce030(self->field_200, job, self->field_8, &self->field_d0[2], first, second, own,
                                     StationLocation(), StationLocation(), false);
    if (result.m_Value != 0) return result;
    self->field_20 = 2;
    self->field_200->vf10();
    return Unk_165e060Value<0>();
}

// 0x71016c9fa0
void Unk_16c9fa0(Unk_16c93a0_Self* self, Unk_1655080* job, const StationLocation* location, const StationLocation* other) {
    Unk_1652c70 first;
    Unk_1652c70 second;
    for (const Unk_1652c70* it = self->begin(); it != self->end(); ++it) {
        const Unk_1652c70& address = *it;
        if (!Unk_IsSet(first)) {
            first = address;
        } else if (!Unk_IsSet(second) && Unk_HasSameHost(address, first) && address.field_18 != first.field_18) {
            second = address;
        }
    }
    Unk_165e060 result = Unk_16ce030(self->field_200, job, nullptr, &self->field_d0[2], first, second,
                                     Unk_1652c70(), *location, *other, true);
    if (result.m_Value != 0) job->Unk_1655220(result);
    self->field_200->vf10();
}

// 0x71016ca0f0
Unk_165e060 Unk_16ca0f0(Unk_16c93a0_Self* self, StationLocation* location, Unk_1655190* job, bool isKnown, bool arg4,
                        bool arg5, bool* started) {
    if (!isKnown) {
        return Unk_16cf740(self->field_18, location, reinterpret_cast<u64>(job), arg4, arg5, started);
    }
    Unk_1655190_update(job);
    self->field_18->Unk_GetProbes()->vf2(nn::pia::Unk_1653bb0_flags(0x40000));
    bool found;
    auto* probe = static_cast<Unk_16c93a0_Probe*>(Unk_16cccb0(self->field_18->field_178, location));
    if (probe != nullptr && probe->field_9c != -1) {
        found = true;
    } else {
        probe = static_cast<Unk_16c93a0_Probe*>(Unk_16ccd30(self->field_18->field_178, location));
        if (probe != nullptr) {
            found = probe->field_99;
        } else {
            found = false;
        }
    }
    if (probe != nullptr && probe->field_99) {
        probe->field_90 = Unk_GetTimeAfter(Unk_245c94c);
        probe->field_a4 = 0;
        probe->field_99 = false;
        location->vf4(nn::pia::Unk_1653bb0_flags(0x40000));
    }
    *started = found;
    return Unk_165e060Value<0>();
}
