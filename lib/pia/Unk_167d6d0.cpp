// Scope: common
// nn::pia::local's LdnMatchmakeSession: its constructor, and what it tells of the session from
// the state of the network.
#include "pia/SessionSearchCriteria.h"
#include "pia/Unk_24591a8.h"
#include "pia/common/Unk_165e060.h"
#include "pia/common/Unk_17162d0.h"

using nn::pia::Unk_165e060;

struct Unk_1689b30;
struct Unk_169ad10;
struct Unk_169ad40;
struct Unk_1733e70;
u8 Unk_1689b30_call(const Unk_1689b30*);
void Unk_169ad10_set(Unk_169ad10*, u8);
void Unk_169ad40_set(Unk_169ad40*, u8);
void Unk_1733e70_set(Unk_1733e70*, u32);
u32 Unk_172dee0(void*);
u64 Unk_1682180(u64, void*);
u32 Unk_16807a0(u64, u16);

struct Unk_27fc0a8_type {
    u8 _0[0x178];
    void* field_178;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_type, field_178, 0x178);
extern Unk_27fc0a8_type* Unk_27fc0a8;

// Pia's strings, as they are used here.
class Unk_23a2c98 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_165e060 vf2(const Unk_23a2c98* other);  // copies another string
};
class Unk_2457030 {
public:
    Unk_2457030(void* text);
    virtual void vf0();

    u8 _8[0x18];
};
inline Unk_165e060 Unk_Set(u8* string, const Unk_2457030& text) {
    return reinterpret_cast<Unk_23a2c98*>(string)->Unk_23a2c98::vf2(reinterpret_cast<const Unk_23a2c98*>(&text));
}

// A station of the network.
struct Unk_167ddf0_Node {
    u32 field_0;     // its IPv4 host
    u8 field_4[6];   // its MAC address
    s8 field_a;      // its number
    bool field_b;
    char field_c[0x22];  // its name
    u16 field_2e;
    u8 _30[0x10];
};
PKMN_OFFSET_ASSERT(Unk_167ddf0_Node, field_2e, 0x2e);
PKMN_SIZE_ASSERT(Unk_167ddf0_Node, 0x40);

// RTTI: N2nn3pia5local19LdnConnectionStatusE
class Unk_167ddf0_Status {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4(s32 index);  // whether there is a station

    u8 _8[0x38];
    u8 field_40[0x68];
    Unk_167ddf0_Node field_a8[8];
    u8 _2a8[0x218];
};
PKMN_OFFSET_ASSERT(Unk_167ddf0_Status, field_a8, 0xa8);

struct Unk_167ddf0_Protocol {
    u8 _0[0x308];
    Unk_167ddf0_Status* field_308;
};
struct Unk_167ddf0_Session {
    u8 _0[0x18];
    Unk_167ddf0_Protocol* field_18;
};

namespace nn {
namespace pia {
namespace local {
class LdnStationInfo {
public:
    virtual void vf0();  // clears it

    u8 _8[8];
    u8 field_10[0xa0];  // its name
    u64 field_b0;
};
PKMN_SIZE_ASSERT(LdnStationInfo, 0xb8);

class LdnSessionInfo {
public:
    LdnSessionInfo();
    void Unk_SetVersion(u16 value) { field_bd8 = value; }
    void Unk_SetFlag(bool value) { field_bda = value; }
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
    virtual void vf17(u32 a, const Unk_24591a8* description);

    u8 _8[0x490];
    LdnStationInfo field_498[8];
    u8 _a58[0x180];
    u16 field_bd8;
    bool field_bda;
    u8 _bdb[5];
};
PKMN_OFFSET_ASSERT(LdnSessionInfo, field_498, 0x498);
PKMN_OFFSET_ASSERT(LdnSessionInfo, field_bd8, 0xbd8);
PKMN_SIZE_ASSERT(LdnSessionInfo, 0xbe0);
}  // namespace local
}  // namespace pia
}  // namespace nn
using nn::pia::local::LdnSessionInfo;
using nn::pia::local::LdnSessionSearchCriteria;
using nn::pia::local::LdnStationInfo;

class Unk_245a218 {
public:
    explicit Unk_245a218(u64 a);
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
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();

    u8 _8[0x10];
    Unk_167ddf0_Session* field_18;
    Unk_2458af8* field_20;
    LdnSessionSearchCriteria* field_28;
    u8 _30[0x48];
};
PKMN_SIZE_ASSERT(Unk_245a218, 0x78);

// RTTI: N2nn3pia5local19LdnMatchmakeSessionE
class Unk_2458fe8 : public Unk_245a218 {
public:
    explicit Unk_2458fe8(void* a);
    void vf0() override;

    Unk_167d6d0_Data field_78;
    Unk_24591a8 field_c8;    // the network it is in
    void* field_550;
    LdnSessionInfo* field_558;
    Unk_24591a8 field_560[24];  // the networks that were found
};
PKMN_OFFSET_ASSERT(Unk_2458fe8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2458fe8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2458fe8, field_558, 0x558);
PKMN_SIZE_ASSERT(Unk_2458fe8, 0x7220);

// 0x710167d6d0
Unk_2458fe8::Unk_2458fe8(void* a) : Unk_245a218(reinterpret_cast<u64>(a)) {
    field_20 = new (Unk_1652bd0()) Unk_2458af8();
    field_28 = new (Unk_1652bd0()) LdnSessionSearchCriteria();
    field_550 = Unk_27fc0a8->field_178;
    field_558 = new (Unk_1652bd0()) LdnSessionInfo();
}

// 0x710167ddf0
void Unk_167ddf0(void* a0) {
    auto* self = static_cast<Unk_2458fe8*>(a0);
    Unk_169ad10_set(reinterpret_cast<Unk_169ad10*>(self->field_558),
                    Unk_1689b30_call(reinterpret_cast<const Unk_1689b30*>(self->field_18)));
    self->field_558->Unk_SetFlag(Unk_172dee0(Unk_27fc0a8) == 1);
    Unk_167ddf0_Status* status = self->field_18->field_18->field_308;
    memcpy(self->field_c8.field_8, status->field_40, sizeof(self->field_c8.field_8));
    self->field_558->vf17(0, &self->field_c8);
    self->field_558->Unk_SetVersion(status->field_a8[0].field_2e);
    Unk_169ad40_set(reinterpret_cast<Unk_169ad40*>(self->field_558), 5);
    LdnStationInfo* stations = self->field_558->field_498;
    for (u32 i = 0; i < 8; ++i) stations[i].vf0();
    LdnStationInfo* station = stations;
    Unk_167ddf0_Protocol* protocol = self->field_18->field_18;
    for (s32 i = 0; i < 8; ++i) {
        if (!status->vf4(i)) continue;
        Unk_167ddf0_Node node = status->field_a8[i];
        station->field_b0 = Unk_1682180(reinterpret_cast<u64>(protocol), node.field_4);
        Unk_1733e70_set(reinterpret_cast<Unk_1733e70*>(station),
                        Unk_16807a0(reinterpret_cast<u64>(protocol), node.field_a));
        Unk_Set(station->field_10, Unk_2457030(node.field_c));
        ++station;
    }
}
