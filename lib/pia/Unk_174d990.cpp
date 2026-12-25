// Scope: common
// Pia's transport object (placeholder Unk_174c9f0), once a frame: it takes the
// errors of its threads, lets the packet reader, the protocols and the packet
// writer work, and prints the table of the connections' quality when it's time.
// Then the nearest and the farthest station by round trip time, put into what
// the monitoring sends, and a station's index by its id and the
// other way round.
#include "pia/common/Unk_165e060.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

extern "C" void* memcpy(void*, const void*, unsigned long);
struct Unk_1749d90;
u32 Unk_1749d90_get(const Unk_1749d90*);
struct Unk_165c600 {
    s64 m_Value;
};
void Unk_165c600_call(Unk_165c600*);  // the time now
s64* Unk_165c730();
Unk_165e060 Unk_174fa40(void*);
Unk_165e060 Unk_174ebf0(void*);
void Unk_174e630(void*, u32, u32);

namespace nn {
namespace pia {
namespace transport {
class ProtocolManager {
public:
    Unk_165e060 Unk_173dff0();

    u8 _0[0x50];
};
class Station {
public:
    u32 Unk_1749700();  // the round trip time

    u8 _0[0x48];
    u32 field_48;  // its state (5: connected)
};
class StationLocation {
public:
    StationLocation();
    virtual ~StationLocation();

    u32 Unk_Id() const { return Unk_1749d90_get(reinterpret_cast<const ::Unk_1749d90*>(this)); }

    u8 _8[0x78];
};
}  // namespace transport
}  // namespace pia
}  // namespace nn

using nn::pia::transport::Station;
using nn::pia::transport::StationLocation;

struct Unk_174d990_Self;
class Unk_174d990_Handler {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(Unk_174d990_Self*);
    virtual void vf9(Unk_174d990_Self*);
};
struct Unk_174d990_Table {
    u8 _0[0x1108];
};
struct Unk_174d990_Analysis {
    u8 _0[0x20];
    Unk_174d990_Table field_20;
};
struct Unk_174d990_Threads {
    u8 _0[0x18];
    void* field_18;
    void* field_20;
};
struct Unk_174d990_Self {
    Unk_165c600 field_0;
    u64 _8;
    nn::pia::transport::ProtocolManager field_10;
    Unk_174d990_Handler* field_60;
    Unk_174d990_Handler* field_68;
    u8 _70[2];
    bool field_72;
    bool field_73;
    Unk_165e060 field_74;
    u8 _84[0x1c];
    Unk_174d990_Analysis* field_a0;
    Unk_174d990_Threads* field_a8;
    s32 field_b0;
    Unk_165c600 field_b8;
    u8 field_c0;
    u8 field_c1;
    u32 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_174d990_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_174d990_Self, field_c4, 0xc4);

inline Unk_165c600 Unk_Now() {
    Unk_165c600 now;
    now.m_Value = 0;
    Unk_165c600_call(&now);
    return now;
}

// Prints the table when it's time.
inline void Unk_Analyse(Unk_174d990_Self* self) {
    if (self->field_72 && self->field_b0 != 0 && self->field_a0 != nullptr) {
        if ((self->field_0.m_Value - self->field_b8.m_Value) / *Unk_165c730() >= self->field_b0) {
            Unk_165e060 ready = Unk_174ebf0(self->field_a0);
            if (ready.m_Value == 0) {
                self->field_b8 = self->field_0;
                Unk_174d990_Table table = self->field_a0->field_20;
                Unk_174e630(&table, self->field_c0, self->field_c1);
            }
        }
    }
}

// 0x710174d990
Unk_165e060 Unk_174d990(void* a0) {
    auto* self = static_cast<Unk_174d990_Self*>(a0);
    Unk_165e060 result(0);
    self->field_0 = Unk_Now();
    ++self->field_c4;
    if (self->field_a8 == nullptr)
        return Unk_165e060Value<0x10c08>();
    result = Unk_174fa40(self->field_a8->field_20);
    if (result.m_Value != 0)
        self->field_74 = result;
    result = Unk_174fa40(self->field_a8->field_18);
    if (result.m_Value != 0)
        self->field_74 = result;
    self->field_60->vf8(self);
    self->field_68->vf8(self);
    result = self->field_10.Unk_173dff0();
    const u32 value = result.m_Value;
    self->field_60->vf9(self);
    self->field_68->vf9(self);
    if (value)
        return result;
    Unk_Analyse(self);
    return Unk_165e060Value<0>();
}

struct Unk_174dc60_Node {
    Unk_174dc60_Node* field_0;
    Unk_174dc60_Node* field_8;
    Station* field_10;
};
struct Unk_174dc60_Stations {
    u8 _0[0x18];
    Unk_174dc60_Node field_18;
};
class Unk_174dc60_Sessions {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_165e060 vf5(Station*, StationLocation*);
};
struct Unk_174dc60_Context {
    u8 _0[0x90];
    Unk_174dc60_Stations* field_90;
    Unk_174dc60_Sessions* field_98;
};
PKMN_OFFSET_ASSERT(Unk_174dc60_Context, field_90, 0x90);
extern Unk_174dc60_Context* Unk_27fc2d8;

struct Unk_27fa8b8_type {
    u64 _0[0x1f];
    u16 field_f8;
    u16 field_fa;
    u32 field_fc;
    u32 field_100;
};
struct Unk_27fac38_type {
    u64 _0[0x54];
    u32 field_2a0;
    u32 field_2a4;
    u16 field_2a8;
    u16 field_2aa;
};
// The 8-byte members show: the two globals are aligned to 8, so their stores differ
// in alignment and stay in their own arms.
PKMN_OFFSET_ASSERT(Unk_27fa8b8_type, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_27fac38_type, field_2a0, 0x2a0);
extern Unk_27fa8b8_type Unk_27fa8b8;
extern Unk_27fac38_type Unk_27fac38;

// 0x710174dc60
void Unk_174dc60(u64, bool a1) {
    Unk_174dc60_Stations* stations = Unk_27fc2d8->field_90;
    if (stations == nullptr)
        return;
    Station* farthest = nullptr;
    Station* nearest = nullptr;
    u32 least = 0xffff;
    u32 most = 0;
    for (Unk_174dc60_Node* node = stations->field_18.field_8; node != &stations->field_18;
         node = node->field_8) {
        if (node->field_10->field_48 != 5)
            continue;
        const u32 time = node->field_10->Unk_1749700();
        if (time == 0)
            continue;
        if (time < least) {
            nearest = node->field_10;
            least = time;
        }
        if (time > most) {
            farthest = node->field_10;
            most = time;
        }
    }
    Unk_174dc60_Sessions* sessions = Unk_27fc2d8->field_98;
    StationLocation location;
    Unk_165e060 result = sessions->vf5(nearest, &location);
    u32 id = least < 0xffff && result.m_Value == 0 ? location.Unk_Id() : 0xffffffff;
    const u16 shortest = least < 0xffff ? least : 0xffff;
    if (a1) {
        Unk_27fa8b8.field_f8 = shortest;
        Unk_27fa8b8.field_fc = id;
    } else {
        Unk_27fac38.field_2a8 = shortest;
        Unk_27fac38.field_2a0 = id;
    }
    result = sessions->vf5(farthest, &location);
    u32 other = most != 0 && result.m_Value == 0 ? location.Unk_Id() : 0xffffffff;
    const u16 longest = most != 0 ? most : 0xffff;
    if (a1) {
        Unk_27fa8b8.field_fa = longest;
        Unk_27fa8b8.field_100 = other;
    } else {
        Unk_27fac38.field_2aa = longest;
        Unk_27fac38.field_2a4 = other;
    }
}

class Unk_174de70_Sessions {
public:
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual Unk_165e060 vf17(u64* station, u8 index);
    virtual Unk_165e060 vf18(u8* index, u64 station);
};
struct Unk_174de70_Self {
    u8 _0[0x90];
    Unk_174de70_Sessions* field_90;
    u8 _98[0x3c];
    Unk_165e060 field_d4;
};
PKMN_OFFSET_ASSERT(Unk_174de70_Self, field_d4, 0xd4);

// 0x710174de70
Unk_165e060 Unk_174de70(void* a0, void* a1, u64 a2) {
    auto* self = static_cast<Unk_174de70_Self*>(a0);
    auto* index = static_cast<u8*>(a1);
    if (index == nullptr)
        return Unk_165e060Value<0x10c07>();
    Unk_165e060 state = self->field_d4;
    if (state == Unk_165e060Value<0x10c08>())
        return Unk_165e060Value<0x10c08>();
    if (state == Unk_165e060Value<0x4c11>())
        return Unk_165e060Value<0x4c11>();
    if (a2 == 0) {
        *index = 0xfd;
        return Unk_165e060Value<0>();
    }
    if (self->field_90 == nullptr)
        return Unk_165e060Value<0x10c08>();
    return self->field_90->vf18(index, a2);
}

// 0x710174e000
Unk_165e060 Unk_174e000(void* a0, void* a1, u8 a2) {
    auto* self = static_cast<Unk_174de70_Self*>(a0);
    auto* station = static_cast<u64*>(a1);
    if (station == nullptr)
        return Unk_165e060Value<0x10c07>();
    Unk_165e060 state = self->field_d4;
    if (state == Unk_165e060Value<0x10c08>())
        return Unk_165e060Value<0x10c08>();
    if (state == Unk_165e060Value<0x4c11>())
        return Unk_165e060Value<0x4c11>();
    if (a2 == 0xfd) {
        *station = 0;
        return Unk_165e060Value<0>();
    }
    if (a2 == 0xfe) {
        *station = 0;
        return Unk_165e060Value<0>();
    }
    if (a2 == 0xff) {
        *station = 0;
        return Unk_165e060Value<0>();
    }
    if (self->field_90 == nullptr)
        return Unk_165e060Value<0x10c08>();
    return self->field_90->vf17(station, a2);
}
