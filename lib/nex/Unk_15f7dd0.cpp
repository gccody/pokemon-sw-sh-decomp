// Scope: common
//
// NEX: an end of a PRUDP stream (N2nn3nex13PRUDPEndPointE) is made.
#define UNK_2451A60_DECLARED  // 0x710160d450 isn't inline here
#include "Unk_15b8d60.h"
#include "Unk_15fc6f0.h"
#include "Unk_2451a60.h"

#include <nn/nex/InstanceTable.h>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/qVector.h>

struct Unk_15bde80_Time {
    Unk_15bde80_Time(const Unk_15bde80_Time& other);
    u64 m_value;
};
PKMN_SIZE_ASSERT(Unk_15bde80_Time, 0x8);
Unk_15bde80_Time Unk_15bde80(bool a0);
Unk_15bde80_Time Unk_15be030();
extern bool Unk_244f0f0;
extern u64 Unk_27f3570;
u32 Unk_15baeb0(u32 a0);
u64 Unk_15ea560(void* url, u64 name, u64 value);

// The settings of each kind of stream.
struct Unk_27f3b38_t {
    u8 _0[0xb0];
    u32 field_b0;
    u8 _b4[0x4];
    u32 field_b8;
    u8 _bc[0x4];
    u16 field_c0;
    u8 _c2[0x6];
    u64 field_c8;
    u8 _d0[0xc];
    u32 field_dc;
    u8 _e0[0x60];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_27f3b38_t, field_dc, 0xdc);
PKMN_SIZE_ASSERT(Unk_27f3b38_t, 0x148);
extern nn::nex::PseudoGlobalVariable<Unk_27f3b38_t> Unk_27f3b38[];
extern nn::nex::PseudoGlobalVariable<u8> Unk_27f9048;

// The variable's instance of the calling thread: a part of it, or a copy.
template <class T>
static inline T& Unk_GetValue(nn::nex::PseudoGlobalVariable<T>& variable) {
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) return variable.m_instances[index];
    }
    return variable.m_value;
}
template <class T>
static inline T Unk_CopyValue(nn::nex::PseudoGlobalVariable<T>* variable) {
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) return variable->m_instances[index];
    }
    return variable->m_value;
}
template <class T>
static inline void Unk_SetValue(nn::nex::PseudoGlobalVariable<T>* variable, T value) {
    u32 index = Unk_27f3838 ? *Unk_6a5230(Unk_27f3830) : 0;
    if (index == 0) {
        variable->m_value = value;
    } else {
        variable->m_instances[index] = value;
    }
}

// The time, which is also kept.
inline Unk_15bde80_Time Unk_Now() {
    Unk_15bde80_Time now = Unk_244f0f0 ? Unk_15bde80(0) : Unk_15be030();
    Unk_27f3570 = now.m_value;
    return now;
}

// What the kinds of packets have their own of.
struct Unk_15f7dd0_Option {
    u64 field_0;
};
PKMN_SIZE_ASSERT(Unk_15f7dd0_Option, 0x8);
struct Unk_15f7dd0_Core {
    u8 _0[0x1a8];
    Unk_15f7dd0_Option field_1a8;
    Unk_15f7dd0_Option field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_15f7dd0_Core, field_1a8, 0x1a8);
struct Unk_15f7dd0_Holder {
    u8 _0[0x10];
    Unk_15f7dd0_Core* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f7dd0_Holder, field_10, 0x10);
inline Unk_15f7dd0_Core* Unk_GetCore() {
    Unk_15f7dd0_Holder* holder = Unk_GetSingleton<Unk_15f7dd0_Holder, 1>();
    return holder != nullptr ? holder->field_10 : nullptr;
}

// lib/nex/Unk_1602860.cpp's Unk_1602860_Self.
struct Unk_15f7dd0_Transport {
    u64 field_0;
    u32 field_8;  // the kind of stream
};
PKMN_OFFSET_ASSERT(Unk_15f7dd0_Transport, field_8, 0x8);

// N2nn3nex8EndPointE
class Unk_2450a60 : public nn::nex::RootObject {
public:
    // 0x71015d8e00
    Unk_2450a60(Unk_15f7dd0_Transport* transport, const nn::nex::StationURL& url)
        : field_10(url) {
        field_88 = 0;
        field_b0 = false;
        field_b8 = 0;
        field_8 = transport;
        field_80 = 0;
        field_90 = 0;
        field_98 = 0;
        field_a0 = 0;
    }
    // 0x71015d8ed0
    ~Unk_2450a60() override;
#define VF(n) virtual void vf##n();
    VF(2) VF(3) VF(4) VF(5) VF(6) VF(7) VF(8) VF(9) VF(10) VF(11) VF(12) VF(13) VF(14) VF(15) VF(16) VF(17) VF(18) VF(19) VF(20) VF(21) VF(22)
    VF(23) VF(24) VF(25) VF(26) VF(27) VF(28) VF(29) VF(30) VF(31) VF(32) VF(33) VF(34) VF(35) VF(36)
#undef VF

    Unk_15f7dd0_Transport* field_8;
    nn::nex::StationURL field_10;
    u64 field_80;
    u32 field_88;
    u8 _8c[0x4];
    u32 field_90;
    u64 field_98;
    u64 field_a0;
    u8 _a8[0x8];
    bool field_b0;
    u64 field_b8;
};
PKMN_SIZE_ASSERT(Unk_2450a60, 0xc0);

// N2nn3nex3RTTE: how long the answers take (as TCP estimates it: the mean times 8, the
// deviation times 4).
class Unk_2451988 : public nn::nex::Unk_15b6dc0_Object {
public:
    explicit Unk_2451988(u32 first) : field_8(first * 8), field_c(0), field_10(first), field_14(true) {}
    // 0x710160aff0
    virtual ~Unk_2451988();

    u32 field_8;
    u32 field_c;
    u32 field_10;
    bool field_14;
};
PKMN_SIZE_ASSERT(Unk_2451988, 0x18);

// A measure (lib/nex/include/nn/nex/Unk_15bbcf0.cpp).
class Unk_244f090 {
public:
    // 0x71015bb2f0
    Unk_244f090(void* name, u32 a2, void* a3);
    // 0x71015bb460
    virtual ~Unk_244f090();

    u8 _8[0xd0];
};
PKMN_SIZE_ASSERT(Unk_244f090, 0xd8);

// N2nn3nex16IORequestContextE
class Unk_2452968 : public nn::nex::RootObject {
public:
    Unk_2452968() {
        field_20 = 0;
        field_10 = nullptr;
        field_8 = 0;
        field_18 = 0;
    }
    // 0x71015f9330
    ~Unk_2452968() override;

    u64 field_8;
    nn::nex::RefCountedObject* field_10;
    u64 field_18;
    u32 field_20;
};
PKMN_SIZE_ASSERT(Unk_2452968, 0x28);

// What the packets are written and read with, for a kind of stream.
class Unk_24529a8 : public nn::nex::RootObject {
public:
    virtual void vf2();
};
class Unk_2450f08 : public nn::nex::RootObject {
public:
    // 0x71015e75c0
    Unk_2450f08();
    ~Unk_2450f08() override;

    u8 _8[0xb8];
};
PKMN_SIZE_ASSERT(Unk_2450f08, 0xc0);
class Unk_15f7dd0_Template : public nn::nex::Unk_15b6dc0_Object {
public:
    virtual ~Unk_15f7dd0_Template() {}
    virtual void vf2(u32* a1, u16* a2) = 0;
    virtual u64 vf3(u8 a1, u32 a2) = 0;
    virtual void* vf4() = 0;
};
class Unk_2451838 : public Unk_15f7dd0_Template {
public:
    explicit Unk_2451838(u32 kind) : field_8(kind) {}
    ~Unk_2451838() override;
    void vf2(u32* a1, u16* a2) override;
    u64 vf3(u8 a1, u32 a2) override;
    void* vf4() override;

    u32 field_8;
    Unk_2450f08 field_10;
};
PKMN_SIZE_ASSERT(Unk_2451838, 0xd0);
class Unk_24518d0 : public Unk_15f7dd0_Template {
public:
    explicit Unk_24518d0(u32 kind) : field_8(kind) {}
    ~Unk_24518d0() override;
    void vf2(u32* a1, u16* a2) override;
    u64 vf3(u8 a1, u32 a2) override;
    void* vf4() override;

    u32 field_8;
    Unk_24529a8 field_10;
};
PKMN_SIZE_ASSERT(Unk_24518d0, 0x18);

inline Unk_15f7dd0_Template* Unk_MakeTemplate(u32 type, u32 kind) {
    if (type == 0) return new Unk_2451838(kind);
    return new Unk_24518d0(kind);
}

// What an end of a stream has done since it was made.
struct Unk_15f7dd0_Counts {
    Unk_15f7dd0_Counts() { Unk_Reset(); }
    void Unk_Reset() {
        field_0 = Unk_15b8d60();
        field_8 = 0;
        field_c = 0;
        field_e = 0;
        field_10 = 0;
        field_18 = 0;
        field_20 = 0;
        field_28 = 0;
        field_30 = 0;
        field_38 = 0;
        field_40 = 0;
        field_48 = 0;
        field_50 = 0;
        field_58 = 0;
        field_60 = 0;
        field_68 = 0;
        field_70 = 0;
        field_78 = 0;
        field_80 = 0;
        field_88 = 0;
        field_90 = 0;
        field_98 = 0;
        field_a0 = 0;
        field_a8 = 0;
        field_b0 = 0;
        field_b8 = 0;
        field_c0 = 0;
        field_c8 = 0;
        field_d0 = 0;
        field_d8 = 0;
        field_e0 = 0;
        field_e8 = 0;
        field_f0 = 0;
        field_f8 = 0;
        field_100 = 0;
        field_108 = 0;
        field_110 = 0;
        field_118 = 0;
        field_120 = 0;
        field_128 = 0;
        field_130 = 0;
        field_138 = 0;
        field_140 = 0;
        field_148 = 0;
        field_150 = 0;
        field_158 = 0;
        field_15c = 0xffffffff;
        field_160 = 0;
        field_168 = 0;
    }

    Unk_15b8d60_Time field_0;
    u32 field_8;
    u16 field_c;
    u8 field_e;
    u64 field_10;
    u32 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u32 field_158;  // the longest
    u32 field_15c;  // the shortest
    u64 field_160;
    u64 field_168;
};
PKMN_SIZE_ASSERT(Unk_15f7dd0_Counts, 0x170);

// What a channel received.
struct Unk_15f76d0_Received : nn::nex::Unk_15b6dc0_Object {
    Unk_15f76d0_Received() : field_20(1) {}

    u64 field_0;
    Unk_2452af8_Map<Unk_2451a60*> field_8;
    Unk_2452af8 field_20;  // the next packet's
};
PKMN_SIZE_ASSERT(Unk_15f76d0_Received, 0x30);

// The next connection's ID, which isn't 0.
static u8 Unk_NextId() {
    if (Unk_CopyValue(&Unk_27f9048) == 0) {
        u32 now = Unk_Now().m_value;
        Unk_SetValue<u8>(&Unk_27f9048, Unk_15baeb0(0xff) + now);
    } else {
        Unk_SetValue<u8>(&Unk_27f9048, Unk_CopyValue(&Unk_27f9048) + 1);
    }
    if (Unk_CopyValue(&Unk_27f9048) == 0) {
        Unk_SetValue<u8>(&Unk_27f9048, Unk_CopyValue(&Unk_27f9048) + 1);
    }
    return Unk_CopyValue(&Unk_27f9048);
}

class Unk_2451418 : public Unk_2450a60 {
public:
    // 0x71015f7dd0
    Unk_2451418(Unk_15f7dd0_Transport* transport, nn::nex::StationURL* url, void* id, u32 a3);
    // 0x71015f8840
    ~Unk_2451418() override;
    void vf2() override;

    u16 field_c0;
    nn::nex::qVector<Unk_15f76d0_Received*> field_c8;
    nn::nex::qVector<Unk_15fc6f0_Self*> field_e0;
    u64 field_f8;
    Unk_2451a60* field_100;
    bool field_108;
    u32 field_10c;
    u32 field_110;
    u32 field_114;
    u32 _118;
    u32 field_11c;
    Unk_2451988 field_120;
    u64 field_138;
    u64 field_140;
    Unk_2452af8 field_148;
    Unk_2452af8 field_158;
    void* field_168;
    Unk_2452af8 field_170;
    u16 field_180;
    Unk_2451a00_Signature field_188;
    Unk_2451a00_Signature field_1a0;
    nn::nex::qVector<Unk_2451a60*> field_1b8;
    nn::nex::qVector<u8> field_1d0;
    bool field_1e8;
    u8 field_1e9;
    bool field_1ea;
    u8 field_1eb;
    u32 field_1ec;
    u64 field_1f0;
    bool field_1f8;
    nn::nex::qVector<bool> field_200;
    Unk_244f090 field_218;
    Unk_2452968 field_2f0;
    u64 field_318;
    Unk_15f7dd0_Template* field_320;
    void* field_328;
    bool field_330;
    u64 _338;
    Unk_15f7dd0_Counts field_340;
    Unk_16000c0_Counts field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_2451418, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2451418, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_2451418, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_2451418, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_2451418, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_2451418, field_4b0, 0x4b0);
PKMN_SIZE_ASSERT(Unk_2451418, 0x4c8);

// 0x71015f7dd0
Unk_2451418::Unk_2451418(Unk_15f7dd0_Transport* transport, nn::nex::StationURL* url, void* id, u32 a3)
    : Unk_2450a60(transport, *url), field_c0(0), field_c8(1), field_e0(1), field_120(Unk_GetValue(Unk_27f3b38[transport->field_8]).field_dc), field_138(0), field_140(0), field_1b8(1), field_1d0(1), field_1f8(false), field_200(1),
      field_218(const_cast<char*>("Send"), 1000, const_cast<char*>("")) {
    field_114 = 0;
    vf20();
    field_330 = false;
    field_c8[0] = new Unk_15f76d0_Received;
    field_e0[0] = new Unk_15fc6f0_Self(Unk_GetValue(Unk_27f3b38[field_8->field_8]).field_c0, Unk_GetValue(Unk_27f3b38[field_8->field_8]).field_c8);
    field_148.field_8 = 0;
    field_158.field_8 = 0;
    field_170.field_8 = 0;
    field_180 = 0;
    field_168 = id;
    field_f8 = 0;
    field_11c = 0;
    field_1eb = a3;
    u32 type = Unk_15ea560(url, reinterpret_cast<u64>("Tpt"), 0xffffffff);
    if (type == 0xffffffff) type = Unk_GetValue(Unk_27f3b38[field_8->field_8]).field_140;
    field_320 = Unk_MakeTemplate(type, field_8->field_8);
    u16 version = 0;
    field_320->vf2(&field_1ec, &version);
    Unk_2451a60* packet = new Unk_2451a60(reinterpret_cast<u64>(this), 0, 0x40, 0, 0);
    field_100 = packet;
    packet->field_40 = a3;
    packet->field_d0 = field_1ec;
    packet->field_a1[2] = version;
    packet->field_1e8 = type;
    field_1b8[0] = nullptr;
    field_1d0[0] = 1;
    field_1e9 = Unk_NextId();
    field_1e8 = false;
    field_1ea = false;
    field_1f0 = 0;
    field_108 = false;
    field_10c = Unk_GetValue(Unk_27f3b38[field_8->field_8]).field_b8;
    field_110 = Unk_GetValue(Unk_27f3b38[field_8->field_8]).field_b0;
    Unk_15f7dd0_Core* core = Unk_GetCore();
    Unk_15f7dd0_Option& option = type == 1 || type == 2 ? core->field_1b0 : core->field_1a8;
    field_318 = option.field_0;
    field_328 = field_320->vf4();
    vf2();
}
