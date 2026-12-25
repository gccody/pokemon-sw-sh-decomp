// Scope: common
//
// nn::pia::nex's NexConnectStationJob: the steps that wait for the NAT
// traversal, the results they choose one of when there is none that says why
// it failed, and the TU's own random number generator, constructed by its
// static initialiser.
#include "pia/common/Unk_1653bb0_flags.h"
#include "pia/common/Unk_174be20.h"

// What a step returns: 0 runs the next step at once, 4 waits field_2 milliseconds, 5 waits.
struct Unk_165bb20_result {
    u8 m_Kind;
    u16 field_2;
};

struct Unk_16c4110;
struct Unk_16c6880;
struct Unk_16c84e0;
struct Unk_1749da0;
struct Unk_1749dc0;
struct Unk_1749de0;
struct Unk_1749e00;
struct Unk_174de60;

struct Unk_1655080 {
    void Unk_1655110();
    void Unk_1655220(nn::pia::Unk_165e060 result);

    u32 field_0;  // 1: running, 3: failed
    nn::pia::Unk_165e060 field_4;
    u8 _14[0x1c];
};
PKMN_SIZE_ASSERT(Unk_1655080, 0x30);

namespace nn {
namespace pia {
class Unk_1749cf0 {
public:
    bool Unk_1749e60(const Unk_1749cf0& other) const;
};
}  // namespace pia
}  // namespace nn
using nn::pia::Unk_1749cf0;
using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

// The NAT traversal.
struct Unk_27fb310_88 {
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
    virtual bool vf12();
};
struct Unk_27fb310_Data {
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
    virtual bool vf11();

    u8 _8[0x80];
    Unk_27fb310_88* field_88;
    u8 _90[0x24];
    s32 field_b4;
    s32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27fb310_Data, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_27fb310_Data, field_b4, 0xb4);
struct Unk_27fa8b8_Data {
    u8 _0[0x7d];
    u8 field_7d;  // how often it was tried again
    u8 _7e[0xb5];
    u8 field_133;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_133, 0x133);
struct Unk_27fa890_Data {
    u8 _0[0x30];
    u64 field_30;
};
struct Unk_174de60_Result {
    u8 _0[8];
    u8 field_8[0x80];
};
struct Unk_16c4110_Result {
    u32 field_0;
    Unk_165e060 field_4;
};
extern Unk_27fb310_Data* Unk_27fb310;
extern Unk_27fa8b8_Data Unk_27fa8b8;
extern Unk_27fa890_Data* Unk_27fa890;

void Unk_1655290(Unk_1655080*);
void Unk_169b890(void*);
Unk_16c4110_Result* Unk_16c4110_get();
bool Unk_16c6880_get(const Unk_16c6880*);
u32 Unk_16c7e80(void*);
bool Unk_16c84e0_call(const Unk_16c84e0*, u32);
void Unk_16c8540(void*, void*, u32, u32);
void Unk_16c8ca0(void*, void*, Unk_165e060, u32);
void Unk_16f1c50(void*);
void Unk_16f1eb0(void*);
void Unk_16f28d0(void*);
u32 Unk_1749da0_get(const Unk_1749da0*);
bool Unk_1749dc0_check(const Unk_1749dc0*);
bool Unk_1749de0_check(const Unk_1749de0*);
bool Unk_1749e00_get(const Unk_1749e00*);
Unk_174de60_Result* Unk_174de60_get(const Unk_174de60*);

// RTTI: N2nn3pia3nex20NexConnectStationJobE
struct Unk_16f1fa0_Self {
    void Unk_SetStep(void (*function)(void*), const char* name) {
        field_30 = reinterpret_cast<u64>(function);
        field_38 = 0;
        field_40 = name;
    }

    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x20];
    Unk_1655080* field_68;
    u8 _70[8];
    u8 field_78;
    u8 _79[7];
    u8 field_80[0x80];  // the station's location
    u64 field_100;      // the time limit
    Unk_1655080 field_108;
    u8 _138[8];
    s32 field_140;  // how often it may still try again after a while
    s32 field_144;  // and at once
};
PKMN_OFFSET_ASSERT(Unk_16f1fa0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16f1fa0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_16f1fa0_Self, field_140, 0x140);

template <typename T>
inline const T* Unk_As(const void* object) {
    return static_cast<const T*>(object);
}
inline u64 Unk_Now() {
    u64 now = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&now));
    return now;
}
inline u64 Unk_TimeLimit(s64 milliseconds) {
    const u64 ticks = *Unk_165c6b0() * milliseconds;
    return Unk_Now() + ticks;
}
inline const u8* Unk_OwnLocation() {
    return Unk_174de60_get(Unk_As<Unk_174de60>(Unk_27fc2d8))->field_8;
}

namespace nn {
namespace pia {

static Unk_165e060 sResults[10] = {
    Unk_165e060Value<0x643f>(), Unk_165e060Value<0x6442>(), Unk_165e060Value<0x6467>(), Unk_165e060Value<0x6443>(),
    Unk_165e060Value<0x6468>(), Unk_165e060Value<0x6444>(), Unk_165e060Value<0x6469>(), Unk_165e060Value<0x6445>(),
    Unk_165e060Value<0x646a>(), Unk_165e060Value<0x644a>(),
};
static Unk_171e0e0 sRandom;

}  // namespace pia
}  // namespace nn

// Why the traversal failed, after the two stations' kinds of NAT.
#define UNK_CHOOSE_RESULT(self, same, result)                                  \
    if (!Unk_1749e00_get(Unk_As<Unk_1749e00>(Unk_OwnLocation())) ||            \
        !Unk_1749e00_get(Unk_As<Unk_1749e00>(self->field_80))) {               \
        result = Unk_165e060Value<0x643f>();                                   \
    } else if (Unk_16c7e80(Unk_27fb310) == 2 &&                                \
               Unk_1749dc0_check(Unk_As<Unk_1749dc0>(self->field_80))) {       \
        if (same) {                                                            \
            result = Unk_165e060Value<0x646a>();                               \
        } else {                                                               \
            result = Unk_165e060Value<0x6445>();                               \
        }                                                                      \
    } else if (Unk_16c7e80(Unk_27fb310) == 2 &&                                \
               Unk_1749de0_check(Unk_As<Unk_1749de0>(self->field_80))) {       \
        if (same) {                                                            \
            result = Unk_165e060Value<0x6469>();                               \
        } else {                                                               \
            result = Unk_165e060Value<0x6444>();                               \
        }                                                                      \
    } else if (Unk_16c7e80(Unk_27fb310) == 1 &&                                \
               Unk_1749dc0_check(Unk_As<Unk_1749dc0>(self->field_80))) {       \
        if (same) {                                                            \
            result = Unk_165e060Value<0x6468>();                               \
        } else {                                                               \
            result = Unk_165e060Value<0x6443>();                               \
        }                                                                      \
    } else if (Unk_16c7e80(Unk_27fb310) == 1 &&                                \
               Unk_1749de0_check(Unk_As<Unk_1749de0>(self->field_80))) {       \
        if (same) {                                                            \
            result = Unk_165e060Value<0x6467>();                               \
        } else {                                                               \
            result = Unk_165e060Value<0x6442>();                               \
        }                                                                      \
    }

// 0x71016f1fa0
Unk_165bb20_result Unk_16f1fa0(Unk_16f1fa0_Self* self) {
    if (Unk_16c84e0_call(Unk_As<Unk_16c84e0>(Unk_27fb310), Unk_1749da0_get(Unk_As<Unk_1749da0>(self->field_80)))) {
        self->Unk_SetStep(&Unk_16f1eb0, "NexConnectStationJob::ResolveCurrentAddress");
        return {0};
    }
    Unk_165c600 now = {0};
    Unk_165c600_call(&now);
    if (now.field_0 <= self->field_100 && self->field_108.field_0 == 1) return {4, 100};
    Unk_1655080& traversal = self->field_108;
    const bool same = reinterpret_cast<const Unk_1749cf0*>(self->field_80)
                          ->Unk_1749e60(*reinterpret_cast<const Unk_1749cf0*>(Unk_OwnLocation()));
    Unk_165e060 result = traversal.field_4;
    if (traversal.field_0 == 3 && result == Unk_165e060Value<0x644a>()) {
        Unk_16c8ca0(Unk_27fb310, self->field_80, Unk_165e060Value<0x644a>(), false);
    } else if (traversal.field_0 == 3 && result == Unk_165e060Value<0x6434>()) {
    } else {
        UNK_CHOOSE_RESULT(self, same, result)
    }
    Unk_16c8540(Unk_27fb310, self->field_80, 1, 1);
    const s32 retries = self->field_140;
    if (retries > 0) {
        self->field_140 = retries - 1;
        if (Unk_27fb310->vf11()) {
            Unk_27fa8b8.field_7d = 2 - retries;
            u8& count = Unk_27fa8b8.field_133;
            count = count == 0xff ? 1 : count + 1;
        }
        Unk_1655290(&traversal);
        traversal.Unk_1655110();
        self->Unk_SetStep(&Unk_16f1c50, "NexConnectStationJob::PrepareNatTraversal");
        self->field_100 = Unk_TimeLimit(static_cast<s64>(Unk_27fb310->field_b4) + Unk_27fb310->field_b8);
        return {4, 100};
    }
    if (self->field_144 > 0) {
        --self->field_144;
        Unk_1655290(&traversal);
        traversal.Unk_1655110();
        self->Unk_SetStep(&Unk_16f1c50, "NexConnectStationJob::PrepareNatTraversal");
        return {5};
    }
    if (self->field_78 == 0 && Unk_16c6880_get(Unk_As<Unk_16c6880>(Unk_27fb310)) && Unk_27fb310->field_88->vf12()) {
        Unk_1655290(&traversal);
        traversal.Unk_1655110();
        self->Unk_SetStep(&Unk_16f28d0, "NexConnectStationJob::PrepareNatTraversalByRelay");
        self->field_100 = Unk_TimeLimit(static_cast<s64>(Unk_27fb310->field_b4) + Unk_27fb310->field_b8);
        return {0};
    }
    if (!(Unk_16c4110_get()->field_4 == Unk_165e060Value<0x10c13>())) {
        if (Unk_16c4110_get()->field_4.m_Value != 0) {
            result = Unk_16c4110_get()->field_4;
        } else {
            result = nn::pia::sResults[Unk_27fa890->field_30 % 10];
        }
    }
    if (result.m_Value != 0 && self->field_68 != nullptr) self->field_68->Unk_1655220(result);
    Unk_16c8ca0(Unk_27fb310, self->field_80, result, self->field_78 == 0);
    self->Unk_SetStep(&Unk_169b890, "ConnectStationJob::ConnectionFailed");
    return {0};
}

// 0x71016f2c80
Unk_165bb20_result Unk_16f2c80(void* a0) {
    auto* self = static_cast<Unk_16f1fa0_Self*>(a0);
    if (Unk_16c84e0_call(Unk_As<Unk_16c84e0>(Unk_27fb310), Unk_1749da0_get(Unk_As<Unk_1749da0>(self->field_80)))) {
        self->Unk_SetStep(&Unk_16f1eb0, "NexConnectStationJob::ResolveCurrentAddress");
        return {0};
    }
    Unk_165c600 now = {0};
    Unk_165c600_call(&now);
    if (now.field_0 <= self->field_100 && self->field_108.field_0 == 1) return {4, 100};
    const bool same = reinterpret_cast<const Unk_1749cf0*>(self->field_80)
                          ->Unk_1749e60(*reinterpret_cast<const Unk_1749cf0*>(Unk_OwnLocation()));
    Unk_165e060 result = self->field_108.field_4;
    if (self->field_108.field_0 == 3 && result == Unk_165e060Value<0x644a>()) {
        Unk_16c8ca0(Unk_27fb310, self->field_80, Unk_165e060Value<0x644a>(), false);
    } else if (self->field_108.field_0 == 3 && result == Unk_165e060Value<0x6434>()) {
    } else {
        UNK_CHOOSE_RESULT(self, same, result)
    }
    if (!(Unk_16c4110_get()->field_4 == Unk_165e060Value<0x10c13>())) {
        if (Unk_16c4110_get()->field_4.m_Value != 0) {
            result = Unk_16c4110_get()->field_4;
        } else {
            result = nn::pia::sResults[Unk_27fa890->field_30 % 10];
        }
    }
    if (result.m_Value != 0 && self->field_68 != nullptr) self->field_68->Unk_1655220(result);
    Unk_16c8ca0(Unk_27fb310, self->field_80, result, self->field_78 == 0);
    Unk_16c8540(Unk_27fb310, self->field_80, 1, 1);
    self->Unk_SetStep(&Unk_169b890, "ConnectStationJob::ConnectionFailed");
    return {0};
}
